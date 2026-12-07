#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141705220.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_14255c8d0.h"

void class_146342a00::dtor()
{
    struct s_14255c8d0_0 *v1;

    this->vt = ((struct class_146342a00_vtbl *)((void *)&g_146342a00));
    v1 = (struct s_14255c8d0_0 *)this->f0x308_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14255c8d0(v1, ((struct s_14105c640_32 *)(((char *)((void *)this)) + 744)));
    }
    this->f0x2a8_64 = 5;
    this->f0x1e8_64 = (uint64_t)&g_1463344a0;
    this->f0x218_64 = 2;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor(); return;
}
