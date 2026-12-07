#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18be0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/animation/animation_1431a51b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b18be0(void)
{
    struct class_1463cf6a0 *v1;

    sub_145b18c50();
    v1 = (struct class_1463cf6a0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463cf6a0 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14983c0e8 = v1;
    *(ptr_u *)&g_14ab3cea8 = v1;
    return;
}

struct class_1463cf6a0 *class_1463cf6a0::ctor()
{
    this->vt = ((struct class_1463cf6a0_vtbl *)((void *)&g_1463cf6a0));
    this->f0x1f_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}

void sub_145b18c50(void)
{
    struct s_145b18c50_32 *v1;
    uint64_t v2, v4;
    struct s_145b18c50_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x1d3bdac5, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 197), 197);
    v3 = (struct s_145b18c50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 48);
    }
    v4 = local_18;
    *(ptr_u *)&g_148007f70 = v3;
    sub_144fd9d80(v4);
    return;
}
