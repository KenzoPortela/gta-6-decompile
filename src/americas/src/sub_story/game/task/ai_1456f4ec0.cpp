#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1456f4ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"

void class_146400d50::sub_1456f4ec0(void *a2)
{
    struct s_1456f4ec0_32 *v1;
    struct s_1456f4ec0_33 *v2;
    uint64_t v3, v7, v9, v10;
    struct s_1456f4ec0_34 *v4;
    void *v5, *v6;
    struct s_1456f4ec0_35 *v8;
    struct s_1456f4ec0_36 *v11;
    uint32_t v12, v13;

    v1 = (struct s_1456f4ec0_32 *)this->f0x8_64;
    v2 = (struct s_1456f4ec0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        this->f0x20_8 = 1;
        return;
    }
    v3 = v1->f0x210_64;
    if (v3 == 0) {
        this->f0x20_8 = 1;
        return;
    }
    v4 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
    if (sub_14513c970(v4->f0x0_32, ((void *)(v4->f0x8_64)), v3) == 0) {
        this->f0x20_8 = 1;
        return;
    }
    v1->f0x188_64 = (uint64_t)a2;
    v5 = ((char *)((void *)v1)) + 32;
    v6 = ((char *)((void *)this)) + 44;
    v7 = this->f0x18_64;
    v8 = (struct s_1456f4ec0_35 *)sub_144f94160(v2->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x118_32;
    }
    v10 = sub_140baff40(v2->f0x20_64, v2, v9, v3, ((uint64_t)(v5)), ((uint64_t)(v6)), v7);
    if (v10 != 0) {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v12 = (uint32_t)((v10 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    } else {
        this->f0x32_8 = this->f0x32_8 | 1;
        v13 = 0x1ffff;
    }
    this->f0x28_32 = v13;
    v1->f0x188_64 = 0;
    this->f0x20_8 = 1;
    return;
}
