#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_140219500.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521c90.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"

int32_t sub_1450e52f0(struct s_1450e52f0_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v9;
    struct s_1450e52f0_32 *v5;
    struct s_1450e52f0_33 *v8;

    sub_140004b40(&g_147bc8290);
    v1 = a1->f0xb78_32;
    if (a3 != 0) {
        if (v1 < 1) {
            v2 = 0;
            sub_144d9dab0(&g_147bc8290);
            return v2;
        }
        if ((uint8_t)a4 != 0) {
            v3 = 0;
        } else {
            v4 = 0;
            for (;;) {
                v5 = *(ptr_u *)((void *)a1 + (v4 << 3) + 2648);
                if ((uint8_t)sub_1450e54a0(v5->f0x19c_32, v5->f0x218_8, 1) != 0) {
                    if ((uint8_t)sub_140521c90(v5, a2, 0) != 0) {
                        v2 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(&g_147bc8290);
                        return v2;
                    }
                }
                v4 = v4 + 1;
                if ((uint32_t)v1 == v4) {
                    v2 = 0;
                    sub_144d9dab0(&g_147bc8290);
                    return v2;
                }
            }
        }
        for (;;) {
            v5 = *(ptr_u *)((void *)a1 + (v3 << 3) + 2648);
            if ((uint8_t)sub_1450e54a0(v5->f0x19c_32, v5->f0x218_8, 1) != 0) {
                if ((uint8_t)sub_140521c90(v5, a2, 0) != 0 && v5->f0xa0_16 != 0) break;
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                v2 = 0;
                sub_144d9dab0(&g_147bc8290);
                return v2;
            }
        }
    } else {
        if (v1 < 1) {
            v2 = 0;
            sub_144d9dab0(&g_147bc8290);
            return v2;
        }
        if ((uint8_t)a4 != 0) {
            v6 = 0;
            v7 = a4;
            for (;;) {
                v8 = *(ptr_u *)((void *)a1 + (v6 << 3) + 2648);
                if ((uint8_t)sub_1450e54a0(v8->f0x19c_32, v8->f0x218_8, 1) != 0) {
                    if ((uint8_t)sub_140219500(v8->f0x38_64, v8->f0x40_16, a2) != 0) {
                        if (v8->f0xa0_16 != 0) {
                            v2 = (v7 & 0xffffffffffffff00) | 1;
                            sub_144d9dab0(&g_147bc8290);
                            return v2;
                        }
                    }
                }
                v6 = v6 + 1;
                if ((uint32_t)v1 == v6) {
                    v2 = 0;
                    sub_144d9dab0(&g_147bc8290);
                    return v2;
                }
                v7 = 0;
            }
        } else {
            v9 = 0;
        }
        for (;;) {
            v5 = *(ptr_u *)((void *)a1 + (v9 << 3) + 2648);
            if ((uint8_t)sub_1450e54a0(v5->f0x19c_32, v5->f0x218_8, 1) != 0) {
                if ((uint8_t)sub_140219500(v5->f0x38_64, v5->f0x40_16, a2) != 0) break;
            }
            v9 = v9 + 1;
            if ((uint32_t)v1 == v9) {
                v2 = 0;
                sub_144d9dab0(&g_147bc8290);
                return v2;
            }
        }
    }
    v2 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_147bc8290);
    return v2;
}
