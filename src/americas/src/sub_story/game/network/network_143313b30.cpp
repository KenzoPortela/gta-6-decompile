#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143313b30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/scene/scene_140638dd0.h"
#include "americas/src/sub_story/game/peds/peds_1407c9130.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/system/system_141176e90.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

uint64_t class_1463f1670::vf7(struct s_14003aff0_32 *a2)
{
    struct class_1463f1670 *self = this;
    uint64_t v1;
    uint32_t v2, v3;
    uint128_t v4;

    v1 = self->vt->vf8(self);
    if ((uint8_t)v1 == 0) {
        *(uint128_u *)&self->f0x88_32 = 0;
        return v1;
    }
    v1 = ((struct class_1463f1620 *)(self))->sub_14122bb90();
    if ((uint8_t)v1 != 0) {
        v1 = ((struct class_1463f1620 *)(self))->sub_14122bc30();
        if ((uint8_t)v1 != 0) {
            v2 = (uint32_t)sub_140203d00();
            self->f0x88_32 = self->f0x88_32 + v2;
            v3 = v2 + self->f0x8c_32;
            self->f0x8c_32 = v3;
            v4 = a2->f0x20_32;
            self->f0x90_64 = v_fadd32x4((uint128_t)self->f0x90_64, v_shuffle32x4(v4, v4, 0, 0, 0, 0));
            if (v3 < *(uint32_u *)self->f0x70_64) {
                return v3;
            }
            sub_140638dd0(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 48)), v3);
            sub_141176e90(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 64)), self->f0x94_32);
            sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 16)), self->f0x88_32);
            sub_1407c9130(((struct s_1401807d0_0 *)(((char *)((void *)self)) + 32)), self->f0x90_32);
            self->f0x88_32 = 0;
            self->f0x90_32 = 0;
            return 0;
        }
    }
    *(uint128_u *)&self->f0x88_32 = 0;
    return v1;
}
