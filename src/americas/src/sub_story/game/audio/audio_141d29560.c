#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d29560.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/audio/audio_142427500.h"
#include "americas/src/sub_story/game/audio/audio_142427520.h"
#include "americas/src/sub_story/game/audio/audio_142427550.h"
#include "americas/src/sub_story/game/audio/audio_142427580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"

void sub_141d29560(struct s_141d29560_0 *a1, struct s_141d29560_1 *a2)
{
    struct s_141d29560_32 *v1, *v15;
    uint32_t v2, v6, v8, v9, v11, v17, v19, v20, v22;
    void *v3, *v4, *v10, *v14, *v21, *v25;
    uint64_t v5, v7, v12, v13, v16, v18, v23, v24;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint32_t local_44;

    v1 = (struct s_141d29560_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    sub_144dd3330(v1->f0x44_32, &local_44);
    v2 = local_44;
    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v2, local_58) != 0) {
        if ((uint8_t)sub_1450865c0(local_58) != 0) {
            v3 = *(ptr_u *)local_58;
            if ((uint8_t)sub_144dd33e0(v3, *(uint64_u *)&local_58[8], 2, 2) != 0 && v3 != NULL) {
                v4 = v3 + 8;
                if (*(uint32_u *)v4 == 0) {
                    return;
                }
                v5 = 0;
                do {
                    sub_144dd3330(*(uint32_u *)(v3 + (v5 << 2) + 12), &local_5c);
                    v6 = local_5c;
                    v7 = sub_144dd3550(sub_144ddb100(2), v6, 15);
                    if (v7 == 0) goto continue_b18;
                    v8 = a2->f0x4_32;
                    if (v8 == a2->f0x0_32) {
                        v9 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                        v10 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
                        v11 = a2->f0x4_32;
                        if (v11 != 0) {
                            memcpy(v10, a2->f0x8_64, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
                        }
                        v12 = a2->f0x8_64;
                        if (v12 != 0) {
                            sub_144d9c130(v12);
                        }
                        a2->f0x8_64 = (uint64_t)v10;
                        a2->f0x0_32 = v9;
                        v13 = a2->f0x4_32;
                    } else {
                        v13 = v8;
                        v10 = (void *)a2->f0x8_64;
                    }
                    a2->f0x4_32 = v13 + 1;
                    v14 = v10 + (uint64_t)(uint32_t)v13 * 24;
                    if (v10 != NULL) {
                        sub_140784570(v14);
                    }
                    *(uint64_u *)v14 = v7;
                    *(uint8_t *)(v14 + 16) = (uint8_t)sub_142427500(a1->f0x0_64, a1->f0x8_8);
                    *(uint8_t *)(v14 + 17) = (uint8_t)sub_142427520(a1->f0x0_64, a1->f0x9_8);
                    *(uint8_t *)(v14 + 18) = (uint8_t)sub_142427550(a1->f0x0_64, a1->f0xa_8);
                    *(uint8_t *)(v14 + 19) = (uint8_t)sub_142427580(a1->f0x0_64, a1->f0xb_8);
                continue_b18:
                    v5 = v5 + 1;
                } while (v5 < *(uint32_u *)v4);
                return;
            }
        }
    }
    v15 = (struct s_141d29560_32 *)a1->f0x0_64;
    if (v15->f0x48_16 == 0) {
        return;
    }
    v16 = 0;
    do {
        sub_144dd3330(*(uint32_u *)((void *)v15 + (v16 << 2) + 76), &local_60);
        v17 = local_60;
        v18 = sub_144dd3550(sub_144ddb100(2), v17, 15);
        if (v18 == 0) {
            v15 = (struct s_141d29560_32 *)a1->f0x0_64;
        } else {
            v19 = a2->f0x4_32;
            if (v19 == a2->f0x0_32) {
                v20 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                v21 = (void *)sub_144d9c140(8, ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4));
                v22 = a2->f0x4_32;
                if (v22 != 0) {
                    memcpy(v21, a2->f0x8_64, ((uint64_t)v22 << 3) + ((uint64_t)v22 << 4));
                }
                v23 = a2->f0x8_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                a2->f0x8_64 = (uint64_t)v21;
                a2->f0x0_32 = v20;
                v24 = a2->f0x4_32;
            } else {
                v24 = v19;
                v21 = (void *)a2->f0x8_64;
            }
            a2->f0x4_32 = v24 + 1;
            v25 = v21 + (uint64_t)(uint32_t)v24 * 24;
            if (v21 != NULL) {
                sub_140784570(v25);
            }
            *(uint64_u *)v25 = v18;
            *(uint8_t *)(v25 + 16) = (uint8_t)sub_142427500(a1->f0x0_64, a1->f0x8_8);
            *(uint8_t *)(v25 + 17) = (uint8_t)sub_142427520(a1->f0x0_64, a1->f0x9_8);
            *(uint8_t *)(v25 + 18) = (uint8_t)sub_142427550(a1->f0x0_64, a1->f0xa_8);
            v15 = (struct s_141d29560_32 *)a1->f0x0_64;
            *(uint8_t *)(v25 + 19) = (uint8_t)sub_142427580(v15, a1->f0xb_8);
        }
        v16 = v16 + 1;
    } while (v16 < v15->f0x48_16);
    return;
}
