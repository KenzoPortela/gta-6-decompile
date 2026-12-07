#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144426dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/network/network_144426d30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t class_146603e30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144426dc0_32 *v1;
    struct s_144426dc0_33 *v2;
    void *v3;
    int32_t v4, v8, v11;
    uint64_t v5, v7, v10;
    uint32_t v6;
    struct s_144426dc0_34 *v9;
    uint8_t v12;

    v1 = (struct s_144426dc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144426dc0_33 *)sub_144da10f0(v1->f0x9c_32);
    v3 = ((char *)((void *)v2)) + 288;
    if (this->f0x14_8 == 0) {
        if ((v2->f0x194_8 & 0x40) == 0) {
            return 0;
        }
        v4 = v2->f0x188_32;
        if (v4 < 1) {
            return 0;
        }
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + (v5 << 2));
            if ((v6 & 0xffff0000) == 0x1660000) {
                v7 = v6;
                break;
            }
            v5 = v5 + 1;
            if ((uint64_t)v4 == v5) {
                return 0;
            }
        }
    } else {
        v7 = sub_144e92640(((struct s_1404e0980_0 *)(v3)), 358);
        if ((uint32_t)v7 == -1) {
            return 0;
        }
    }
    v8 = v2->f0x1a4_32;
    if (v8 < 1) {
        return 0;
    }
    v9 = ((struct s_1400601e0_33 *)(((char *)((void *)v2)) + 424));
    v10 = v8;
    do {
        if ((v9->f0x0_32 ^ (uint32_t)v7) > 255) goto continue_144426e43;
        v11 = v9->f0x4_32;
        if (((uint32_t)v11 & 0x7fffffff) != 0x11a236bb) goto continue_144426e43;
        v12 = 1;
        if (v11 >= 0 && (v9->f0x8_8 & 1) == 0) break;
        return v12;
    continue_144426e43:
        v9 = ((struct s_1400601e0_33 *)(((char *)((void *)v9)) + 16));
        v10 = v10 - 1;
    } while (v10 != 0);
    return 0;
}
