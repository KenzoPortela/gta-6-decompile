#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int32_t class_146282220::vf18(struct s_1400016d0_33 *a2)
{
    struct s_144ef6160_0 *v1;
    struct s_1400fbbe0_32 *v2;
    int32_t v3;
    uint64_t v4;

    v1 = (struct s_144ef6160_0 *)sub_1408866d0(this);
    if ((uint8_t)sub_144ef6160(a2) != 0 && v1 != NULL) {
        if ((uint8_t)sub_144ef6160(v1) != 0) {
            return this->vf8();
        }
    }
    if (((a2->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return this->vf8();
    }
    v2 = (struct s_1400fbbe0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 == NULL || (v2->f0x192_8 & 4) == 0) {
        return this->vf8();
    }
    v3 = v2->f0x188_32;
    if (v3 < 1) {
        return this->vf8();
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 290) << 16 == 0x1920000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return this->vf8();
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

int32_t class_146282220::vf8()
{
    uint64_t rbx;
    struct s_1400fbc90_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1400fbc90_32 *)sub_1408866d0(this);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        if ((uint8_t)sub_144db7b20(v1->f0x9c_32) == 0) {
            v3 = sub_1406253c0(v1);
            v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
    }
    return v2;
}
