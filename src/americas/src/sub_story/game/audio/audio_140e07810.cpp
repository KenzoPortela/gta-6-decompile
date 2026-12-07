#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_140174bc0.h"
#include "americas/src/sub_story/game/network/network_140174bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/control/control_1457199d0.h"

uint64_t class_146723b00::vf1(struct s_1400525e0_35 *a2)
{
    uint64_t v1, v4, v10, v14, v15, v16, v17, v22, v25;
    void *v2, *v5, *v12, *v19, *v24;
    uint8_t v3, v26;
    struct s_140174bd0_0 *v6;
    uint128_t v7;
    struct s_140e07810_32 *v8;
    uint32_t v9, v11, v13, v23;
    int32_t v18;
    struct s_140e07810_33 *v20, *v21;
    uint64_t local_90;
    uint8_t local_88[20];
    uint8_t local_70[20];

    sub_1457199d0(a2, this->f0x14_32);
    sub_14039c2e0(a2, 3);
    v1 = sub_14039c230(a2, 3);
    if (this->f0x14_32 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 32;
    v3 = 0;
    do {
        v4 = (uint32_t)v3 << 5;
        sub_140e07a90(a2, ((struct s_140008c80_1 *)(local_70)));
        v5 = ((char *)(v2)) + v4;
        v6 = ((struct s_140070be0_0 *)(*(ptr_u *)&local_70[8]));
        *(uint32_u *)local_88 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == NULL) {
            v6 = (struct s_140174bd0_0 *)(sub_140174bc0(((struct s_1400525e0_35 *)(*(uint64_u *)local_70)), *(uint32_u *)&local_70[16]) + 16);
        }
        sub_140174bd0(v6, local_88);
        sub_140e07ae0(a2, ((struct s_140008c80_1 *)(local_88)));
        v7 = *(uint128_t *)(((char *)(v5)) + 16);
        v8 = ((struct s_140070be0_0 *)(*(ptr_u *)&local_88[8]));
        if (v8 == NULL) {
            v8 = (struct s_140e07810_32 *)(sub_140e07a80(((struct s_1400525e0_35 *)(*(uint64_u *)local_88)), *(uint32_u *)&local_88[16]) + 16);
        }
        v9 = v8->f0x4_32;
        if (v9 != v8->f0x0_32) {
            v10 = v9;
            goto continue_b9;
        }
        v11 = (v9 < 2 ? 1 : v9 >> 1) + v9;
        v12 = (void *)sub_1402a7f40(v11);
        v13 = v8->f0x4_32;
        if (v13 != 0) {
            v14 = v8->f0x8_64;
            memcpy(v12, ((void *)(v14 != 1 ? v14 + (uint64_t)v8 + 8 : 0)), (uint64_t)v13 << 4);
        }
        v15 = v8->f0x8_64;
        v16 = v15 + (uint64_t)&v8->f0x8_64;
        if (((v16 == 0) | (v15 == 1)) == 0) {
            local_90 = (uint64_t)&v8->f0x8_64;
            v17 = *(uint64_u *)&g_149e4ff18;
            if (((v17 <= v16) & (v17 != 0) & (v17 + 0x1000000 > v16)) != 0) {
                v18 = *(uint32_u *)&g_149e4ff10;
                if (v18 == 0) {
                    v19 = (void *)local_90;
                } else {
                    v20 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                    v21 = v20;
                    v22 = ((uint64_t)(uint32_t)v18 << 3) + ((uint64_t)(uint32_t)v18 << 4);
                    for (;;) {
                        if (v21->f0x0_64 == v16) {
                            v21->f0x10_8 = 0;
                            break;
                        }
                        if (v22 == 24) break;
                        v21 = ((struct s_140108a20_32 *)(((char *)((void *)v21)) + 24));
                        v22 = v22 - 24;
                    }
                    v19 = (void *)local_90;
                    if (v18 >= 1) {
                        v23 = v18 - 1;
                        v24 = ((char *)((void *)v20)) + (uint64_t)v23 * 24;
                        if (*(uint64_u *)v24 == v16) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v24)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v23;
                        }
                    }
                }
            } else {
                sub_144d9c130(v16);
                v19 = (void *)local_90;
            }
        } else {
            v19 = ((char *)((void *)v8)) + 8;
        }
        sub_1402a6d50(v19, v12);
        v8->f0x0_32 = v11;
        v10 = v8->f0x4_32;
    continue_b9:
        v25 = v8->f0x8_64;
        v26 = v3 + 1;
        v1 = (uint64_t)(uint32_t)v10 << 4;
        v8->f0x4_32 = v10 + 1;
        *(uint128_t *)((v25 != 1 ? v25 + (uint64_t)v8 + 8 : 0) + v1) = v7;
        v3 = v26;
    } while (this->f0x14_32 > v3);
    return v1;
}

uint64_t sub_140e07a80(struct s_1440ab850_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1440ab850(a1, a2, 30)));
}

void sub_140e07a90(struct s_144d9e2f0_0 *a1, struct s_140e07a90_1 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x10_32 = 0x82c50e65;
    sub_140092750(&local_18, sub_140e07b30(a1, 0x82c50e65));
    v1 = ((uint64_t)(sub_140088ee0(((struct s_140088f00_0 *)(local_18)))));
    a2->f0x8_64 = v1 == 0 ? v1 : v1 + 16;
    return;
}

uint64_t sub_140e07ae0(struct s_144d9e2f0_0 *a1, struct s_140e07ae0_1 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x10_32 = 0x45f90aaf;
    sub_144debac0(&local_18, ((void *)(sub_140e07b30(a1, 0x45f90aaf))));
    v1 = sub_140e07b40(((struct s_140088f00_0 *)(local_18)));
    a2->f0x8_64 = v1 == 0 ? v1 : v1 + 16;
    return v1;
}

uint64_t sub_140e07b30(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    return sub_144d9e2e0(a1, a2);
}

uint64_t sub_140e07b40(struct s_145075ef0_0 *a1)
{
    return (uint8_t)sub_145075ef0(a1) != 0 ? (uint64_t)a1 : 0;
}
