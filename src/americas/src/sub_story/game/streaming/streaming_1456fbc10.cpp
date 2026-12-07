#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456fbc10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/stats/stats_141cac6f0.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4410.h"
#include "americas/src/sub_story/game/control/control_142a550e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"

int8_t sub_1456fbc10(struct s_1456fbc10_0 *a1, uint64_t a2, struct s_1456fc0c0_1 *a3)
{
    uint32_t v1, v2, v3, v9, v13, v15, v17, v18;
    void *v4, *v7, *v8, *v10, *v22;
    uint64_t v5, v6, v11, v14, v19, v21;
    uint8_t v12;
    int32_t v16, v20;
    struct s_1456fbc10_32 *v23;
    uint8_t local_228[32];
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_200[16];
    uint8_t local_1f0[196];
    uint8_t local_128[32];
    uint8_t local_108[196];

    v1 = (uint32_t)sub_1456fbf10(a1);
    if (__builtin_expect(!!(v1 != -1), 0)) {
        return v1 == -1;
    }
    sub_1456fc0c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), a3);
    v2 = a1->f0x2c_32;
    *(uint128_t *)local_128 = 0;
    v3 = v2 - 1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1456fc520(0, 0, 0);
    } else {
        v4 = (void *)a1->f0x30_64;
        v5 = (uint64_t)v2 << 7;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            *(uint32_u *)local_200 = *(uint32_u *)(((char *)(v7)) + 88);
            local_208 = *(uint32_u *)(((char *)(v7)) + 100);
            sub_1456fbf20(((struct s_140003fc0_0 *)(local_128)), &local_208, local_200);
            v6 = v6 + 128;
        } while (v5 != v6);
        v8 = *(ptr_u *)&local_128[8];
        v9 = *(uint32_u *)&local_128[4];
        sub_1456fc520(v8, ((struct s_140005030_32 *)(((char *)(v8)) + ((uint64_t)v9 << 3))), v9);
        if (v9 == 0) {
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
        } else {
            v10 = (void *)a1->f0x30_64;
            v11 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            for (;;) {
                v12 = v11 - 1;
                *(uint32_u *)(((char *)(v10)) + ((uint32_t)v12 << 7) + 100) = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3));
                if (v9 > (uint8_t)v11) {
                    v11 = (uint64_t)(uint8_t)v11 + 1;
                } else {
                    break;
                }
            }
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v13 = a1->f0x8_32;
    *(v256_u *)&local_1f0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1f0 = v256(0, 0, 0, 0);
    if (v13 == 0) {
        v14 = 0;
    } else {
        *(uint32_u *)local_1f0 = v13;
        v14 = 1;
    }
    v15 = v14 + 1;
    *(uint32_u *)&local_1f0[192] = v15;
    *(uint32_u *)(local_228 + ((uint64_t)(uint32_t)v14 << 2) + 56) = 0x9c9d78e3;
    *(ptr_u *)local_200 = local_1f0;
    *(uint64_u *)&local_200[8] = v15;
    sub_141b19d80(&local_204, v3);
    v16 = *(uint32_u *)&local_1f0[192];
    v17 = local_204;
    if (v17 == 0) {
        v18 = v16;
        v19 = v16;
    } else {
        *(uint32_u *)&local_1f0[192] = v16 + 1;
        *(uint32_u *)(local_228 + ((int64_t)v16 << 2) + 56) = v17;
        v20 = *(uint32_u *)&local_1f0[192];
        *(ptr_u *)local_200 = local_1f0;
        *(uint64_u *)&local_200[8] = v20;
        v18 = v20;
        v19 = v20;
    }
    *(uint32_u *)&local_128[8] = 1;
    *(ptr_u *)local_128 = (void *)&g_146318d70;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_108[192] = v18;
    if (v18 == 0) {
        v21 = 0;
    } else {
        memcpy(local_108, local_1f0, v19 << 2);
        v21 = *(int32_u *)&local_108[192];
    }
    *(ptr_u *)&local_128[16] = local_108;
    *(uint64_u *)&local_128[24] = v21;
    v22 = ((char *)((void *)a1)) + 56;
    v23 = (struct s_1456fbc10_32 *)sub_144f97130(48);
    if (v23 != NULL) {
        *(uint128_u *)v23 = 0;
        v23->f0x10_64 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v23))->ctor_14();
        v23->f0x0_64 = (uint64_t)&g_1466259a0;
        v23->f0x10_64 = (uint64_t)&g_1466259f8;
        v23->f0x18_64 = 0;
        v23->f0x20_32 = 0;
        v23->f0x18_64 = VCALL(local_128, 1)(local_128);
        v23->f0x0_64 = (uint64_t)&g_146625940;
        v23->f0x10_64 = (uint64_t)&g_1461af828;
        v23->f0x28_8 = 0;
    }
    sub_141b19dd0(((struct class_1463158c0 *)(v22)), v23);
    sub_1456fbfe0(((struct s_1456fc1f0_0 *)(((uint64_t)(a1->f0x2c_32 - 1) << 7) + a1->f0x30_64)), ((struct s_1403873b0_32 *)(local_200)));
    return v1 == -1;
}

