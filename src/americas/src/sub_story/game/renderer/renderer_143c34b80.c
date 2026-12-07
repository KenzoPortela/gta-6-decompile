#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c34b80.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_144e50cc0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1eb0.h"

void sub_143c34b80(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    local_18 = *(uint128_t *)a1;
    sub_143c34bc0(&local_18, a2, a3, a4, v1, v2);
    return;
}

void sub_143c34bc0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint32_t local_43c;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[704];
    uint8_t local_138[272];

    v1 = a6;
    v2 = a5;
    v3 = v_sitof32x4(insert128(insert128((uint128_t)a2, a3, 32, 32), a4, 64, 32));
    local_408 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 1, 6, 4), u128(0x3b8000003b800000, 0x3b8000003b800000));
    local_418 = *(uint128_t *)a1;
    sub_1435cab70(local_3f8, 16, &local_418, &local_408, v1);
    local_428 = 0x3f80000000000000;
    local_438 = u128(0x3f800000, 0x0);
    sub_144e50cc0(local_3f8, &local_438, &local_428);
    sub_144db6270(local_3f8, v2);
    sub_144f61e80(&local_43c);
    sub_1451d1eb0(local_3f8, sub_144f61f30(local_43c));
    sub_1402264d0(local_3f8, 0, 0, 0);
    sub_144e3af50(local_138);
    return;
}
