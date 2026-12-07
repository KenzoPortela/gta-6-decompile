#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fb1eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141972c90(void *a1, uint64_t a2)
{
    void *v1, *v5;
    int32_t v2;
    uint64_t v3, v4;
    uint8_t local_128[264];

    v1 = (void *)sub_140968480(a1, 1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return NULL;
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 48))(v1, a1)   != 4), 0)) {
        return sub_141972dc0(sub_141972d70(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1));
    }
    v2 = a2 != 0 ? (uint32_t)a2 : 0x80000;
    v3 = sub_144f97130((uint32_t)v2);
    v4 = VCALL(v1, 11)(v1, a1, v3, (uint32_t)v2);
    if (__builtin_expect(!!((int32_t)v4 >= 1 && (int32_t)v4 <= v2), 1)) {
        sub_1414e7eb0(local_128, 256, v3, (uint32_t)v4, 1, a1);
        v5 = (void *)sub_141972f80(local_128, __noarg, __noarg);
        return v5;
    }
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    if ((int32_t)v4 < 0) {
        return NULL;
    }
    return sub_141972dc0(sub_141972d70(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1));
}

uint64_t sub_141972d70(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_140968480(a1, a2);
    if (v1 != NULL) {
        v2 = VCALL(v1, 4)(v1, a1, (uint32_t)a2);
        if (v2 != -1) {
            return sub_141fb1eb0(v2, v1);
        }
    }
    return 0;
}

uint64_t sub_141972dc0(struct s_141972e90_0 *a1)
{
    struct s_141972dc0_33 *v1;
    uint8_t v2, v4;
    struct s_141972dc0_35 *v3;
    uint64_t v5;
    void *v6;
    struct s_141972dc0_36 *v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(ptr_u *)v5;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v6 = *(ptr_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v7->f0x8_8;
        }
        *(ptr_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v5;
    }
    return sub_141972e90(a1, v6);
}

uint64_t sub_141972e90(struct s_141972e90_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_138[264];

    if (sub_141972f70(a1->f0x0_64, a1->f0x8_64)   > 0x7fffffff) {
        return (uint64_t)a1;
    }
    v1 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(a1->f0x0_64, a1->f0x8_64);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
        v3 = 0;
    } else {
        v2 = (void *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(a2, v1, 16);
        if (v2 == NULL) {
            return (uint64_t)a1;
        }
        sub_1451d2260(a1, v2, v1);
        v3 = v1;
    }
    sub_1414e7eb0(local_138, 256, v2, v3, 1, "unavailable");
    sub_140048b50(a1);
    a1 = (struct s_141972e90_0 *)sub_141972f80(local_138, __noarg, __noarg);
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        sub_140093420(a2, v2);
    }
    return (uint64_t)a1;
}

uint64_t sub_141972f70(void *a1, uint64_t a2)
{
    return VCALL(a1, 20)(a1, a2);
}

uint64_t sub_141972f80(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f6250 + 32))(&g_1478f6250, a1, 1);
    if (v1 == -1) {
        return 0;
    }
    return sub_141fb1eb0(v1, &g_1478f6250);
}
