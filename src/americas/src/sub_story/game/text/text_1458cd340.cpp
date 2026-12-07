#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cd340.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd13c0.h"
#include "americas/src/sub_story/game/text/text_1458cd3c0.h"

void sub_1458cd340(uint64_t a1, struct class_1463ea1e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ea1e0 *)(a2))->ctor(); return;
}

struct class_1463ea1e0 *class_1463ea1e0::ctor()
{
    this->vt = ((struct class_1463ea1e0_vtbl *)((void *)&g_1463ea1e0));
    this->f0x8_32 = 0;
    sub_1458cd3c0(((struct s_140007de0_32 *)(((char *)((void *)this)) + 12)));
    sub_1458cd3c0(((struct s_140007de0_32 *)(((char *)((void *)this)) + 112)));
    sub_1458cd3c0(((struct s_140007de0_32 *)(((char *)((void *)this)) + 212)));
    sub_1458cd3c0(((struct s_140007de0_32 *)(((char *)((void *)this)) + 312)));
    sub_1458cd3c0(((struct s_140007de0_32 *)(((char *)((void *)this)) + 412)));
    sub_1458cd3c0(((struct s_140007de0_32 *)(((char *)((void *)this)) + 512)));
    return this;
}
