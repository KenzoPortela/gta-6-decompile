#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576ae30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/task/ai_141559380.h"
#include "americas/src/sub_story/game/system/system_14175ba70.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/streaming/streaming_144c99480.h"
#include "americas/src/sub_story/game/task/ai_14576b040.h"

uint64_t class_1466ff1b0::vf3(struct class_1463cd830 *a2, void *a3)
{
    struct class_1463cf220 *v1, *v2;
    struct class_1463fc300 *v3;
    struct class_14668da30 *v4;
    struct s_14576ae30_32 *v5;
    void *v6, *v7;
    struct s_14175baa0_0 *v8;
    v256_t v9;
    uint32_t v10, v11, v12;
    uint8_t local_88[64];
    uint8_t local_40[32];

    sub_141559460(((struct class_1466ff2f0 *)(this)));
    v1 = (struct class_1463cf220 *)this->f0xc8_64;
    if (v1 != NULL) {
        v1->vt->vf3__purecall(v1, 0);
        v2 = (struct class_1463cf220 *)this->f0xc8_64;
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
        this->f0xc8_64 = 0;
    }
    v3 = (struct class_1463fc300 *)this->f0xe0_64;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    if (this->f0x110_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 272);
    }
    this->f0xc2_8 = 0;
    sub_14576b040(this, a3, 0, 0);
    if (this->f0xc1_8 == 1) {
        v4 = (struct class_14668da30 *)this->f0x18_64;
        sub_140240750(a2, local_88, v4->f0x40_32, 1, 0);
        v5 = ((struct s_14576ae30_32 *)(*(ptr_u *)local_88));
        if (v5 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 29) {
                sub_144893df0(v5->f0x108_32, ((void *)(v5->f0x110_64)), v4->f0x48_32, this->f0x118_64);
            }
        }
        this->f0xc1_8 = 0;
    }
    v6 = ((char *)((void *)this)) + 208;
    sub_140c41c80(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 136)));
    v7 = (void *)this->f0xa0_64;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7);
        this->f0xa0_64 = 0;
    }
    v8 = (struct s_14175baa0_0 *)sub_14175baa0(((struct s_14175baa0_0 *)(local_88)));
    v9 = *(v256_u *)&local_88[32];
    *(v256_u *)v6 = *(v256_u *)local_88;
    *(v256_u *)(((char *)((void *)this)) + 240) = v9;
    this->f0xc0_8 = 0;
    v10 = this->f0xb0_32;
    if (v10 == 0x1ffff) {
        return (uint64_t)v8;
    }
    v8 = ((struct s_14175baa0_0 *)(*(ptr_u *)&g_14ab7f648));
    v11 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v8)) + 40) + ((uint64_t)(v10 & 0x1ffff) << 2));
    if ((v10 ^ v11) <= 0x1ffff && (v12 = *(uint32_u *)(((char *)((void *)v8)) + 48), (v11 & v12) == v12) && *(uint64_u *)v8 != 0) {
        *(ptr_u *)local_88 = this;
        *(ptr_u *)local_40 = local_88;
        *(ptr_u *)&local_40[8] = (void *)sub_144c9b4a0;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v8 = (struct s_14175baa0_0 *)sub_140242550(local_40);
    }
    return (uint64_t)v8;
}
