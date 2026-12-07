#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e33a00.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68d90.h"
#include "americas/src/sub_story/game/task/ai_143e974a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/network/network_145996880.h"

void sub_141e33a00(struct s_141e33a00_0 *a1, struct s_141e33a00_1 *a2, struct s_141e33a00_2 *a3)
{
    uint32_t v1, v2, v3, v5, v7, v10, v12, v14, v15, v16;
    uint64_t v4, v6, v8, v13;
    void *v9;
    uint8_t v11;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_68[32];

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            local_7c = a3->f0x0_32;
            local_80 = a3->f0x4_32;
            v3 = a3->f0x8_8;
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            local_84 = (v3 & 0xf) | (v3 >> 4 << 8);
            sub_145434ae0(local_68, &local_7c, 4);
            sub_145434ae0(local_68, &local_80, 4);
            sub_145434ae0(local_68, &local_84, 4);
            sub_140985590(local_68, &local_78);
            v4 = a1->f0x8_64;
            v5 = v1 - 1;
            v6 = local_78 & v5;
            v7 = v6;
            for (;;) {
                v8 = v6 << 5;
                v9 = (void *)(v8 + v4);
                if ((uint8_t)sub_145037e50(v9, a3) == 0) {
                    if (*(uint32_u *)v9 != 0) goto continue_141e33b97;
                    break;
                }
                if (v1 == v7) {
                    v10 = v1;
                    v11 = 0;
                    v7 = v10;
                } else {
                    do {
                        if (*(uint32_u *)(v4 + ((uint64_t)v7 << 5)) != 0) {
                            v10 = v1;
                            v11 = 0;
                            goto L_b13;
                        }
                        v12 = v7 + 1;
                        v7 = v12;
                    } while (v1 != v7);
                    v10 = v1;
                    v11 = 0;
                    v7 = v10;
                }
            L_b13:
                a2->f0x0_64 = v4;
                a2->f0x8_32 = v10;
                a2->f0xc_32 = v7;
                a2->f0x10_8 = v11;
                return;
            continue_141e33b97:
                v6 = (uint32_t)((v8 + 32) >> 5) & v5;
                v7 = v6;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) {
                v2 = v1;
                goto continue_b15;
            }
            *(uint32_u *)(v9 + 8) = a3->f0x8_32;
            v13 = a3->f0x0_64;
            *(uint64_u *)v9 = v13;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v11 = 1;
            v4 = a1->f0x8_64;
            v14 = a1->f0x0_32;
            v15 = (uint32_t)(((uint64_t)v9 - v4) >> 5);
            if (v14 == v15) {
                v10 = v15;
                v7 = v15;
                goto L_b13;
            }
            v7 = v15;
            for (;;) {
                if (*(uint32_u *)(v4 + ((uint64_t)v7 << 5)) != 0) {
                    v10 = v14;
                    goto L_b13;
                }
                v16 = v7 + 1;
                if (v14 == v16) {
                    v10 = v14;
                    v7 = v10;
                    goto L_b13;
                }
                v7 = v16;
            }
        }
    continue_b15:
        sub_141e33bb0(a1, v2 << 1);
    }
}

void sub_141e33bb0(struct s_141e33bb0_0 *a1, uint32_t a2)
{
    struct s_141e33bb0_32 *v1, *v4, *v7, *v8;
    uint32_t v2, v3, v5, v10;
    uint64_t v6, v9, v11;
    struct s_141e33bb0_33 *v12;
    void *v13, *v14, *v15;

    v1 = (struct s_141e33bb0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141e33bb0_32 *)sub_144d9c140(8, (uint64_t)v3 << 5);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v5 = v3;
    do {
        if (v4 != NULL) {
            sub_1451e87f0(v4);
        }
        sub_1451e8820(v4);
        v4 = (void *)v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v6 = ((uint64_t)v2 << 5) + (uint64_t)v1;
    v7 = v1;
    for (;;) {
        if (v7->f0x0_32 != 0) {
            v8 = (struct s_141e33bb0_32 *)a1->f0x8_64;
            v9 = sub_143e97d50(v7);
            v10 = a1->f0x0_32 - 1;
            v11 = (uint32_t)v9 & v10;
            v12 = (void *)v8 + (v11 << 5);
            if (*(uint32_u *)v12 != 0) {
                v13 = (void *)v8 + 32;
                do {
                    v11 = (uint32_t)(((v11 << 5) + (uint64_t)v13 - (uint64_t)v8) >> 5) & v10;
                    v12 = (void *)v8 + (v11 << 5);
                } while (*(uint32_u *)v12 != 0);
            }
            v14 = (void *)v7 + 16;
            v12->f0x8_32 = v7->f0x8_32;
            v12->f0x0_64 = v7->f0x0_64;
            v15 = (void *)v12 + 16;
            *(uint128_u *)v15 = 0;
            sub_143e97e60(v15, v14);
            sub_145996880(v14);
            sub_1451e8820(v7);
        }
        v7 = (void *)v7 + 32;
        if ((uint64_t)v7 == v6) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
