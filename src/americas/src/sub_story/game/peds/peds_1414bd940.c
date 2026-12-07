#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414bd940.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_1414bd940(uint64_t a1, struct s_1414bd990_0 *a2)
{
    uint32_t v1;
    struct s_1414bd940_32 *v2;
    struct s_1414bd940_33 *v3;
    uint8_t v4;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1414bd940_32 *)sub_144e371c0(v1);
    v3 = (struct s_1414bd940_33 *)sub_14501d140(v1);
    v4 = 1;
    if (__builtin_expect(!!((v2->f0x63_8 & 2) != 0), 0)) {
        if (v3 == NULL || v3->f0x10_8 == 0) {
            sub_1414bd990(a2);
            v4 = 0;
        }
    }
    return v4;
}

void sub_1414bd990(struct s_1414bd990_0 *a1)
{
    if (a1 != NULL) {
        if (*(uint64_u *)(a1->f0x10_64 + 80) != 0 && a1->f0x28_32 != 2) {
            sub_140b9dc40(a1, 0.5f); return;
        }
    }
    return;
}
