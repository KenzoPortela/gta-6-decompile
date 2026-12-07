#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1409384c0.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/renderer/renderer_1443652e0.h"
#include "americas/src/sub_story/game/task/ai_14582a140.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b770.h"

struct class_1465e2720 *class_1465e2720::ctor(uint32_t a2)
{
    ((struct class_1465e24a0 *)((struct class_1465e24a0 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465e2720_vtbl *)((void *)&g_1465e2720));
    return this;
}

struct class_1465e2720 *class_1465e2720::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 48);
    }
    return this;
}

uint64_t class_1465e2720__vf17(void)
{
    return (uint64_t)&g_149aae958;
}

void class_1465e2720::dtor()
{
    this->vt = ((struct class_1465e2720_vtbl *)((void *)&g_1465e2720));
    sub_14582a140(((struct class_1465e25e0 *)(this)));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}
