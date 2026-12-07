#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c5d430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1467137d0 *sub_144c5d430(uint64_t a1)
{
    struct class_1467137d0 *v1;
    uint64_t v2;
    struct s_144c5d430_36 *v3;
    uint8_t v4;

    v1 = (struct class_1467137d0 *)sub_144f97130(104);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = (void *)&g_146712d60;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v2 == 0) {
        v1->f0x28_32 = 0;
    }
    v1->f0x30_64 = 0;
    v1->f0x20_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0((void *)v1 + 56);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v1->f0x48_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v4 = v3->f0x8_8;
        v1->f0x5c_8 = 0;
        v1->vt = (void *)&g_1467137d0;
        if (v4 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
    } else {
        v1->f0x48_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x5c_8 = 0;
        v1->vt = (void *)&g_1467137d0;
    }
    if (*(uint64_u *)v2 == 0) {
        v1->f0x60_32 = 0;
    }
    v1->f0x64_32 = 0;
    return v1;
}

struct class_1467137d0 *sub_144c5d570(uint64_t a1, void *a2)
{
    struct class_1467137d0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a2;
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->f0x18_64 = 0;
    v1->vt = (void *)&g_146712d60;
    v1->f0x20_64 = (uint64_t)&g_1461d20b0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v2 == 0) {
        v1->f0x28_32 = 0;
    }
    v1->f0x30_64 = 0;
    v1->f0x20_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0((void *)v1 + 56);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1->f0x48_32 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    v1->f0x5c_8 = 0;
    v1->vt = (void *)&g_1467137d0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        v1->f0x60_32 = 0;
    }
    v1->f0x64_32 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 112;
    return v1;
}
