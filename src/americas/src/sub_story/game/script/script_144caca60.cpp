#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144caca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d760 *sub_144caca60(void)
{
    struct class_14671d760 *v1;

    v1 = (struct class_14671d760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671d760_vtbl *)((void *)&g_14671d760));
        v1->f0x10_32 = 0;
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x18_64 = (uint64_t)&g_146720420;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_144cacaa0(uint64_t a1, struct class_14671d760 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14671d760_vtbl *)((void *)&g_14671d760));
        a2->f0x10_32 = 0;
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x18_64 = (uint64_t)&g_146720420;
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_14671d760 *class_14671d760::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671d760_vtbl *)((void *)&g_14671d760));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
