#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1456ead00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"

void class_146682f50::vf12(struct s_14003d350_38 *a2)
{
    struct s_1456ead00_32 *v1;
    uint32_t v2, v3, v8;
    void *v4, *v5;
    uint8_t v6;
    struct s_1456ead00_33 *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1456ead00_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x3c_32;
    if (v2 + 2 >= 3) {
        sub_140493930(a2, 5, v2, -1.0f);
        v3 = this->f0x14_32;
        if (v3 != this->f0x10_32) {
            v4 = (void *)this->f0x18_64;
            this->f0x14_32 = v3 + 1;
            if (v4 != NULL) {
                v5 = ((char *)(v4)) + ((uint64_t)v3 << 2);
                *(uint32_u *)v5 = 0x1ffff;
                v6 = a2->f0x30_8;
                v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
                v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                *(uint32_u *)v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    return;
}
