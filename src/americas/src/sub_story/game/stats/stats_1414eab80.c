#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414eab80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/script/script_140810d30.h"
#include "americas/src/sub_story/game/system/system_1408cdc10.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/frontend/frontend_141290f10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b60.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/renderer/renderer_14528cd20.h"
#include "americas/src/sub_story/game/peds/peds_1454bab10.h"

void sub_1414eab80(uint128_t a1)
{
    sub_144ec8b60();
    sub_1414eabb0(a1); return;
}

void sub_1414eabb0(uint128_t a1)
{
    struct s_1414eabb0_33 *v1;
    struct s_144de8380_0 *v2;
    struct s_1414eabb0_37 *v3;
    uint64_t v4, v5, v6, v9, v10;
    uint32_t v7, v8;

    sub_140004b40(&g_14999a908);
    *(float_u *)&g_1474584b0 = as_f32((uint32_t)a1) * 0.001f;
    v1 = (struct s_1414eabb0_33 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 16))(&g_147455f40);
    VCALL(v1, 1)(v1);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 8))(&g_147455f40);
    sub_1454bab10(&g_147455f80);
    v2 = (struct s_144de8380_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 32))(&g_147455f40);
    sub_144de8380(v2);
    v3 = (struct s_1414eabb0_37 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 40))(&g_147455f40);
    v4 = v3->f0x8_64;
    if (sub_144de8620() != v4) {
        VCALL(v3, 7)(v3);
        v5 = sub_144de8620();
        v6 = atomic_cas64((uint64_t)&v3->f0x8_64, 0xffffffffffffffff, v5);
    }
    v7 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    sub_14528cd20(&g_147457fa8, a1);
    sub_1407cd5f0(&g_1474574e0);
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    if (v8 == 1) {
        v9 = sub_144de8620();
        v10 = atomic_cas64((uint64_t)&v3->f0x8_64, v9, 0xffffffffffffffff);
        VCALL(v3, 8)(v3);
    }
    sub_1450f2820(v2);
    sub_1404355a0(&g_147458418);
    ((uint64_t (*)(FD_ANYARGS))sub_1408cdc10)(24);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 232))(&g_147455f40, *(uint32_u *)&g_1474584b0);
    sub_141290700(v1);
    sub_141290f10(v1);
    *(uint32_u *)&g_1474584b0 = 0xbf800000;
    VCALL(v1, 2)(v1);
    sub_144d9dab0(&g_14999a908); return;
}
