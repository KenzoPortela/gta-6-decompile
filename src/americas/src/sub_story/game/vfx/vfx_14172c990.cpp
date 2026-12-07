#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14172c990.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void *sub_14172c990(void *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fed5d8)));
    v1 = (void *)local_20;
    if (v1 == NULL) {
        ((struct class_146698800 *)((struct class_146698800 *)8))->ctor(((struct s_140003340_34 *)(*(uint64_u *)a1)));
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_146698800 *)((struct class_146698800 *)((uint64_t)v1 + 8)))->ctor(((struct s_140003340_34 *)(*(uint64_u *)a1)));
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_146698800 *class_146698800::ctor(struct s_140003340_34 *a2)
{
    uint32_t v1;

    this->vt = ((struct class_146698800_vtbl *)((void *)&g_146698800));
    this->f0x8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    return this;
}
