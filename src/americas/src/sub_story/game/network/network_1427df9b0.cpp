#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427df9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/task/ai_141e27080.h"
#include "americas/src/sub_story/game/network/network_1427df440.h"
#include "americas/src/sub_story/game/network/network_1427df920.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_1458621d0.h"
#include "americas/src/sub_story/game/network/network_145862350.h"

int8_t class_1462f0170::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427dfb50)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = ((struct class_1462efed0 *)((struct class_1462efed0 *)__noarg))->vf1(&local_20);
    }
    return v3;
}

void *class_1462f0170__vf2(uint64_t a1, void *a2)
{
    sub_1427dfb50(a2);
    return a2;
}

void *sub_1427dfa10(uint64_t a1, void *a2)
{
    class_1462efed0__vf2(((uint64_t)((struct class_1462efed0 *)__noarg)), a2);
    return a2;
}

uint64_t class_1462f0170::vf10()
{
    if (this->f0x20_8 != 1) {
        sub_1427dfa80(((struct class_1462efed0 *)(this)));
    } else {
        sub_1427dfad0(((struct class_1462efed0 *)(this)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

uint64_t class_1462f0170::vf19()
{
    if (this->f0x20_8 != 1) {
        return ((uint64_t)(sub_1427dfad0(((struct class_1462efed0 *)(this)))).reg[0]);
    }
    return ((uint64_t)(sub_1427dfa80(((struct class_1462efed0 *)(this)))).reg[0]);
}

__regs_t sub_1427dfa80(struct class_1462efed0 *a1)
{
    struct s_1427dfa80_32 *v1;
    uint128_t v2;
    struct s_145862350_0 *v3;

    v1 = (struct s_1427dfa80_32 *)a1->vt->vf26(a1,   &v2);
    if (v1 != NULL) {
        v1 = (struct s_1427dfa80_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v3 = ((struct s_140983c40_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 4224)));
            if (v3 != NULL) {
                return __tailcall(sub_145862350(v3, 1024));
            }
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}

__regs_t sub_1427dfad0(struct class_1462efed0 *a1)
{
    struct s_1427dfad0_32 *v1;
    uint128_t v2;
    struct s_145862320_0 *v3;

    v1 = (struct s_1427dfad0_32 *)a1->vt->vf26(a1,   &v2);
    if (v1 != NULL) {
        v1 = (struct s_1427dfad0_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v3 = ((struct s_14006d0b0_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 4224)));
            if (v3 != NULL) {
                return __tailcall(sub_145862320(v3, 1024));
            }
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}

void *class_1462efed0__vf2(uint64_t a1, void *a2)
{
    sub_1427dfb40(a2);
    return a2;
}

void sub_1427dfb40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918d28;
    return;
}

void sub_1427dfb50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918dd0;
    return;
}

int8_t class_1462efed0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427dfb40)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = ((struct class_1462efbd0 *)((struct class_1462efbd0 *)__noarg))->vf1(&local_20);
    }
    return v3;
}
