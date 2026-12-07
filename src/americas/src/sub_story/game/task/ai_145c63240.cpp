#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c63240.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141e98230.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_145c63240(void *a1)
{
    uint64_t v1;
    uint8_t local_18[12];

    sub_145c63270(((struct s_140004ce0_1 *)(local_18)), a1);
    v1 = *(uint64_u *)local_18;
    if (v1 != 0) {
        sub_145171ef0(*(uint32_u *)&local_18[8]);
    }
    return v1;
}

void sub_145c63270(struct s_145c63270_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fed498)));
    v1 = (void *)local_20;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)v1 + 8)))->ctor_5(*(uint64_u *)a2);
    return;
}

struct class_146546510 *class_146546510::ctor_5(uint64_t a2)
{
    this->vt = ((struct class_146546510_vtbl *)((void *)&g_146546510));
    this->f0x8_64 = a2;
    return this;
}
