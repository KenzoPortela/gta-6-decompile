#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3f570.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/network/network_141a3f700.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"

void sub_141a3f570(void *a1, void *a2)
{
    uint64_t v1, v3, v6, v8, v13, v15, v19, v23, v24;
    void *v2, *v9, *v14, *v16, *v17, *v18, *v20, *v21, *v22;
    uint16_t v4;
    struct s_141a3f570_32 *v5, *v7;
    uint32_t v10;
    bool v11;
    uint8_t v12;
    uint8_t local_30[8];

    if ((uint8_t)sub_141a3f6c0(a2) == 0) {
        v1 = 256;
        v2 = (void *)"%s";
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v3);
        v4 = *(uint16_u *)&g_14ab42e80;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14ab42e78;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + (v8 << 4);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= (uint32_t)v3 ? v8 : ~v8 + v6;
                v7 = (struct s_141a3f570_32 *)(v10 < (uint32_t)v3 ? (uint64_t)v9 + 16 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if (__builtin_expect(!!((uint64_t)v7 != (uint64_t)v5 + ((uint32_t)v4 << 4) && v7->f0x0_32 == (uint32_t)v3), 0)) {
                if (v7->f0x8_64 != 0) {
                    v11 = *(int32_u *)&g_1491ac9fc < 1081;
                    v12 = (uint8_t)sub_144fd22c0();
                    if (__builtin_expect(!!(((v12 ^ 1) | v11) != 0), 0)) {
                        if (!(v11)) {
                            v16 = (void *)v7->f0x8_64;
                            v17 = v16 + 16;
                            v18 = v16 + 31;
                            v19 = *(uint64_u *)v17;
                            a2 = (void *)(*(int8_t *)v18 < 0 ? (uint64_t)v17 : (v19 != 0 ? v19 : (uint64_t)&g_14678d1bb));
                        } else {
                            if (v12 != 0) {
                                v13 = v7->f0x8_64;
                                v14 = (void *)(v13 + 15);
                                v15 = *(uint64_u *)v13;
                                a2 = (void *)(*(int8_t *)v14 < 0 ? v13 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb));
                            }
                        }
                    } else {
                        v20 = (void *)v7->f0x8_64;
                        v21 = v20 + 32;
                        v22 = v20 + 47;
                        v23 = *(uint64_u *)v21;
                        a2 = (void *)(*(int8_t *)v22 < 0 ? (uint64_t)v21 : (v23 != 0 ? v23 : (uint64_t)&g_14678d1bb));
                    }
                }
            }
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v24);
        a2 = (void *)sub_141a3f700((uint32_t)v24, local_30);
        if (a2 == NULL) {
            return;
        }
        v1 = 256;
        v2 = (void *)"%s";
    }
    sub_1403a8ee0(a1, v1, v2, a2);
    return;
}

int8_t sub_141a3f6c0(void *a1)
{
    uint8_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 1;
    } else {
        v2 = *(uint8_t *)a1;
        if (v2 == 47 || v2 == 92) {
            v1 = 0;
        } else {
            v3 = (void *)strchr(a1, 58);
            v1 = v3 == NULL;
        }
    }
    return v1;
}
