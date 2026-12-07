#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/audio/audio_142128a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14668ca10__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9a10;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd9410 + 104));
        *(uint64_u *)&g_149fe9a10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668ca10__vf2_off1(void)
{
    return *(ptr_u *)&g_146dd9410;
}

uint64_t class_14668ca10__vf3_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9a18;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd9410 + 104));
        *(uint64_u *)&g_149fe9a18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668ca10__vf4_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9a20;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd9410 + 104));
        *(uint64_u *)&g_149fe9a20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *sub_1448d4a70(void)
{
    return *(ptr_u *)&g_146d84170;
}

struct s_1448d4ac0_0 *sub_1448d4a80(void)
{
    struct s_1448d4ac0_0 *v1;

    v1 = (struct s_1448d4ac0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_1448d4ac0(v1);
    }
    return v1;
}

void sub_1448d4ab0(uint64_t a1, struct s_1448d4ac0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1448d4ac0(a2); return;
}

struct s_1448d4ac0_0 *sub_1448d4ac0(struct s_1448d4ac0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = (uint64_t)&g_146720420;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x28_32 = 0;
    }
    return a1;
}

uint64_t class_14668c990__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe99f8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6188 + 104));
        *(uint64_u *)&g_149fe99f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668c990__vf2(void)
{
    return *(ptr_u *)&g_146dd6188;
}

uint64_t class_14668c960__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe99e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6140 + 104));
        *(uint64_u *)&g_149fe99e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