uint64_t sub_1456fbf10(void *a1)
{
    return VCALL(a1, 11)(a1);
}

void sub_1456fbf20(struct s_1456fbf20_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1456fc040(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3);
        *(uint32_u *)v4 = *(uint32_u *)a2;
        *(uint32_u *)(((char *)(v4)) + 4) = *(uint32_u *)a3;
    }
    return;
}

int32_t sub_1456fbf80(struct s_1456fbf80_0 *a1, struct s_1456fbf80_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 7;
    for (;;) {
        if ((uint8_t)sub_1406d3bd0(a2->f0x64_32, *(uint32_u *)(((char *)(v3)) + 100)) != 0) break;
        if (__builtin_expect(!!(v4 == 128), 1)) {
            return 0xffffffff;
        }
        v3 = ((char *)(v3)) + 128;
        v4 = v4 - 128;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 7);
}

void sub_1456fbfe0(struct s_1456fc1f0_0 *a1, struct s_1456fbfe0_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0xd0_32;
    v2 = ((char *)((void *)a2)) + 16;
    a2->f0xd0_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v1 << 2) + 16) = 0xc0dfe6a4;
    v3 = (int32_t)a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = v3;
    sub_1456fc1f0(a1, a2);
    if (a2->f0x8_64 != 0) {
        v4 = (int64_t)(int32_t)a2->f0xd0_32 - 1;
        a2->f0xd0_32 = v4;
        a2->f0x0_64 = (uint64_t)v2;
        a2->f0x8_64 = v4;
    }
    return;
}

