#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/camera/camera_14049ba80.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14541e870.h"

int8_t sub_14049f3f0(void)
{
    sub_14049f410();
    sub_14049f420();
    sub_14049f430();
    return 1;
}

void sub_14049f410(void)
{
    sub_14049f440(); return;
}

void sub_14049f420(void)
{
    sub_14049f470(); return;
}

void sub_14049f430(void)
{
    sub_14541e870(); return;
}

void sub_14049f440(void)
{
    uint128_t v1, v2;

    v1 = *(uint128_u *)&g_1498c16d4;
    v2 = *(uint128_u *)&g_1498c16c8;
    *(uint8_t *)&g_1498c16ca = 0;
    *(uint128_u *)&g_148d7aaa0 = v1;
    *(uint128_u *)&g_148d7aa94 = v2;
    return;
}

void sub_14049f470(void)
{
    uint8_t v1;

    sub_1400fd6e0(&g_1480129f8);
    v1 = *(uint8_t *)&g_1498c1444;
    if (((((v1 & 2) == 0) | (v1 ^ 1)) & 1) == 0) {
        sub_142257d70(&g_1498c1440);
    } else if ((((v1 ^ 0xfe) | (v1 >> 1)) & 1) == 0) {
        if ((uint8_t)sub_145220e10() != 0) {
            sub_14049f4e0();
        }
    }
    *(uint128_u *)&g_1498c1448 = *(uint128_u *)&g_1498c1438;
    sub_140522430(&g_1480129f8); return;
}

void sub_14049f4e0(void)
{
    *(uint32_u *)&g_147453eb8 = 0xff000000;
    return;
}
