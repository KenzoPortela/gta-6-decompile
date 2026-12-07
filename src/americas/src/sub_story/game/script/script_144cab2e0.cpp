#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cab2e0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/animation/animation_143150c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a840 *sub_144cab2e0(void)
{
    struct class_14671a840 *v1;

    v1 = (struct class_14671a840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14671a840 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cab310(uint64_t a1, struct class_14671a840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a840 *)(a2))->ctor(); return;
}

struct class_14671a840 *class_14671a840::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->vt = ((struct class_14671a840_vtbl *)((void *)&g_14671a840));
    this->f0x10_64 = (uint64_t)&g_146720420;
    this->f0x18_32 = 0;
    this->f0x20_32 = 0;
    return this;
}

struct class_14671a840 *class_14671a840::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671a840_vtbl *)((void *)&g_14671a840));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