void sub_1456fc040(struct s_1456fc040_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8;
    uint32_t v2;
    void *v3, *v6, *v7;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(uint32_u *)(((char *)(v6)) + 4) = *(uint32_u *)(((char *)(v7)) + 4);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1456fc0c0(struct s_1456fc0c0_0 *a1, struct s_1456fc0c0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = v1 >> 1;
        ((struct s_144fd9d80_16 * (*)(FD_ANYARGS))sub_145845bf0)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    a1->f0x4_32 = v3 + 1;
    v4 = (void *)a1->f0x8_64;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 7);
        *(uint64_u *)v5 = a2->f0x0_64;
        *(uint64_u *)(((char *)(v5)) + 8) = sub_144fb5bf0(((void *)(a2->f0x8_64)), 0xffffffff);
        *(uint64_u *)(((char *)(v5)) + 16) = sub_144fb5bf0(((void *)(a2->f0x10_64)), 0xffffffff);
        *(uint128_u *)(((char *)(v5)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        *(uint32_u *)(((char *)(v5)) + 40) = a2->f0x28_32;
        *(uint32_u *)(((char *)(v5)) + 44) = a2->f0x2c_32;
        *(uint32_u *)(((char *)(v5)) + 48) = a2->f0x30_32;
        *(uint32_u *)(((char *)(v5)) + 52) = a2->f0x34_32;
        *(uint32_u *)(((char *)(v5)) + 56) = a2->f0x38_32;
        *(uint32_u *)(((char *)(v5)) + 60) = a2->f0x3c_32;
        *(uint32_u *)(((char *)(v5)) + 64) = a2->f0x40_32;
        *(uint32_u *)(((char *)(v5)) + 68) = a2->f0x44_32;
        *(uint32_u *)(((char *)(v5)) + 72) = a2->f0x48_32;
        *(uint32_u *)(((char *)(v5)) + 76) = a2->f0x4c_32;
        *(uint32_u *)(((char *)(v5)) + 80) = a2->f0x50_32;
        *(uint8_t *)(((char *)(v5)) + 92) = a2->f0x5c_8;
        *(uint32_u *)(((char *)(v5)) + 88) = a2->f0x58_32;
        *(uint32_u *)(((char *)(v5)) + 96) = a2->f0x60_32;
        *(uint32_u *)(((char *)(v5)) + 100) = a2->f0x64_32;
        *(uint64_u *)(((char *)(v5)) + 104) = a2->f0x68_64;
        *(uint64_u *)(((char *)(v5)) + 112) = sub_144fb5bf0(((void *)(a2->f0x70_64)), 0xffffffff);
        *(uint32_u *)(((char *)(v5)) + 120) = a2->f0x78_32;
    }
    return;
}

void sub_1456fc1f0(struct s_1456fc1f0_0 *a1, struct s_1456fc1f0_1 *a2)
{
    int32_t v1, v12;
    void *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v13;
    uint8_t local_48[8];
    uint64_t local_40;

    v1 = a2->f0xd0_32;
    v2 = ((char *)((void *)a2)) + 16;
    a2->f0xd0_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v1 << 2) + 16) = 0x1709c839;
    v3 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v3;
    sub_1403877d0(((struct s_140005030_32 *)(&local_40)), v2, (int64_t)(int32_t)v3);
    a1->f0x28_64 = local_40;
    a2->f0xd0_32 = v3 > 1 ? v3 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v3 == 0 ? 0 : v3 - 1) << 2) + 16) = 0x9a363b1d;
    v4 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v4;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v4);
    a1->f0x30_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v4 > 1 ? v4 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v4 == 0 ? 0 : v4 - 1) << 2) + 16) = 0xb6bbf154;
    v5 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v5;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v5);
    a1->f0x34_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v5 > 1 ? v5 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v5 == 0 ? 0 : v5 - 1) << 2) + 16) = 0x2db8d1aa;
    v6 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v6;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v6);
    a1->f0x38_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v6 > 1 ? v6 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v6 == 0 ? 0 : v6 - 1) << 2) + 16) = 0x8a0d95ff;
    v7 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v7;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v7);
    a1->f0x3c_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v7 > 1 ? v7 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v7 == 0 ? 0 : v7 - 1) << 2) + 16) = 0xdf54f9f0;
    v8 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v8;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v8);
    a1->f0x40_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v8 > 1 ? v8 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v8 == 0 ? 0 : v8 - 1) << 2) + 16) = 0x274d66fe;
    v9 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v9;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v9);
    a1->f0x44_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v9 > 1 ? v9 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v9 == 0 ? 0 : v9 - 1) << 2) + 16) = 0xf992b97a;
    v10 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v10;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v10);
    a1->f0x48_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v10 > 1 ? v10 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v10 == 0 ? 0 : v10 - 1) << 2) + 16) = 0x20a6122a;
    v11 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (int32_t)v11;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)(int32_t)v11);
    a1->f0x4c_32 = *(uint32_u *)&local_48[4];
    a2->f0xd0_32 = v11 > 1 ? v11 : 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)(v11 == 0 ? 0 : v11 - 1) << 2) + 16) = 0x993eecf2;
    v12 = a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = v12;
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), v2, (int64_t)v12);
    a1->f0x50_32 = *(uint32_u *)&local_48[4];
    if (v12 != 0) {
        v13 = (int64_t)v12 - 1;
        a2->f0xd0_32 = v13;
        a2->f0x0_64 = (uint64_t)v2;
        a2->f0x8_64 = v13;
    }
    return;
}

