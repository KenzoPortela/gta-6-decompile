#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a2f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

int32_t class_1464dc430__vf56(void)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1436a3120(1, 0) != 0 ? (uint32_t)956 : 1;
    return v1;
}

uint64_t class_1464dc430__vf63(uint64_t a1, struct s_1436a2f90_1 *a2)
{
    struct s_1436a2f90_32 *v1;
    struct s_1436a2f90_33 *v2;
    uint8_t v3, v4;
    uint64_t v5, v7;
    void *v6;
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1c8[104];
    uint8_t local_160[104];
    uint8_t local_f8[104];
    uint8_t local_90[104];

    v1 = (struct s_1436a2f90_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1436a2f90_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return (uint64_t)v2;
    }
    v1 = (struct s_1436a2f90_32 *)sub_144e9dbe0(v2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (uint8_t)sub_14006bd00(v1, 0xf9c8d7fc);
    v4 = (uint8_t)sub_14006bd00(v1, 0xe91d4563);
    if ((uint8_t)sub_14006bd00(v1, 0x45497c0d) != 0) {
        *(uint128_u *)&local_90[80] = 0;
        *(uint64_u *)&local_90[96] = 0;
        sub_1419b8e40(v1, &g_146700b80, 3, 0, 0, 0, local_90);
        v3 = 0;
        v4 = 0;
    }
    if (v3 != 0 || v4 != 0) {
        v5 = (__clobbered_r8 & 0xffffffffffffff00) | 3;
        *(uint128_u *)&local_f8[80] = 0;
        *(uint64_u *)&local_f8[96] = 0;
        sub_1419b8e40(v1, &g_1466cea30, 3, 0, 0, 0, local_f8);
        local_1e0 = 0;
        local_1e8 = 0;
        *(uint64_u *)&local_160[96] = 0;
        *(uint128_u *)&local_160[80] = 0;
        local_1d8 = (uint64_t)local_160;
        v6 = (void *)&g_146700b84;
        v7 = 0;
    } else {
        *(uint128_u *)&local_1c8[80] = 0;
        *(uint64_u *)&local_1c8[96] = 0;
        local_1d8 = (uint64_t)local_1c8;
        local_1e0 = 0;
        local_1e8 = 0;
        v6 = (void *)&g_1466cea30;
        v5 = (__clobbered_r8 & 0xffffffffffffff00) | 3;
        v7 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_1436a2f90_32 *)sub_1419b8e40(v1, v6, v5, v7, local_1e8, local_1e0, local_1d8);
    return (uint64_t)v1;
}

int8_t sub_1436a3120(uint8_t a1, uint8_t a2)
{
    struct s_1436a3120_32 *v1;
    uint8_t v2, v3;
    struct s_1436a3120_33 *v4;

    if (a1 != 0) {
        v1 = (struct s_1436a3120_32 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0x9a5b17c5);
        if (v1 != NULL) {
            v2 = v1->f0x70_32 == 26;
            v3 = v2;
            if (((a2 ^ 1) | v2) == 0) goto L_b5;
            return v3;
        }
    }
    if (a2 == 0) {
        return 0;
    }
L_b5:
    v4 = (struct s_1436a3120_33 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xdeedc2e7);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x70_32 == 26) {
        return 1;
    }
    return 0;
}

int32_t class_1464dbf10__vf56(void)
{
    uint32_t v1;

    v1 = (uint8_t)sub_1436a3120(0, 1) != 0 ? (uint32_t)956 : 1;
    return v1;
}
