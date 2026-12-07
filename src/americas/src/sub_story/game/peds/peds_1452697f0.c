#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452697f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/script/script_140fec5c0.h"
#include "americas/src/sub_story/game/peds/peds_1412d50f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_1452697f0(struct s_144f40660_0 *a1, struct s_1452697f0_1 *a2, struct s_145269840_3 *a3, uint64_t a4)
{
    if (a3 == NULL) {
        return;
    }
    sub_145269840((void *)a1 + 24, a2, a2->f0x20_64, a3, a4);
    sub_144f40660(a1, a2); return;
}

void sub_145269840(struct s_145269840_0 *a1, void *a2, uint64_t a3, struct s_145269840_3 *a4, uint64_t a5)
{
    void *v1, *v5, *v6, *v11, *v14, *v17;
    struct s_145269840_32 *v2;
    uint64_t v3, v8, v10, v13, v18;
    uint16_t v4;
    uint32_t v7, v9, v12, v15, v16, v19, v20;
    uint64_t local_60;

    v1 = (void *)a5;
    v2 = (struct s_145269840_32 *)a4->f0x10_64;
    v3 = 0;
    do {
        v4 = v2->f0x18_16;
        if (v4 == 0) goto continue_b10;
        v5 = (void *)v2->f0x10_64;
        v6 = (void *)a1->f0x8_64;
        v7 = *(uint32_u *)(g_146514bc0 + (v3 << 2));
        v8 = 0;
        for (;;) {
            if ((uint32_t)sub_144f42210(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v5 + (v8 << 3)) + 3224) + 8, v7, 0) == 1) {
                *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
                v9 = a1->f0x4_32;
                if (v9 != 0) {
                    v10 = 0;
                    do {
                        if (v3 == *(uint32_u *)(*(uint64_u *)(v6 + (v10 << 3)) + 16)) goto L_b2;
                        v10 = v10 + 1;
                    } while (v9 != v10);
                }
                v11 = (void *)((fn_t)*(uint64_u *)(g_146500a90 + (v3 << 3)))(a2, a4, a3, a1);
                if (v11 == NULL) break;
                a1->f0x10_64 = a1->f0x10_64 | ((uint64_t)0x80000000 << ((uint8_t)v3 & 0x3f));
                v12 = a1->f0x4_32;
                if (v12 != a1->f0x0_32) {
                    v13 = v12;
                    v14 = (void *)a1->f0x8_64;
                } else {
                    local_60 = (uint64_t)v11;
                    v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                    v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                    v16 = a1->f0x4_32;
                    if (v16 != 0) {
                        v17 = (void *)a1->f0x8_64;
                        if (v16 != 1) {
                            if (v16 != 2) {
                                memcpy(v14, v17, (uint64_t)v16 << 3);
                            } else {
                                *(uint128_u *)v14 = *(uint128_u *)v17;
                            }
                        } else {
                            *(uint64_u *)v14 = *(uint64_u *)v17;
                        }
                    }
                    v18 = a1->f0x8_64;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    a1->f0x8_64 = (uint64_t)v14;
                    a1->f0x0_32 = v15;
                    v13 = a1->f0x4_32;
                }
                a1->f0x4_32 = v13 + 1;
                *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v11;
                if (v3 < 5) {
                    v19 = 0;
                } else {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11)   != 0) {
                        v20 = (uint64_t)1 << ((a1->f0x4_8 - 1) & 0x3f);
                        a1->f0x10_64 = ((v20 << 22) & 0x7fc00000) | a1->f0x10_64 | 0x8000000000000000;
                        break;
                    }
                    v19 = 0;
                }
                a1->f0x10_64 = ((v19 << 22) & 0x7fc00000) | a1->f0x10_64 | 0x8000000000000000;
                break;
            }
        L_b2:
            v8 = v8 + 1;
            if (v8 == v4) break;
        }
    continue_b10:
        v3 = v3 + 1;
    } while (v3 != 24);
    return;
}
