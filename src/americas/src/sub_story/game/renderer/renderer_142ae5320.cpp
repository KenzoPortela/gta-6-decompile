#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae5320.h"
#include "americas/src/sub_story/game/script/script_1416a5980.h"
#include "americas/src/sub_story/game/script/script_1416a59f0.h"
#include "americas/src/sub_story/game/network/network_141910200.h"
#include "americas/src/sub_story/game/network/network_141912d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d2a20.h"

struct class_14632c970 *sub_142ae5320(void)
{
    struct class_14632c970 *v1;

    v1 = (struct class_14632c970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146323eb0 *)((struct class_146323eb0 *)v1))->ctor();
        v1->vt = ((struct class_14632c970_vtbl *)((void *)&g_14632c970));
        ((struct class_146323190 *)((struct class_146323190 *)((uint64_t)v1 + 48)))->ctor();
    }
    return v1;
}

void sub_142ae5370(uint64_t a1, struct class_14632c970 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146323eb0 *)((struct class_146323eb0 *)a2))->ctor();
        a2->vt = ((struct class_14632c970_vtbl *)((void *)&g_14632c970));
        ((struct class_146323190 *)((struct class_146323190 *)((uint64_t)a2 + 48)))->ctor(); return;
    }
    return;
}

struct class_14632c970 *class_14632c970::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632c970_vtbl *)((void *)&g_14632c970));
    ((struct class_146323eb0 *)((struct class_146323eb0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
