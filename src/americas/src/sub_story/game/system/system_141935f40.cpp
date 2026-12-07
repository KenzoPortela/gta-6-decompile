#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141935f40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146405970::vf21()
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_141935f40_33 *v3;
    void *v4;
    bool v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x3a0_8 != 1) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = this->f0x10_64 + 156;
    v3 = (struct s_141935f40_33 *)sub_140d4a3a0(*(uint32_u *)v2);
    if (v3 == NULL) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v4 = ((char *)((void *)v3)) + 944;
    v5 = v3->f0x7e0_32 == 1;
    v1 = (rsi & 0xffffffffffffff00) | (uint8_t)v5;
    if (!v5) {
        this->f0x3a0_8 = 0;
    }
    if ((uint8_t)sub_1403e6660(((struct s_1403e6660_0 *)(v4))) == 0) {
        sub_144ecf9b0();
        return v1;
    }
    sub_141935fc0(*(uint32_u *)v2);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_141935fc0(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e371c0(a1)));
    if ((*(uint8_t *)(v1 + 99) & 2) == 0) {
        *(uint8_t *)(v1 + 98) = 1;
    }
    return;
}
