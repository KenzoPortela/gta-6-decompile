#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145462180.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"

void sub_145462180(void)
{
    void *v1, *v6;
    uint32_t v2, v3, v4, v7, v18, v19, v20, v21;
    uint64_t v5, v10, v12, v15, v16, v17, v22;
    struct s_145462180_32 *v8;
    struct s_145462180_33 *v9;
    struct s_145462180_35 *v11;
    uint128_t v13;
    struct s_145462180_36 *v14;

    sub_140004b40(&g_14999e5d0);
    v1 = *(ptr_u *)&g_14999e5c8;
    v2 = *(uint32_u *)&g_14999e5c0 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v5 == (uint64_t)v2 * 9) {
        sub_144d9dab0(&g_14999e5d0); return;
    }
    v6 = v1 + (v5 + 16);
    v7 = v2;
    do {
        v8 = *(ptr_u *)v6;
        if (v8->f0x4_32 != 0) {
            v9 = (struct s_145462180_33 *)v8->f0x8_64;
            do {
                if ((uint8_t)sub_140a9a070(*(uint64_u *)(*(uint64_u *)(v8->f0x38_64 + 272) + 144), v9) != 0) {
                    v10 = v9->f0x0_32;
                    v11 = *(ptr_u *)(v8->f0x38_64 + 272);
                    v12 = v10 << 6;
                    __unknown("unlifted vcvtps2ph",   v9->f0xc_32,   &v13);
                    *(uint16_u *)(v11->f0x90_64 + v12 + 60) = v13;
                    v14 = *(ptr_u *)(v8->f0x10_64 + (v10 << 3));
                    if (v14 != NULL) {
                        if ((uint8_t)sub_144f4e390(v14, 30) == 0) {
                            v15 = sub_1409d3e70(0xeaf6f218, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                            VCALL(v14, 60)(v14, 30, 1, (uint32_t)v15);
                            v14->f0x90_8 = 255;
                            v14->f0x94_8 = v14->f0x94_8 | 0x80;
                        }
                    }
                    v16 = v8->f0x4_32 - 1;
                    v17 = (v16 << 4) + v8->f0x8_64;
                    if (v17 != (uint64_t)v9) {
                        *(uint128_u *)v9 = *(uint128_u *)v17;
                        v16 = v8->f0x4_32 - 1;
                    }
                    v8->f0x4_32 = v16;
                } else {
                    v16 = v8->f0x4_32;
                    v9 = (void *)v9 + 16;
                }
            } while ((uint64_t)v9 != ((uint64_t)(uint32_t)v16 << 4) + v8->f0x8_64);
            if ((uint32_t)v16 != 0) {
                if (v3 == v7) {
                    v7 = v3;
                    goto continue_b16;
                }
                for (;;) {
                    v18 = v3 + 1;
                    if (v18 >= v7) {
                        if (v18 != v7) {
                            v3 = v18;
                            continue;
                        }
                        v3 = v7;
                        goto continue_b16;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                        v3 = v18;
                        goto continue_b16;
                    }
                    v3 = v18;
                }
            }
        }
        if (v3 != v7) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
                v19 = v3 + 1;
                if (v7 == v19) {
                    v3 = v7;
                    break;
                }
                v3 = v19;
            }
        }
        sub_140a9a1b0(v3);
        v1 = *(ptr_u *)&g_14999e5c8;
        v20 = *(uint32_u *)&g_14999e5c0 << 4;
        if (v3 == v20) {
            v7 = v3;
        } else {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) {
                    v7 = v20;
                    break;
                }
                v21 = v3 + 1;
                if (v20 == v21) {
                    v7 = v20;
                    v3 = v7;
                    break;
                }
                v3 = v21;
            }
        }
    continue_b16:
        v22 = (uint64_t)(v3 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v3 & 0xf) << 3);
        v6 = (void *)(v22 + 16);
    } while (v22 != (uint64_t)(*(uint32_u *)&g_14999e5c0 & 0xfffffff) * 144 + *(uint64_u *)&g_14999e5c8);
    sub_144d9dab0(&g_14999e5d0); return;
}
