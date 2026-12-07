#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14204c0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"

int32_t class_146359380::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204c0d0_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    int32_t v6;

    v1 = (struct s_14204c0d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1452da600(v2, 0);
    v4 = (uint32_t)v3;
    v5 = sub_1452da600(v2, 1);
    v6 = this->f0x14_32;
    if (v6 > -486632213) {
        if (v6 < 555906351) {
            if (v6 != -486632212) {
                if (v6 != 527348772) {
                    if (v6 != 161696819) {
                        return 0;
                    }
                } else {
                    v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
                }
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v5);
                return v4;
            }
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & ((uint8_t)v3 ^ 1));
        } else if (v6 != 555906351) {
            return 0;
        }
        return v5;
    }
    if (v6 != -1762691939) {
        if (v6 != -1920163471) {
            return 0;
        }
    } else {
        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)v5);
    }
    return v4;
}
