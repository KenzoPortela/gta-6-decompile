#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454bf6c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_1454bf6c0(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1454bf6c0_32 *v2;
    int32_t v3;
    uint64_t v4, v6;
    struct s_1454bf6c0_33 *v5;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1454bf6c0_32 *)sub_144da10f0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((v2->f0x3c3_8 & 0x20) == 0) {
        return 0;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v2 + (v4 << 2) + 850) << 16 != 0x9d0000) {
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return 0;
        }
    }
    v5 = (struct s_1454bf6c0_33 *)sub_144f3ea40(v2->f0x650_64, 157);
    if (v5 != NULL) {
        v6 = sub_140d761f0(v5->f0x140_32);
        if (((v6 == 0) | a2) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v6 != 0);
        }
        return sub_144e2e0f0(v1, 0);
    }
    return 0;
}
