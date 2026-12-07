#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145942c30.h"
#include "americas/src/sub_story/game/animation/animation_143605520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464782c0 *sub_145942c30(void)
{
    struct class_1464782c0 *v1;

    v1 = (struct class_1464782c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464782c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464782c0 *class_1464782c0::ctor()
{
    this->vt = ((struct class_1464782c0_vtbl *)((void *)&g_1464782c0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    return this;
}
