#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426afe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/script/script_141f999c0.h"
#include "americas/src/sub_story/game/scene/scene_142971230.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_1426afe60(struct s_1426afe60_0 *a1, struct s_1426afe60_1 *a2, struct s_1426afe60_2 *a3, struct s_1426afe60_3 *a4)
{
    uint64_t rbp;
    struct s_1426afe60_32 *v1;
    uint32_t v2;
    void *v3;

    if (a3->f0x10_32 != 10) {
        v1 = (struct s_1426afe60_32 *)sub_144fa1860(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_142971230(v1->f0x14_32, v1->f0x1c_32, a4->f0x10_32) == 0) {
                return 0;
            }
        }
    }
    if (a4->f0x16_8 != 1 || a4->f0x0_64 == 0) {
        if (a1->f0x3f0_32 == 0) {
            if (a1->f0xd0_32 == 0) {
                v2 = (rbp & 0xffffffffffffff00) | 1;
                if (a1->f0x260_32 == 0) {
                    return v2;
                }
                v3 = (void *)a1 + 544;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 23))(a3)   != 0 && a4->f0x14_8 != 1) {
                    return VCALL(a3, 40)(a3, a2, v3);
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 40))(a3, a2, v3)   == 0) {
                    return 0;
                }
                if (__builtin_expect(!!(a1->f0x710_32 == 0), 1)) {
                    return v2;
                }
                v3 = (void *)a1 + 1744;
            } else {
                v3 = (void *)a1 + 144;
            }
        } else {
            v3 = (void *)a1 + 944;
        }
    } else {
        if (a1->f0x580_32 == 0) {
            return (uint32_t)((rbp & 0xffffffffffffff00) | 1);
        }
        v3 = (void *)a1 + 1344;
    }
    return VCALL(a3, 40)(a3, a2, v3);
}
