#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14379f3d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14379f310.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/network/network_1458a8660.h"

int8_t class_14650a920::vf5(struct s_140086830_43 *a2)
{
    void *v1;
    uint8_t v2, v18;
    struct s_140a22d30_0 *v3, *v19;
    uint32_t v4, v6, v8, v10, v20, v26, v28;
    struct s_14379f3d0_33 *v5;
    struct s_14379f3d0_39 *v7, *v24, *v25;
    uint64_t v9, v14, v17, v21, v23;
    struct s_14379f3d0_36 *v11;
    bool v12;
    struct s_14379f3d0_37 *v13;
    uint128_t v15, v16;
    int32_t v22;
    struct s_14379f3d0_41 *v27;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = ((struct s_1406d3150_0 *)(*(ptr_u *)v1));
    v4 = *(uint32_u *)(((char *)(sub_140a22d30(v3, v2))) + 156);
    v5 = (struct s_14379f3d0_33 *)sub_1452f71a0(v4);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        v7 = (struct s_14379f3d0_39 *)(((uint64_t)v5 & 0xffffffffffffff00) | 2);
        if (((uint8_t)v6 & 8) != 0 || ((v5->f0x14_32 & 0x18) | (v6 & 0x10)) != 0) {
            return (uint64_t)v7;
        }
    }
    v8 = *(uint32_u *)(((char *)(sub_140a22d30(v3, v2))) + 156);
    v9 = sub_144ef6280(v8);
    if (v9 != 0) {
        v7 = (struct s_14379f3d0_39 *)((v9 & 0xffffffffffffff00) | 2);
        if ((*(uint8_t *)(v9 + 46) & 4) != 0 || (*(uint8_t *)(v9 + 186) & 4) != 0) {
            return (uint64_t)v7;
        }
    }
    v10 = *(uint32_u *)(((char *)(sub_140a22d30(v3, v2))) + 156);
    v11 = (struct s_14379f3d0_36 *)sub_144da10f0(v10);
    v12 = v11 == NULL;
    if (!v12) {
        if (this->f0x10_8 == 0) {
            v13 = (struct s_14379f3d0_37 *)sub_1405fe450(((struct class_146628a10 *)(v11->f0x650_64)));
            if (v13 != NULL) {
                if ((v13->f0x2f0_8 & 2) != 0) {
                    return ((uint64_t)v13 & 0xffffffffffffff00) | 2;
                }
            }
        }
    }
    v14 = ((uint64_t)(sub_140a22e70(v1, v2)));
    if (v14 != 0) {
        v7 = (struct s_14379f3d0_39 *)((v14 & 0xffffffffffffff00) | 1);
        if ((*(uint8_t *)(v14 + 1576) & 2) != 0 || (*(uint8_t *)(v14 + 1584) & 2) != 0) {
            return (uint64_t)v7;
        }
    }
    v15 = sub_1458a8660(((struct s_1400016d0_33 *)(sub_140a22d30(v3, v2))));
    ((void * (*)(FD_ANYARGS))sub_14062de50)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8),   &v16,   &v17);
    if (as_f32((uint32_t)v15) + this->f0x14_f32 >= as_f32((uint32_t)v16)) {
        return (v17 & 0xffffffffffffff00) | 1;
    }
    v18 = a2->f0x8_8;
    v19 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v20 = *(uint32_u *)(((char *)(sub_140a22d30(v19, v18))) + 156);
    v21 = sub_142b828a0(v20);
    v7 = (struct s_14379f3d0_39 *)((v21 & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)v21));
    if (v12) {
        return (uint64_t)v7;
    }
    if ((uint8_t)v21 != 0) {
        return (uint64_t)v7;
    }
    v7 = (struct s_14379f3d0_39 *)((v21 & 0xffffffffffffff00) | 2);
    if ((v11->f0x3c0_8 & 0x20) == 0) {
        return (uint64_t)v7;
    }
    v22 = v11->f0x3b8_32;
    if (v22 < 1) {
        return (uint64_t)v7;
    }
    v23 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v23 << 2) + 850) << 16 == 0x850000) break;
        v23 = v23 + 1;
        if ((uint64_t)v22 == v23) {
            return (uint64_t)v7;
        }
    }
    v24 = (struct s_14379f3d0_39 *)sub_144f3ea40(((struct class_146628a10 *)(v11->f0x650_64)), 133);
    if (v24 == NULL) {
        return ((uint64_t)v24 & 0xffffffffffffff00) | 2;
    }
    v25 = (struct s_14379f3d0_39 *)sub_140a22e50(v19, v18);
    if (v25 == NULL) {
        v24 = v25;
        return ((uint64_t)v24 & 0xffffffffffffff00) | 2;
    }
    if ((v24->f0x9d3_8 & 8) != 0) {
        v26 = *(uint32_u *)(((char *)(sub_140a22d30(v19, v18))) + 156);
        if ((uint8_t)sub_144e238f0(v26) == 0) {
            v27 = (struct s_14379f3d0_41 *)sub_144da6540(v25->f0x9c_32);
            if (v27 != NULL) {
                v7 = (struct s_14379f3d0_39 *)v27->f0x1078_64;
                if (v7 != NULL && v7->f0x1ac_32 + v7->f0x1a0_32 > 1) {
                    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v24 = (struct s_14379f3d0_39 *)sub_1450e1520(v25->f0x9c_32);
    if (v24 == NULL) {
        return ((uint64_t)v24 & 0xffffffffffffff00) | 2;
    }
    v24 = (struct s_14379f3d0_39 *)v24->f0x88_64;
    if (v24 == NULL) {
        return ((uint64_t)v24 & 0xffffffffffffff00) | 2;
    }
    v24 = (struct s_14379f3d0_39 *)v24->f0x20_64;
    if (v24 == NULL) {
        return ((uint64_t)v24 & 0xffffffffffffff00) | 2;
    }
    v24 = (struct s_14379f3d0_39 *)v24->f0x28_64;
    if (v24 != NULL) {
        v28 = *(uint32_u *)(v24->f0x10_64 + 860);
        if ((v28 >> 11) & 1) {
            v7 = (struct s_14379f3d0_39 *)(uint64_t)v28;
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
        if ((v28 >> 12) & 1) {
            v7 = (struct s_14379f3d0_39 *)(((uint64_t)v28 & 0xffffffffffffff00) | 2);
            if (this->f0x10_8 == 0) {
                return (uint64_t)v7;
            }
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
        v24 = (struct s_14379f3d0_39 *)(uint64_t)v28;
    }
    return ((uint64_t)v24 & 0xffffffffffffff00) | 2;
}
