#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b52b60.h"
#include "americas/src/sub_story/game/script/script_14100ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_142010480.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ed280.h"

void sub_145b52b60(uint64_t a1, struct class_1463e3020 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e3020 *)(a2))->ctor(); return;
}

struct class_1463e3020 *class_1463e3020::ctor()
{
    this->vt = ((struct class_1463e3020_vtbl *)((void *)&g_1463e3020));
    this->f0x8_64 = 0;
    this->f0x10_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    sub_14100ae10(((char *)((void *)this)) + 104);
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0x9e_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb6_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    return this;
}
