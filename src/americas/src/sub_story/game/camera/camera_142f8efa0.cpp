#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8efa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t class_1463b4f30::vf23(struct s_140de5aa0_34 *a2)
{
    uint64_t v1, v12, v13;
    struct s_142f8efa0_32 *v2;
    uint8_t v3, v5, v6;
    struct s_14132ff90_0 *v4;
    struct s_142f8efa0_33 *v7;
    uint16_t v8;
    void *v9, *v10, *v11;
    struct s_142f8efa0_34 *v14;
    uint32_t v15;

    if (a2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_142f8efa0_32 *)sub_14134d000(this);
    if (v2 == NULL) {
        if ((this->f0x11_8 & 2) != 0) {
            v3 = 0;
        } else {
            v3 = this->f0x20_8;
        }
    } else {
        v4 = (struct s_14132ff90_0 *)sub_1450da490(v2->f0x9c_32);
        v5 = this->f0x20_8;
        if ((((v4 == NULL) | v5) & 1) != 0) {
            v3 = v5;
        } else {
            v6 = v5 | 1;
            this->f0x20_8 = v6;
            v3 = v6;
        }
        if ((this->f0x11_8 & 2) != 0) {
            v3 = 0;
        } else if (v4 != NULL) goto L_b13;
    }
    if ((v3 & 1) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = (struct s_142f8efa0_33 *)this->f0x28_64;
    if (v7 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_14132ff90_0 *)sub_1450da490(v7->f0x9c_32);
    if (v4 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
L_b13:
    if ((uint8_t)sub_14132ff90(v4) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = a2->f0x1e8_16;
    if (v8 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = (void *)a2->f0x1e0_64;
    v10 = ((char *)((void *)this)) + 9888;
    v11 = ((char *)((void *)this)) + 9568;
    v12 = (uint32_t)v8 << 3;
    v13 = 0;
    v1 = 0;
    do {
        v14 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v9)) + v13)));
        if (v14 == NULL) goto continue_b21;
        v15 = v14->f0x8_32;
        if (v15 == 0x66552816) {
            sub_142fb65b0(((struct class_1463b44d8 *)(v10)), ((struct s_142fa9960_1 *)(v14)), ((struct s_142fb65b0_2 *)(sub_1440b8dc0(((struct s_1440b8dc0_0 *)(v4))))));
        } else if (v15 == 0x702277e0) {
            sub_142fb65b0(((struct class_1463b44d8 *)(v11)), ((struct s_142fa9960_1 *)(v14)), ((struct s_142fb65b0_2 *)(sub_1418bcb80(v4))));
            this->vt->vf24(this);
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    continue_b21:
        v13 = v13 + 8;
    } while (v12 != v13);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
