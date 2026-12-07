#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0e20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146619d50::vf4(struct s_1420e0e60_1 *a2)
{
    uint64_t rsi;
    struct s_1420e0e60_32 *v1;
    struct s_1420e0e60_33 *v2;
    struct s_1420e0e60_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v9;

    v1 = (struct s_1420e0e60_32 *)a2->f0xe0_64;
    if (v1 == NULL) {
        v2 = (struct s_1420e0e60_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1420e0e60_34 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
        if (v3 == NULL) {
            return 0;
        }
        v4 = this->f0x14_32;
        if (v4 != -1 && v3->f0x248_32 != v4) {
            return 0;
        }
        v5 = this->f0x18_32;
        if (v5 != -1 && v3->f0x24c_32 != v5) {
            return 0;
        }
        v6 = this->f0x1c_32;
        if (v6 != -1 && v3->f0x250_32 != v6) {
            return 0;
        }
        rsi = 0;
    } else {
        v7 = this->f0x14_32;
        if (v7 != -1 && v1->f0x0_32 != v7) {
            return 0;
        }
        v8 = this->f0x18_32;
        if (v8 != -1 && v1->f0x4_32 != v8) {
            return 0;
        }
        v9 = this->f0x1c_32;
        if (v9 != -1 && v1->f0x8_32 != v9) {
            return 0;
        }
    }
    return (rsi & 0xffffffffffffff00) | 1;
}
