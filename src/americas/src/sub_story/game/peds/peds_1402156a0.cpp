#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402156a0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff700.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/camera/camera_140f60c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"

void class_1463c2af0::dtor()
{
    struct s_140f60c90_0 *v1;
    void *v2, *v3, *v4;
    struct class_1463d5a10 *v5;

    this->vt = ((struct class_1463c2af0_vtbl *)((void *)&g_1463c2af0));
    v1 = (struct s_140f60c90_0 *)this->f0x4e0_64;
    if (v1 != NULL) {
        sub_140f60c90(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
    }
    if ((this->f0xc6_8 & 2) == 0) {
        sub_1408ff780(this);
    }
    this->f0x630_64 = 16;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1128)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1104)));
    this->f0x3f4_32 = 0;
    v2 = (void *)this->f0x3f8_64;
    if ((uint64_t)this + 1024 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x3f0_32 = 8;
    this->f0x3f8_64 = 0;
    this->f0x2e4_32 = 0;
    v3 = (void *)this->f0x2e8_64;
    if ((uint64_t)this + 752 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x2e0_32 = 4;
    this->f0x2e8_64 = 0;
    this->f0x2b4_32 = 0;
    v4 = (void *)this->f0x2b8_64;
    if ((uint64_t)this + 704 != (uint64_t)v4 && v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x2b0_32 = 4;
    this->f0x2b8_64 = 0;
    v5 = (struct class_1463d5a10 *)this->f0x2a8_64;
    if (v5 != NULL) {
        v5->vt->vf0(v5, 1);
    }
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 672)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 560)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor(); return;
}
