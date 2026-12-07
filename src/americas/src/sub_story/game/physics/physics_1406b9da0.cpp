#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406b9da0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

int8_t sub_1406b9da0(void)
{
    return sub_1406b9db0();
}

int8_t sub_1406b9db0(void)
{
    return ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_1406b9dd0();
}

int8_t class_146209258::sub_1406b9dd0()
{
    bool v1;
    uint8_t local_1[1];

    v1 = (int32_t)this->sub_1406b9df0(local_1) > 0;
    return v1;
}

int32_t class_146209258::sub_1406b9df0(void *a2)
{
    int32_t v1, v2;
    uint32_t v3;

    v1 = ((uint32_t (*)(FD_ANYARGS))((fn_t)this->f0x160_64))(((char *)((void *)this)) + 328);
    v2 = this->f0x26_16;
    v3 = this->f0xc_32 - (v2 < v1 ? v2 : v1);
    *(uint8_t *)a2 = v1 < v2;
    return v3;
}
