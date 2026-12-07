#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bae8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1430134e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

int8_t sub_141bae8a0(void)
{
    sub_141bae8b0();
    return 1;
}

void sub_141bae8b0(void)
{
    uint32_t v1;
    struct s_141bae8b0_32 *v2;
    uint64_t local_20;

    v1 = *(uint32_u *)&g_14a9b3f50 | 8;
    v2 = (struct s_141bae8b0_32 *)sub_144fbd310(1);
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x308c_16, v2->f0x308e_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) != 0) {
        sub_143013500(89);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x3088_16, v2->f0x308a_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) != 0) {
        sub_143013500(88);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x3080_16, v2->f0x3082_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) != 0) {
        sub_143013500(65);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x3084_16, v2->f0x3086_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) != 0) {
        sub_143013500(66);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x3044_16, v2->f0x3046_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) != 0) {
        sub_143013500(85);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x3040_16, v2->f0x3042_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) != 0) {
        sub_143013500(68);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x3048_16, v2->f0x304a_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) != 0) {
        sub_143013500(76);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x304c_16, v2->f0x304e_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) != 0) {
        sub_143013500(82);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x3090_16, v2->f0x3092_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) != 0) {
        sub_143013500(49);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x3098_16, v2->f0x309a_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) != 0) {
        sub_143013500(50);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x3094_16, v2->f0x3096_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) != 0) {
        sub_143013500(51);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x309c_16, v2->f0x309e_8);
    if ((uint8_t)sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v1) == 0) {
        return;
    }
    sub_143013500(52); return;
}
