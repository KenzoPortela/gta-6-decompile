#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145917500.h"
#include "americas/src/sub_story/game/weapons/weapons_140e4b640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/network/network_145917570.h"
#include "americas/src/sub_story/game/network/network_145917590.h"

void sub_145917500(uint64_t a1, struct class_146645c00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645c00 *)(a2))->ctor(); return;
}

struct class_146645c00 *class_146645c00::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146645c00_vtbl *)((void *)&g_146645c00));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 36) = 0;
    sub_145917570(((char *)((void *)this)) + 56);
    sub_145917570(((char *)((void *)this)) + 88);
    sub_145917570(((char *)((void *)this)) + 120);
    sub_145917590(((struct s_1420ab780_16 *)(((char *)((void *)this)) + 152)));
    return this;
}
