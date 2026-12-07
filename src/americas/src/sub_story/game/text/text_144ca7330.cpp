#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca7330.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1457a1470.h"

struct class_14671e008 *sub_144ca7330(void)
{
    struct class_14671e008 *v1;

    v1 = (struct class_14671e008 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671e008;
        v1->f0x8_64 = (uint64_t)&g_14671dfe8;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}

void sub_144ca7370(uint64_t a1, struct class_14671e008 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671e008;
        a2->f0x8_64 = (uint64_t)&g_14671dfe8;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}

struct class_14671e008 *class_14671e008::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14671e008;
    this->f0x8_64 = (uint64_t)&g_14671dfe8;
    sub_1457a1470((void *)this + 16);
    if (a2 != 0) {
        sub_144d9c130(this, 32);
    }
    return this;
}
