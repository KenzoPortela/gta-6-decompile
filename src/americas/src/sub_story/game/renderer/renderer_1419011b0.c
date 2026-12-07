#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419011b0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a744f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74a40.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"

uint64_t sub_1419011b0(uint8_t a1)
{
    *(uint8_t *)&g_1497df841 = 1;
    *(uint8_t *)&g_1497df844 = 1;
    *(uint16_u *)&g_1497df848 = 0;
    *(uint8_t *)&g_1497df846 = 1;
    return sub_1419011e0(a1);
}

struct s_1419011e0_16 *sub_1419011e0(uint8_t a1)
{
    struct s_1419011e0_32 *v1;
    struct s_1419011e0_33 *v2;
    struct s_1419011e0_16 *v3;

    sub_141901250(0, a1);
    v1 = *(ptr_u *)&g_1491884f8;
    if (v1 != NULL) {
        v1->f0x30_32 = 0x800000;
    }
    sub_141901250(1, a1);
    v2 = *(ptr_u *)&g_1491884f8;
    if (v2 != NULL) {
        v2->f0x30_32 = 0x800000;
    }
    sub_141901250(2, a1);
    v3 = *(ptr_u *)&g_1491884f8;
    if (v3 != NULL) {
        v3->f0x30_32 = 0x800000;
    }
    return v3;
}

void sub_141901250(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1;
    *(uint8_t *)(g_1497df838 + v1) = 1;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        *(uint8_t *)(g_1497df83b + v1) = 1;
        *(uint8_t *)(g_1497df83e + v1) = 0;
    }
    return;
}
