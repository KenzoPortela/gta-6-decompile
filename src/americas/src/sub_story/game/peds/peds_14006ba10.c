#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"

int8_t sub_14006ba10(struct s_14006ba10_0 *a1, void *a2, void *a3)
{
    struct s_14006ba10_32 *v1;
    struct s_144e25a70_0 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t v5;
    struct s_14006ba10_36 *v6;
    struct s_14006ba10_37 *v7;
    struct s_14006ba10_38 *v8;
    uint16_t v9, v10;
    uint8_t local_30[6];

    v1 = (struct s_14006ba10_32 *)a1->f0x10_64;
    v2 = *(ptr_u *)(sub_144e25990(v1->f0x9c_32) + 24);
    if ((uint8_t)sub_144fd0040(v1, *(uint32_u *)(a1->f0x8_64 + 48)) == 0) {
        v3 = 0;
    } else {
        sub_144e25ab0(v2, local_30, *(uint32_u *)(a1->f0x8_64 + 48));
        v4 = *(uint32_u *)local_30;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
            if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
                v3 = 0;
            } else {
                v6 = *(ptr_u *)v5;
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v7 = (struct s_14006ba10_37 *)v6->f0x8_64;
                    v8 = (struct s_14006ba10_38 *)v7->f0x20_64;
                    if (v8 == NULL) {
                        v3 = 0;
                    } else {
                        if (v8->f0x10_8 == 6) {
                            v9 = *(uint16_u *)&local_30[4];
                            if (v9 != 0xfffe) {
                                v10 = (uint16_t)sub_1403dc2f0(v6, v9);
                                if (v10 == 0xffff) {
                                    return 0;
                                }
                                if (v10 >= v8->f0x9a_16) {
                                    return 0;
                                }
                                v8 = *(ptr_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3));
                                if (v8 == NULL) {
                                    return 0;
                                }
                                v7 = (struct s_14006ba10_37 *)(uint64_t)v10;
                            }
                        }
                        *(uint128_t *)a2 = *(uint128_t *)((void *)v8 + 48);
                        *(uint128_t *)a3 = *(uint128_t *)((void *)v8 + 32);
                        v3 = 1;
                    }
                }
            }
        }
    }
    return v3;
}
