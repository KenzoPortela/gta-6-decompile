#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142333e20.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/control/control_142260c90.h"
#include "americas/src/sub_story/game/control/control_142260db0.h"
#include "americas/src/sub_story/game/control/control_142260ee0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_142333e10.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_145801650.h"

int8_t class_1461b92c0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142333fb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b44b0__vf3(((uint64_t)((struct class_1461b44b0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b92c0__vf4(uint64_t a1, void *a2)
{
    sub_142333fb0(a2);
    return a2;
}

void *sub_142333e80(uint64_t a1, void *a2)
{
    class_1461b44b0__vf4(((uint64_t)((struct class_1461b44b0 *)__noarg)), a2);
    return a2;
}

void class_1461b92c0::vf14()
{
    ((struct class_1461b44b0 *)((struct class_1461b44b0 *)this))->vf14(); return;
}

void class_1461b92c0::vf19(uint8_t a2)
{
    if (a2 == 0) {
        return;
    }
    this->vt->vf20(this); return;
}

void class_1461b92c0::vf20()
{
    sub_142333ed0(this); return;
}

void sub_142333ed0(struct class_1461b92c0 *a1)
{
    struct s_142a26980_0 *v1;
    struct s_140591110_0 *v2;
    uint32_t v3;
    uint8_t local_28[12];

    v1 = (struct s_142a26980_0 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_141998570(local_28);
    v2 = (struct s_140591110_0 *)sub_142a26980(v1, local_28);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x48_32;
    if (v3 == 0x5829d3a) {
        *(ptr_u *)local_28 = (void *)&g_1461bbee0;
    } else if (v3 != 0x62996ffd) {
        *(ptr_u *)local_28 = (void *)&g_146316ec0;
        *(uint32_u *)&local_28[8] = v3;
    } else {
        *(ptr_u *)local_28 = (void *)&g_146316f10;
        *(uint8_t *)&local_28[8] = 1;
    }
    sub_140591110(v2, ((uint64_t)(local_28)));
    return;
}

void *class_1461b44b0__vf4(uint64_t a1, void *a2)
{
    sub_142333f80(a2);
    return a2;
}

void sub_142333f80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468637d0;
    return;
}

uint64_t sub_142333f90(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a76c : 0;
}

void sub_142333fb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867d70;
    return;
}

int8_t class_1461b44b0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142333f80)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}