void sub_1456fc520(void *a1, struct s_1456fc520_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v16, v18, v24, v43, v46, v50, v53, v54, v61, v76, v84, v138, v147;
    struct s_1456fc520_1 *v2, *v15, *v30, *v41, *v98, *v105, *v109, *v125;
    uint64_t v3, v5, v8, v9, v11, v17, v19, v20, v21, v22, v25, v31;
    void *v10, *v12, *v14, *v23, *v26, *v28, *v29, *v33, *v38, *v44, *v47, *v48, *v55, *v56, *v64, *v66,
        *v67, *v70, *v71, *v73, *v74, *v79, *v81, *v86, *v96, *v97, *v100, *v103, *v106, *v111, *v112,
        *v116, *v119, *v121, *v122, *v124, *v126, *v128, *v130, *v132, *v134, *v135, *v136, *v137, *v142,
        *v143, *v146, *v148, *v149;
    int32_t v13, v27, v32, v34, v36, v37, v45, v49, v52, v57, v59, v60, v62, v65, v68, v72, v75, v77,
        v80, v82, v85, v87, v88, v90, v91, v99, v101, v107, v108, v140, v141, v144, v145;
    uint32_t v35, v39, v40, v42, v51, v58, v63, v69, v78, v83, v92, v93, v94, v95, v102, v104, v110, v113,
        v114, v115, v117, v118, v120, v123, v127, v129, v131, v133, v139;
    bool v89;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(int32_u *)(((char *)(v10)) + 20) < *(int32_u *)(((char *)(v10)) + 12)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = ((char *)(a1)) + (v11 << 3);
                            v13 = *(uint32_u *)(((char *)(v12)) + 4);
                            if (v13 >= (int32_t)(uint32_t)(v7 >> 32)) break;
                            v14 = ((char *)(a1)) + (v8 << 3);
                            *(uint32_u *)v14 = *(uint32_u *)v12;
                            *(uint32_u *)(((char *)(v14)) + 4) = v13;
                            if (v11 < v3) {
                                v8 = v11;
                                goto continue_b88;
                            }
                            v8 = v11;
                        }
                    }
                continue_b88:
                    *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    v15 = ((struct s_140005030_32 *)(((char *)((void *)a2)) - 8));
                    v16 = *(uint64_u *)v15;
                    v15->f0x0_32 = *(uint32_u *)a1;
                    *(uint32_u *)(((char *)((void *)a2)) - 4) = *(uint32_u *)(((char *)(a1)) + 4);
                    v17 = (uint64_t)v15 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (__builtin_expect(!!(v20 < 1), 0)) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = ((char *)(a1)) + (v22 << 4);
                            if (*(int32_u *)(((char *)(v23)) + 20) < *(int32_u *)(((char *)(v23)) + 12)) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v22 << 3)) = *(uint64_u *)(((char *)(a1)) + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b109;
                    for (;;) {
                        v24 = v21 - 1;
                        v25 = v24 >> 1;
                        v26 = ((char *)(a1)) + (v25 << 3);
                        v27 = *(uint32_u *)(((char *)(v26)) + 4);
                        if (v27 >= (int32_t)(uint32_t)(v16 >> 32)) break;
                        v28 = ((char *)(a1)) + (v21 << 3);
                        *(uint32_u *)v28 = *(uint32_u *)v26;
                        *(uint32_u *)(((char *)(v28)) + 4) = v27;
                        if (v24 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v25;
                    }
                continue_b109:
                    *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = v16;
                    a2 = v15;
                } while (v17 > 8);
                return;
            }
            v29 = ((char *)((void *)a2)) - 8;
            v30 = ((struct s_140005030_32 *)(((char *)(a1)) + (v3 << 3)));
            v31 = (int64_t)((uint64_t)v29 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v31 < 41), 0)) {
                v32 = v30->f0x4_32;
                v33 = ((char *)(a1)) + 4;
                v34 = *(uint32_u *)v33;
                if (v32 < v34) {
                    v30->f0x0_32 = *(uint32_u *)a1;
                    v35 = v30->f0x0_32;
                    *(uint32_u *)a1 = v35;
                    v30->f0x4_32 = v34;
                    *(uint32_u *)v33 = v32;
                    v36 = v30->f0x4_32;
                    v37 = v32;
                } else {
                    v36 = v32;
                    v37 = v34;
                }
                v38 = ((char *)((void *)a2)) - 4;
                if (*(int32_u *)v38 < v36) {
                    if (v29 != v30) {
                        *(uint32_u *)v29 = v30->f0x0_32;
                        v39 = *(uint32_u *)v29;
                        v30->f0x0_32 = v39;
                        *(uint32_u *)v38 = v30->f0x4_32;
                        v40 = *(uint32_u *)v38;
                        v30->f0x4_32 = v40;
                        v36 = v40;
                        v37 = *(uint32_u *)v33;
                    }
                    if (v36 >= v37) {
                        v41 = v30;
                    } else {
                        v30->f0x0_32 = *(uint32_u *)a1;
                        v42 = v30->f0x0_32;
                        *(uint32_u *)a1 = v42;
                        v30->f0x4_32 = v37;
                        *(uint32_u *)v33 = v36;
                        v41 = v30;
                    }
                } else {
                    v41 = v30;
                }
            } else {
                v43 = v31 + 1;
                v44 = ((char *)(a1)) + 4;
                v45 = *(uint32_u *)v44;
                v46 = v43 & 0xfffffffffffffff8;
                v47 = ((char *)(a1)) + v46;
                v48 = ((char *)(v47)) + 4;
                v49 = *(uint32_u *)v48;
                v50 = v43 >> 3;
                if (v49 < v45) {
                    *(uint32_u *)v47 = *(uint32_u *)a1;
                    v51 = *(uint32_u *)v47;
                    *(uint32_u *)a1 = v51;
                    *(uint32_u *)v48 = v45;
                    *(uint32_u *)v44 = v49;
                    v52 = *(uint32_u *)v48;
                } else {
                    v52 = v49;
                }
                v53 = v50 << 1;
                v54 = v50 << 4;
                v55 = ((char *)(a1)) + v54;
                v56 = ((char *)(v55)) + 4;
                v57 = *(uint32_u *)v56;
                if (v57 < v52) {
                    *(uint32_u *)v55 = *(uint32_u *)v47;
                    v58 = *(uint32_u *)v55;
                    *(uint32_u *)v47 = v58;
                    *(uint32_u *)v56 = v52;
                    *(uint32_u *)v48 = v57;
                    v59 = *(uint32_u *)v44;
                    if (v57 < v59) {
                        *(uint32_u *)a1 = v58;
                        *(uint32_u *)v47 = *(uint32_u *)a1;
                        *(uint32_u *)v48 = v59;
                        *(uint32_u *)v44 = v57;
                    }
                }
                v60 = v30->f0x4_32;
                v61 = -v50;
                v62 = *(uint32_u *)(((char *)((void *)v30)) - v46 + 4);
                if (v60 < v62) {
                    v63 = v30->f0x0_32;
                    v64 = ((char *)((void *)v30)) + (v61 << 3);
                    *(uint32_u *)v64 = v63;
                    v30->f0x0_32 = *(uint32_u *)v64;
                    v30->f0x4_32 = v62;
                    *(uint32_u *)(((char *)(v64)) + 4) = v60;
                    v65 = v30->f0x4_32;
                } else {
                    v65 = v60;
                }
                v66 = ((char *)((void *)v30)) + v46;
                v67 = ((char *)(v66)) + 4;
                v68 = *(uint32_u *)v67;
                if (v68 < v65) {
                    *(uint32_u *)v66 = v30->f0x0_32;
                    v69 = *(uint32_u *)v66;
                    v30->f0x0_32 = v69;
                    *(uint32_u *)v67 = v65;
                    v30->f0x4_32 = v68;
                    v70 = ((char *)((void *)v30)) + (v61 << 3);
                    v71 = ((char *)(v70)) + 4;
                    v72 = *(uint32_u *)v71;
                    if (v68 < v72) {
                        *(uint32_u *)v70 = v69;
                        v30->f0x0_32 = *(uint32_u *)v70;
                        v30->f0x4_32 = v72;
                        *(uint32_u *)v71 = v68;
                    }
                }
                v73 = ((char *)(v29)) + (v61 << 3);
                v74 = ((char *)(v73)) + 4;
                v75 = *(uint32_u *)v74;
                v76 = -v53;
                v77 = *(uint32_u *)(((char *)(v29)) - v54 + 4);
                if (v75 < v77) {
                    v78 = *(uint32_u *)v73;
                    v79 = ((char *)(v29)) + (v76 << 3);
                    *(uint32_u *)v79 = v78;
                    *(uint32_u *)v73 = *(uint32_u *)v79;
                    *(uint32_u *)v74 = v77;
                    *(uint32_u *)(((char *)(v79)) + 4) = v75;
                    v80 = *(uint32_u *)v74;
                } else {
                    v80 = v75;
                }
                v81 = ((char *)((void *)a2)) - 4;
                v82 = *(uint32_u *)v81;
                if (v82 < v80) {
                    *(uint32_u *)v29 = *(uint32_u *)v73;
                    v83 = *(uint32_u *)v29;
                    *(uint32_u *)v73 = v83;
                    *(uint32_u *)v81 = v80;
                    *(uint32_u *)v74 = v82;
                    v84 = v76 << 3;
                    v85 = *(uint32_u *)(((char *)((void *)a2)) + v84 - 4);
                    if (v82 < v85) {
                        v86 = ((char *)(v29)) + v84;
                        *(uint32_u *)v86 = v83;
                        *(uint32_u *)v73 = *(uint32_u *)v86;
                        *(uint32_u *)v74 = v85;
                        *(uint32_u *)(((char *)(v86)) + 4) = v82;
                    }
                }
                v87 = v30->f0x4_32;
                v88 = *(uint32_u *)v48;
                v89 = v50 == (uint64_t)v3;
                if (v89 || v87 >= v88) {
                    v90 = v87;
                    v91 = v88;
                } else {
                    v30->f0x0_32 = *(uint32_u *)v47;
                    v92 = v30->f0x0_32;
                    *(uint32_u *)v47 = v92;
                    v30->f0x4_32 = v88;
                    *(uint32_u *)v48 = v87;
                    v90 = v30->f0x4_32;
                    v91 = v87;
                }
                if (*(int32_u *)v74 >= v90) {
                    v41 = v30;
                } else {
                    if (v73 != v30) {
                        *(uint32_u *)v73 = v30->f0x0_32;
                        v93 = *(uint32_u *)v73;
                        v30->f0x0_32 = v93;
                        *(uint32_u *)v74 = v30->f0x4_32;
                        v94 = *(uint32_u *)v74;
                        v30->f0x4_32 = v94;
                        v90 = v94;
                        v91 = *(uint32_u *)v48;
                    }
                    if (v89) {
                        v41 = v30;
                    } else if (v90 >= v91) {
                        v41 = v30;
                    } else {
                        v30->f0x0_32 = *(uint32_u *)v47;
                        v95 = v30->f0x0_32;
                        *(uint32_u *)v47 = v95;
                        v30->f0x4_32 = v91;
                        *(uint32_u *)v48 = v90;
                        v41 = v30;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                if (v41->f0x4_32 != *(uint32_u *)(((char *)((void *)v41)) - 4)) break;
                v41 = ((struct s_140005030_32 *)(((char *)((void *)v41)) - 8));
            }
            v96 = ((char *)((void *)v30)) + 8;
            while ((uint64_t)v96 < (uint64_t)a2) {
                if (v41->f0x4_32 != *(uint32_u *)(((char *)(v96)) + 4)) break;
                v96 = ((char *)(v96)) + 8;
            }
            v97 = v96;
            v98 = v41;
            for (;;) {
                for (; (uint64_t)v97 < (uint64_t)a2; v97 = ((void *)((uint64_t)v97 + 8))) {
                    v99 = v41->f0x4_32;
                    v100 = ((char *)(v97)) + 4;
                    v101 = *(uint32_u *)v100;
                    if (v99 < v101) continue;
                    if (v99 > v101) break;
                    if (v97 != v96) {
                        v102 = *(uint32_u *)v96;
                        *(uint32_u *)v96 = *(uint32_u *)v97;
                        *(uint32_u *)v97 = v102;
                        v103 = ((char *)(v96)) + 4;
                        v104 = *(uint32_u *)v103;
                        *(uint32_u *)v103 = *(uint32_u *)v100;
                        *(uint32_u *)v100 = v104;
                    }
                    v96 = ((char *)(v96)) + 8;
                }
                if ((uint64_t)v98 <= (uint64_t)a1) {
                    v105 = v98;
                } else {
                    do {
                        v106 = ((char *)((void *)v98)) - 4;
                        v107 = *(uint32_u *)v106;
                        v108 = v41->f0x4_32;
                        if (__builtin_expect(!!(v107 >= v108), 0)) {
                            if (v107 > v108) {
                                v105 = v98;
                                goto L_b43;
                            }
                            v109 = ((struct s_140005030_32 *)(((char *)((void *)v41)) - 8));
                            if (v98 == v41) {
                                v41 = v109;
                            } else {
                                v110 = v109->f0x0_32;
                                v111 = ((char *)((void *)v98)) - 8;
                                v109->f0x0_32 = *(uint32_u *)v111;
                                *(uint32_u *)v111 = v110;
                                v112 = ((char *)((void *)v41)) - 4;
                                v113 = *(uint32_u *)v112;
                                *(uint32_u *)v112 = *(uint32_u *)v106;
                                *(uint32_u *)v106 = v113;
                                v41 = v109;
                            }
                        }
                        v98 = ((struct s_140005030_32 *)(((char *)((void *)v98)) - 8));
                    } while ((uint64_t)v98 > (uint64_t)a1);
                    v105 = v98;
                }
            L_b43:
                if (v97 == a2 && v105 == a1) break;
                if (v105 == a1) {
                    if (v96 != v97 && v41 != v96) {
                        v114 = v41->f0x0_32;
                        v41->f0x0_32 = *(uint32_u *)v96;
                        *(uint32_u *)v96 = v114;
                        v115 = v41->f0x4_32;
                        v116 = ((char *)(v96)) + 4;
                        v41->f0x4_32 = *(uint32_u *)v116;
                        *(uint32_u *)v116 = v115;
                    }
                    if (v41 != v97) {
                        v117 = v41->f0x0_32;
                        v41->f0x0_32 = *(uint32_u *)v97;
                        *(uint32_u *)v97 = v117;
                        v118 = v41->f0x4_32;
                        v119 = ((char *)(v97)) + 4;
                        v41->f0x4_32 = *(uint32_u *)v119;
                        *(uint32_u *)v119 = v118;
                    }
                    v96 = ((char *)(v96)) + 8;
                    v97 = ((char *)(v97)) + 8;
                    v41 = ((struct s_140005030_32 *)(((char *)((void *)v41)) + 8));
                    v98 = v105;
                } else {
                    v98 = ((struct s_140005030_32 *)(((char *)((void *)v105)) - 8));
                    if (v97 == a2) {
                        if (v105 != v41) {
                            v120 = v98->f0x0_32;
                            v121 = ((char *)((void *)v41)) - 8;
                            v98->f0x0_32 = *(uint32_u *)v121;
                            *(uint32_u *)v121 = v120;
                            v122 = ((char *)((void *)v105)) - 4;
                            v123 = *(uint32_u *)v122;
                            v124 = ((char *)((void *)v41)) - 4;
                            *(uint32_u *)v122 = *(uint32_u *)v124;
                            *(uint32_u *)v124 = v123;
                        }
                        v125 = ((struct s_140005030_32 *)(((char *)((void *)v41)) - 8));
                        v126 = ((char *)(v96)) - 8;
                        if (v41 == v96) {
                            v96 = v126;
                            v41 = v125;
                        } else {
                            v125->f0x0_32 = *(uint32_u *)v126;
                            v127 = v125->f0x0_32;
                            *(uint32_u *)v126 = v127;
                            v128 = ((char *)((void *)v41)) - 4;
                            v129 = *(uint32_u *)v128;
                            v130 = ((char *)(v96)) - 4;
                            *(uint32_u *)v130 = v129;
                            *(uint32_u *)v128 = *(uint32_u *)v130;
                            v96 = v126;
                            v41 = v125;
                        }
                    } else {
                        if (v97 != v98) {
                            v131 = *(uint32_u *)v97;
                            *(uint32_u *)v97 = v98->f0x0_32;
                            v98->f0x0_32 = v131;
                            v132 = ((char *)(v97)) + 4;
                            v133 = *(uint32_u *)v132;
                            v134 = ((char *)((void *)v105)) - 4;
                            *(uint32_u *)v132 = *(uint32_u *)v134;
                            *(uint32_u *)v134 = v133;
                        }
                        v97 = ((char *)(v97)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v96))) {
                sub_1456fc520(a1, v41, a3);
                v2 = a2;
                a1 = v96;
            } else {
                sub_1456fc520(v96, a2, a3);
                v2 = v41;
                a2 = v41;
                v96 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v96;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v135 = ((char *)(a1)) + 8;
    if (__builtin_expect(!!(v135 == a2), 1)) {
        return;
    }
    v136 = ((char *)(a1)) + 4;
    v137 = a1;
    v138 = 8;
    for (;;) {
        v139 = *(uint32_u *)(((char *)(v137)) + 8);
        v140 = *(uint32_u *)(((char *)(v137)) + 12);
        if (v140 >= *(int32_u *)v136) {
            v141 = *(uint32_u *)(((char *)(v135)) - 4);
            if (v140 >= v141) {
                v142 = v135;
            } else {
                v143 = v135;
                v144 = v141;
                do {
                    v145 = *(uint32_u *)(((char *)(v143)) - 12);
                    v142 = ((char *)(v143)) - 8;
                    *(uint32_u *)v143 = *(uint32_u *)v142;
                    *(uint32_u *)(((char *)(v143)) + 4) = v144;
                    v143 = v142;
                    v144 = v145;
                } while (v140 < v144);
            }
            *(uint32_u *)v142 = v139;
            v146 = ((char *)(v142)) + 4;
        } else {
            v147 = v138;
            do {
                v148 = ((char *)(a1)) + v147;
                *(uint64_u *)v148 = *(uint64_u *)(((char *)(v148)) - 8);
                v147 = v147 - 8;
            } while (v147 != 0);
            *(uint32_u *)a1 = v139;
            v146 = v136;
        }
        *(uint32_u *)v146 = v140;
        v149 = ((char *)(v135)) + 8;
        v138 = v138 + 8;
        if (__builtin_expect(!!(v149 == a2), 1)) {
            return;
        }
        v137 = v135;
        v135 = v149;
    }
}
