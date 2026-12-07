#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432f420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/task/ai_1405009f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/script/script_141072b30.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143652ef0.h"
#include "americas/src/sub_story/game/peds/peds_14432f3f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465c48e0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14432f420_33 *v1;
    struct s_14432f420_34 *v2;
    void *v3;
    uint64_t v4;
    uint8_t v5, v6, v8;
    bool v7;
    struct s_140500ac0_0 *v9;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (struct s_14432f420_33 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14432f420_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 8144;
    sub_140c6fb00(((struct s_140030170_0 *)(v3)), &local_2a);
    v2->f0x176_8 = v2->f0x176_8 | 0x10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (__clobbered_r9 & 0xffffffffffffff00) | this->f0x12_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (uint32_t)v4;
        }
    } else {
        v4 = (__clobbered_r9 & 0xffffffffffffff00) | this->f0x12_8;
    }
    sub_1431fd830(((struct s_140030170_0 *)(v3)), this->f0x10_8, this->f0x11_8, v4);
    sub_140c6fb00(((struct s_140030170_0 *)(v3)), &local_29);
    v5 = local_2a;
    v6 = local_29;
    v7 = (~(uint32_t)v5 & v6) == 0;
    v8 = v6 & ((v5 & 1) == 0);
    if (((v8 ^ 1) | v7) != 0) {
        if (v7) goto L_b9;
    } else if (v2->f0x16f0_32 == 0xee717723) {
        if ((uint8_t)sub_1431f8960(((struct s_140030170_0 *)(v3))) != 0) goto L_b9;
    }
    if (v8 != 0) {
        v9 = (struct s_140500ac0_0 *)sub_144da10f0(v1->f0x9c_32);
        if (v9 != NULL) {
            sub_140500ac0(v9);
        }
    }
    sub_140a00ca0(((struct s_140030170_0 *)(v3)));
    sub_140fc8c50(((struct s_140030170_0 *)(v3)));
    sub_140bd3520(((struct s_140030170_0 *)(v3)));
    sub_140437dc0(((struct s_140030170_0 *)(v3)));
    sub_140889250(((struct s_140030170_0 *)(v3)));
    if ((uint8_t)sub_141072b30(v1->f0x9c_32, ((struct s_140047d40_32 *)(v2->f0x6e68_64)), v2->f0x611c_32) != 0) {
        sub_143652ef0(((struct s_143652ef0_0 *)(v2->f0x6e70_64)));
    }
    v2->f0x176_8 = v2->f0x176_8 & 0xef;
    return;
L_b9:
    if (v8 == 0) {
        v2->f0x176_8 = v2->f0x176_8 & 0xef;
        return;
    }
    sub_140678010(((struct s_140030170_0 *)(v3)));
    v2->f0x176_8 = v2->f0x176_8 & 0xef;
    return;
}
