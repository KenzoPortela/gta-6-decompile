#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/audio/audio_1404b7ee0.h"
#include "americas/src/sub_story/game/audio/audio_1404b7f90.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/audio/audio_144db8680.h"
#include "americas/src/sub_story/game/audio/audio_144db86a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

int8_t sub_140be9b10(struct s_140be9c30_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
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
    return sub_140be9c30(a1, a2, a3, local_3c, local_40, v1, v2);
}

int8_t sub_140be9b90(struct s_140be9b90_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((*(uint8_t *)(v1 + 41) & 0x10) != 0 || (*(uint8_t *)(v1 + 181) & 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_140be9bd0(struct s_140be9bd0_0 *a1)
{
    uint32_t v1;
    uint64_t local_18;

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_18, a1->f0x2b10_16, a1->f0x2b12_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    return sub_1452d2970(sub_14501bc50(local_18), 0, 0.5f, v1);
}

int8_t sub_140be9c30(struct s_140be9c30_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    struct s_140be9c30_32 *v1;
    uint64_t v2, v6;
    uint128_t v3, v10, v11;
    uint8_t v4, v7;
    uint32_t v5;
    struct s_140be9c30_33 *v8;
    struct s_140be9c30_34 *v9;
    uint128_t local_78;

    v1 = (struct s_140be9c30_32 *)sub_144db8680(a1->f0x4_32, a1->f0x8_64, a2);
    local_78 = a1->f0x48_64;
    v2 = sub_1404b7ee0(&local_78, v1, a3);
    if (v1->f0x1c_32 < 2) {
        return 0;
    }
    v3 = a5;
    v4 = a7;
    v5 = a6;
    v6 = 1;
    v7 = 2;
    for (;;) {
        v8 = (struct s_140be9c30_33 *)sub_1404b7f90(v1, (uint32_t)(v6 - 1));
        if (v8->f0x8_32 < (uint32_t)v2) {
            return 0;
        }
        v9 = (struct s_140be9c30_34 *)sub_1404b7f90(v1, (uint32_t)v6);
        v10 = sub_144db86a0(a1, v8->f0x4_32, v5);
        if (((uint8_t)(v_fcmp_ole32x4(a4, v10) & v_fcmp_ole32x4(v10, v3)) & 1) != v4) goto continue_b6;
        v11 = sub_144db86a0(a1, v9->f0x4_32, v5);
        if (((uint8_t)(v_fcmp_ole32x4(a4, v11) & v_fcmp_ole32x4(v11, v3)) & 1) != v4) {
            return 1;
        }
    continue_b6:
        v6 = v7;
        if (v1->f0x1c_32 > v7) {
            v7 = v6 + 1;
        } else {
            break;
        }
    }
    return 0;
}
