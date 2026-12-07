#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14037e5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"

void *sub_14037e5d0(uint32_t a1, struct s_14037e5d0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v9, v10, v11, v12;
    struct s_14037e5d0_34 *v2, *v15;
    struct s_14037e5d0_32 *v3;
    uint32_t v4, v6, v7, v8, v13, v16, v19;
    void *v5;
    struct s_142af26c0_0 *v14;
    bool v17;
    struct s_14037e5d0_33 *v18;
    struct s_142af26c0_0 *v20;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_144fc04a0(a2->f0x9c_32);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        sub_140004b40(&g_1492c73e8);
        if (a4 == 0) {
            *(uint128_t *)local_98 = 0;
        } else {
            local_68 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_68, local_98);
        }
        v3 = (struct s_14037e5d0_32 *)sub_144e28f80(v1);
        if (a3 == NULL) {
            v4 = v3->f0x0_32;
            v5 = (void *)v3->f0x8_64;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 != v9) {
                v11 = v9 + 16;
                *(uint64_u *)&local_98[24] = v11;
                v12 = v10 + 16;
                v13 = a1;
                v2 = NULL;
                for (;;) {
                    v14 = *(ptr_u *)(v5 + v12 + 8);
                    if (v14 != NULL) {
                        local_78 = *(uint128_t *)local_98;
                        v15 = (struct s_14037e5d0_34 *)sub_142af26c0(v14, v13, &local_78);
                        if (v15 != NULL) {
                            if (v2 == NULL) {
                                v2 = v15;
                            } else {
                                v2 = (uint8_t)sub_14164e310(v15->f0x58_32, (__clobbered_rdx & 0xffffffffffffff00) | v15->f0x5e_8, v2->f0x58_32, v2->f0x5e_8) != 0 ? v15 : v2;
                                v11 = *(uint64_u *)&local_98[24];
                                v13 = v13;
                            }
                        }
                    }
                    if (v7 == v6) {
                        v16 = v6;
                        goto continue_b30;
                    }
                    v16 = v7 + 1;
                    for (;;) {
                        v17 = v16 == v6;
                        if (v16 >= v6) {
                            if (v17) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b30;
                        v16 = v16 + 1;
                    }
                    v16 = v6;
                continue_b30:
                    v12 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
                    if (v12 == v11) {
                        sub_144d9dab0(&g_1492c73e8);
                        return (void *)v2;
                    }
                    v7 = v16;
                }
            }
            v2 = NULL;
        } else {
            v18 = *(ptr_u *)&g_14abb6918;
            v19 = (uint32_t)(((uint64_t)a3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            v20 = (struct s_142af26c0_0 *)sub_1451ad320(v3->f0x0_32, v3->f0x8_64, (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19);
            if (v20 == NULL) {
                v2 = NULL;
            } else {
                local_58 = *(uint128_t *)local_98;
                v2 = (struct s_14037e5d0_34 *)sub_142af26c0(v20, a1, &local_58);
            }
        }
        sub_144d9dab0(&g_1492c73e8);
    }
    return (void *)v2;
}
