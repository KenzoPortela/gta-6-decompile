#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1410bc8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/script/script_14085dea0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/camera/camera_140e9df00.h"
#include "americas/src/sub_story/game/task/ai_1410bc550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146537470 *class_146537470::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146537470_vtbl *)((void *)&g_146537470));
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 672)))->dtor();
    ((struct class_1465375a0 *)((struct class_1465375a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_1465375a0::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1465375a0_vtbl *)((void *)&g_1465375a0));
    this->sub_1410bc960();
    v1 = (struct s_1450cb0e0_0 *)this->f0x1f0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 496);
    }
    this->f0x1f0_64 = 0;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 192))); return;
}

void class_1465375a0::sub_1410bc960()
{
    struct class_1465f6180 *v1;

    v1 = (struct class_1465f6180 *)this->f0x1e8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0(v1, 1);
        this->f0x1e8_64 = 0;
    }
    ((struct class_1465382e0 *)((struct class_1465382e0 *)((uint64_t)this + 16)))->vf1(); return;
}
