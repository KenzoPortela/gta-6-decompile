#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140b5ff20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/audio/audio_1404b7ee0.h"
#include "americas/src/sub_story/game/audio/audio_1404b7f90.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55ef0.h"
#include "americas/src/sub_story/game/audio/audio_144db8680.h"
#include "americas/src/sub_story/game/audio/audio_144db86a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

int32_t sub_140b5ff20(struct s_140b60250_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a5;
    v2 = a6;
    local_3c = 0;
    local_40 = 0;
    sub_1404b7dc0(a4, &local_3c, &local_40);
    return sub_140b60250(a1, a2, a3, local_3c, local_40, v1, v2);
}

uint64_t class_1462f9aa0::vf3(struct s_1400016d0_33 *a2)
{
    struct s_140b5ffa0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    uint64_t v4;
    uint64_t local_30;

    v1 = (struct s_140b5ffa0_32 *)sub_1450718b0(a2, 1);
    if (this->f0x8_8 == 5) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_14a02e1c0;
    }
    if (v1 == NULL) {
        v3 = this->f0x10_32;
        v4 = (uint64_t)v1;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, v1->f0x2b10_16, v1->f0x2b12_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_140b600c0(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, v2, 0.5f, v5, 0);
        if ((uint8_t)v4 != 0 || this->f0x10_32 != 0) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, v1->f0x2b10_16, v1->f0x2b12_8);
            v6 = *(uint32_u *)&g_14a9b3f50;
            v4 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 0.5f, v6);
            if ((uint8_t)v4 != 0) {
                v7 = 0;
            } else {
                v7 = this->f0x10_32;
            }
            v8 = v7 + *(uint32_u *)&g_14abbef50;
            this->f0x10_32 = v8;
            v3 = v8;
        } else {
            v3 = 0;
        }
    }
    if (v3 >= v2) {
        this->f0x10_32 = 0;
    }
    return v4;
}

int8_t sub_140b600c0(struct s_140b60140_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a5;
    v2 = a6;
    local_3c = 0;
    local_40 = 0;
    sub_1404b7dc0(a4, &local_3c, &local_40);
    return sub_140b60140(a1, a2, a3, local_3c, local_40, v1, v2);
}

int8_t sub_140b60140(struct s_140b60140_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1, v5, v11;
    uint8_t v2, v6, v9, v13;
    uint32_t v3, v12;
    struct s_140b60140_32 *v4;
    uint64_t v7, v8;
    struct s_140b60140_33 *v10;
    uint128_t local_68;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = (struct s_140b60140_32 *)sub_144db8680(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
    v5 = sub_144db86a0(((struct s_144db86a0_0 *)(a1)), v4->f0x4_32, v3);
    if (((uint8_t)(v_fcmp_ole32x4(a4, v5) & v_fcmp_ole32x4(v5, v1)) & 1) != v2) {
        v6 = 0;
    } else {
        local_68 = a1->f0x48_64;
        v7 = sub_1404b7ee0(&local_68, v4, a3);
        if (v4->f0x1c_32 < 2) {
            v6 = 1;
        } else {
            v8 = 1;
            v9 = 2;
            for (;;) {
                v10 = (struct s_140b60140_33 *)sub_1404b7f90(v4, v8);
                v11 = sub_144db86a0(((struct s_144db86a0_0 *)(a1)), v10->f0x4_32, v3);
                v12 = v_fcmp_ole32x4(a4, v11) & v_fcmp_ole32x4(v11, v1);
                v13 = (uint8_t)v12 ^ v2;
                v6 = v13;
                if ((v13 & 1) == 0 || v10->f0x8_32 <= (uint32_t)v7) {
                    return v6 & 1;
                }
                v8 = v9;
                if (v4->f0x1c_32 > v9) {
                    v9 = v8 + 1;
                } else {
                    break;
                }
            }
        }
    }
    return v6 & 1;
}

int32_t sub_140b60250(struct s_140b60250_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1, v5, v13;
    uint8_t v2, v9, v10, v15;
    uint32_t v3, v6, v11, v14;
    struct s_140b60250_32 *v4;
    uint64_t v7, v8;
    struct s_140b60250_33 *v12;
    uint128_t local_78;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = (struct s_140b60250_32 *)sub_144db8680(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
    v5 = sub_144db86a0(((struct s_144db86a0_0 *)(a1)), v4->f0x4_32, v3);
    v6 = (uint32_t)((uint8_t)((uint32_t)v_fcmp_ugt32x4(a4, v5) | (uint32_t)v_fcmp_ugt32x4(v5, v1)) ^ v2) & 1;
    local_78 = a1->f0x48_64;
    v7 = sub_1404b7ee0(&local_78, v4, a3);
    if (v4->f0x1c_32 < 2) {
        return v6;
    }
    v8 = 1;
    v9 = 2;
    v10 = (uint8_t)v6 ^ 1;
    v11 = v6;
    for (;;) {
        v12 = (struct s_140b60250_33 *)sub_1404b7f90(v4, v8);
        if (v12->f0x8_32 < (uint32_t)v7) {
            return v11;
        }
        v13 = sub_144db86a0(((struct s_144db86a0_0 *)(a1)), v12->f0x4_32, v3);
        v8 = v9;
        v14 = v_fcmp_ole32x4(a4, v13) & v_fcmp_ole32x4(v13, v1);
        v15 = (uint8_t)v14 ^ v2;
        v11 = v11 + ((uint32_t)(v10 & ~v15) & 1);
        if (v4->f0x1c_32 > v9) {
            v9 = v8 + 1;
            v10 = v15;
        } else {
            break;
        }
    }
    return v11;
}
