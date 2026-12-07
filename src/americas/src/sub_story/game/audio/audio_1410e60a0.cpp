#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e60a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46e20.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

uint64_t class_146535930::vf164(int16_t a2, uint8_t a3)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 86);
    __unknown("unlifted vcvtph2ps",   v1);
    if (a3 != 0) {
        v2 = v1;
    } else {
        v2 = sub_1410e60f0(this, (uint16_t)a2);
    }
    return v2;
}

uint64_t sub_1410e60f0(struct class_146535930 *a1, uint16_t a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1410e6100)(a1, a2)));
}

void sub_1410e6100(struct class_146535930 *a1, uint16_t a2)
{
    struct s_1410e6100_32 *v1;
    void *v2;
    struct s_1410e6100_35 *v3;
    struct s_1410e6100_33 *v4;
    uint32_t v5;

    if (a2 == 0xffff) {
        return;
    }
    v1 = (struct s_1410e6100_32 *)a1->f0x48_64;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    if (v1->f0xc0_16 != 12) {
        v2 = (void *)sub_144e3bfa0(v1);
        v3 = (struct s_1410e6100_35 *)sub_144e8f430(v2, *(uint32_u *)&g_149dc628c);
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x12_8 != 0) {
            return;
        }
    } else {
        v4 = (struct s_1410e6100_33 *)sub_144fbbe70(v1->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v5 = (uint32_t)sub_140f46e20(a1, v4, a2);
        if (v5 == 0) {
            return;
        }
        if (v5 != 1) {
            if ((*(uint32_u *)(v4->f0x40_64 + 52) & 0x202000) == 8192) {
                return;
            }
        } else if ((*(uint32_u *)(v4->f0x40_64 + 52) & 0x210000) == 0x10000) {
            return;
        }
    }
    return;
}
