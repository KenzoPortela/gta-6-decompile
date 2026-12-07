#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1458ee3d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/streaming/streaming_141e9ab20.h"
#include "americas/src/sub_story/game/animation/animation_144952870.h"
#include "americas/src/sub_story/game/animation/animation_144952890.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_1458ee3d0(void)
{
    return sub_1458ee3e0();
}

uint64_t sub_1458ee3e0(void)
{
    uint64_t v1;
    uint8_t local_18[12];

    sub_1458ee410(((struct s_140004ce0_1 *)(local_18)));
    v1 = *(uint64_u *)local_18;
    if (v1 != 0) {
        sub_145171ef0(*(uint32_u *)&local_18[8]);
    }
    return v1;
}

void sub_1458ee410(struct s_1458ee410_0 *a1)
{
    void *v1;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_149fed8f8)));
    v1 = (void *)local_18;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    ((struct class_1466988c0 *)((struct class_1466988c0 *)((uint64_t)v1 + 8)))->ctor();
    return;
}

struct class_1466988c0 *class_1466988c0::ctor()
{
    this->vt = ((struct class_1466988c0_vtbl *)((void *)&g_1466988c0));
    sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)this)) + 16)), 1);
    return this;
}
