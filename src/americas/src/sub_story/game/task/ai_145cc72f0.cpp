#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145cc72f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146211d70 *class_146211d70::ctor(void *a2, struct s_145cc72f0_2 *a3)
{
    struct s_1450caf90_0 *v1;
    uint64_t v2;
    uint32_t v3;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146211d70_vtbl *)((void *)&g_146211d70));
    this->f0xa0_32 = *(uint32_u *)a2;
    v1 = (struct s_1450caf90_0 *)a3->f0x0_64;
    this->f0xa8_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 168);
    }
    v2 = a3->f0x8_64;
    this->f0xb0_64 = v2;
    this->f0xb8_32 = a3->f0x10_32;
    this->f0xbc_32 = a3->f0x14_32;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = 80;
    } else {
        v3 = 79;
    }
    this->f0x10_32 = v3;
    return this;
}
