#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cac360.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/animation/animation_14314e9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d920 *sub_144cac360(void)
{
    struct class_14671d920 *v1;

    v1 = (struct class_14671d920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->vt = ((struct class_14671d920_vtbl *)((void *)&g_14671d920));
        v1->f0x10_64 = (uint64_t)&g_146720420;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_144cac3b0(uint64_t a1, struct class_14671d920 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->vt = ((struct class_14671d920_vtbl *)((void *)&g_14671d920));
        a2->f0x10_64 = (uint64_t)&g_146720420;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14671d920 *class_14671d920::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671d920_vtbl *)((void *)&g_14671d920));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
