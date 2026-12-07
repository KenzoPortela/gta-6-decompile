#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434673b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_146411930__ctor(struct class_146411930 *self)
{
    if (self != NULL) {
        self->vt = (void *)&g_146411930;
        self->f0x8_64 = 0;
    }
    return;
}

void sub_1434673d0(void)
{
    sub_143ddf020(&g_148765410); return;
}

struct class_146411930 *class_146411930::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = (void *)&g_146411930;
    v1 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)this + 8);
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(this, 16);
    }
    return this;
}

void class_146411930::vf4(struct class_146411930 *a2)
{
    struct s_1450caf90_0 *v1;

    if (a2 != NULL) {
        a2->vt = (void *)&g_146411930;
        v1 = (struct s_1450caf90_0 *)this->f0x8_64;
        a2->f0x8_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_1450caf90(v1, (void *)a2 + 8); return;
        }
    }
    return;
}
