#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_144f47580(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_144f47580_32 *v1;
    struct s_144f47580_33 *v2;
    uint32_t v3;

    v1 = (struct s_144f47580_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a2 != 0) {
        v2 = (struct s_144f47580_33 *)sub_144e92640((void *)v1 + 288, 137);
        if ((uint32_t)(uint64_t)v2 == -1) {
            return 0;
        }
    } else {
        v2 = (struct s_144f47580_33 *)sub_144f3ea40(v1->f0x650_64, 137);
        if (v2 == NULL) {
            return 0;
        }
        if (a3 == 0 || ((uint32_t)v2->f0xd1_16 & 0x3c0) != 0) {
            v3 = v2->f0xc0_32;
            if (((uint8_t)v3 & 2) != 0) {
                return 0;
            }
            return ((uint8_t)v3 & 4) == 0;
        }
    }
    return 1;
}
