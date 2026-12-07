#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145434920.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"

int32_t sub_145434920(struct s_145434920_0 *a1)
{
    struct s_140985480_0 *v1;
    int32_t v2, v9;
    uint32_t v3, v4, v13, v15;
    uint64_t v5, v6, v7, v8, v12;
    struct s_145434920_32 *v10, *v11;
    void *v14;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    if (a1->f0x29_8 != 255) {
        sub_140092750(&local_20, sub_144d9e2f0(a1->f0x0_64, 0xe2c024e0));
        v1 = (struct s_140985480_0 *)local_20;
        local_30 = 1;
        *(uint64_u *)local_38 = 0;
        sub_140985480(v1, local_38);
        v2 = *(uint32_u *)&local_38[4];
        v3 = (int8_t)a1->f0x29_8;
        if (((uint32_t)v2 & 0x7fffffff) <= v3) {
            v4 = 0;
        } else {
            v5 = local_30;
            v4 = *(uint32_u *)((v5 != 1 ? v5 + (uint64_t)&local_30 : 0) + ((uint64_t)v3 << 2));
        }
        *(uint32_u *)&local_38[4] = (uint32_t)v2 & 0x80000000;
        if (v2 < 0) {
            sub_1402a6d50(&local_30, 0);
            *(uint32_u *)&local_38[4] = 0;
        } else {
            v6 = local_30;
            v7 = v6 + (uint64_t)&local_30;
            if (((v7 == 0) | (v6 == 1)) == 0) {
                v8 = *(uint64_u *)&g_149e4ff18;
                if (((v8 <= v7) & (v8 != 0) & (v8 + 0x1000000 > v7)) != 0) {
                    v9 = *(uint32_u *)&g_149e4ff10;
                    if (v9 != 0) {
                        v10 = *(ptr_u *)&g_149e4ff08;
                        v11 = v10;
                        v12 = ((uint64_t)(uint32_t)v9 << 3) + ((uint64_t)(uint32_t)v9 << 4);
                        for (;;) {
                            if (v11->f0x0_64 == v7) {
                                v11->f0x10_8 = 0;
                                break;
                            }
                            if (v12 == 24) break;
                            v11 = (void *)v11 + 24;
                            v12 = v12 - 24;
                        }
                        if (v9 >= 1) {
                            v13 = v9 - 1;
                            v14 = (void *)v10 + (uint64_t)v13 * 24;
                            if (*(uint64_u *)v14 == v7) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v14 + 8);
                                *(uint32_u *)&g_149e4ff10 = v13;
                            }
                        }
                    }
                } else {
                    sub_144d9c130(v7);
                }
            }
            sub_14504d8b0(&local_30);
        }
        *(uint32_u *)local_38 = 0;
        sub_140985730(local_38);
        v15 = v4;
    } else {
        sub_144debac0(local_38, sub_144d9e2f0(a1->f0x0_64, 0xcb601ada));
        sub_144debad0(*(uint64_u *)local_38, &local_24);
        v15 = local_24;
    }
    return v15;
}
