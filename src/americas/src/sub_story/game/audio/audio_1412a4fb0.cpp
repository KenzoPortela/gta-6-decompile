#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a4fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1401885b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c6420.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/script/script_1407bd520.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"

void class_146312440::vf39(struct s_140196350_32 *a2)
{
    struct s_1407bcd50_0 *v1;
    uint128_t v2, v3, v4, v8, v9;
    uint64_t v5, v6, v7;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1407bcd50_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)sub_1407bcd50(v1);
    v3 = v_select32x4(v_fcmp_olt32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
    local_90 = v3;
    sub_1407bd520(((void *)(this->f0xe8_64)), ((struct s_140196350_32 *)(&local_98)), a2, &local_90);
    v4 = local_98;
    local_68 = v4;
    sub_1407bd0a0(((struct s_14031f860_0 *)(v1)), &local_68);
    v5 = sub_1401885b0(this->f0x58_32, this->f0x60_32);
    v6 = sub_1401885b0(this->f0x5c_32, this->f0x64_32);
    v7 = a2->f0x0_64;
    local_78 = v_fdiv32x4((uint128_t)v7, v4);
    sub_1405c6460(local_b0, &local_78);
    local_88 = v_fmul32x4(v4, v3);
    sub_1405c6460(&local_a8, &local_88);
    a2->f0x0_64 = local_a8;
    if ((uint8_t)v5 != 0) {
        a2->f0x0_32 = v7;
        v8 = *(uint32_u *)local_b0;
    } else {
        v8 = v3;
    }
    if ((uint8_t)v6 != 0) {
        a2->f0x4_32 = (uint32_t)(v7 >> 32);
        v9 = *(uint32_u *)&local_b0[4];
    } else {
        v9 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    }
    sub_1405c63f0(&local_a8);
    sub_1412a5140(((struct s_140007210_32 *)(&local_a8)), v8, v9);
    sub_140b46740(v1, ((struct s_140070be0_0 *)(&local_a8)));
    return;
}

void sub_1412a5140(struct s_1405c6420_0 *a1, uint128_t a2, uint128_t a3)
{
    sub_1405c6420(a1, a2, a3); return;
}
