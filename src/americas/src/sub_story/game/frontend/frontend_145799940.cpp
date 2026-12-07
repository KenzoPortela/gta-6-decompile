#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145799940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/stats/stats_141a93570.h"
#include "americas/src/sub_story/game/scene/scene_141bcd900.h"
#include "americas/src/sub_story/game/audio/audio_145820130.h"

struct class_1465a3228 *class_1465a3228::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1465a3228::dtor()
{
    this->vt = ((struct class_1465a3228_vtbl *)((void *)&g_1465a3228));
    this->sub_1457999a0();
    ((struct class_1465a31f8 *)((struct class_1465a31f8 *)this))->dtor(); return;
}

void class_1465a3228::sub_1457999a0()
{
    this->f0x38_64 = 0;
    sub_1457999b0(((struct class_1465a31f8 *)(this))); return;
}

void sub_1457999b0(struct class_1465a31f8 *a1)
{
    sub_145820180(((struct class_1465a31e8 *)(a1))); return;
}

void class_1465a31f8::dtor()
{
    this->vt = ((struct class_1465a31f8_vtbl *)((void *)&g_1465a31f8));
    sub_1457999b0(this);
    ((struct class_1465a31e8 *)((struct class_1465a31e8 *)this))->dtor(); return;
}
