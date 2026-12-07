#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437420b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"

int32_t class_1465ef980::vf4(struct s_14000b830_32 *a2)
{
    struct class_1465ef980 *self = this;
    uint64_t v1, v2, v5, v8;
    struct s_1437420b0_32 *v3;
    void *v4;
    uint8_t v6;
    struct s_1437420b0_33 *v7;
    struct s_1437420b0_34 *v9;
    uint128_t v10;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a2->f0x60_64;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1437420b0_32 *)sub_140e34860(((struct s_140a22ab0_1 *)(*(uint64_u *)&g_149df7ad8)), ((void *)(v1)), self->f0x10_32, 0);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (void *)sub_144d9fa40(v3->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = sub_144db7870(v4);
    v6 = *(uint8_t *)(v5 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v6 != 255) {
        v7 = ((struct s_1437420b0_33 *)(*(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 16)));
        if (v7 != NULL) {
            v8 = self->f0x18_64;
            sub_1440a7dd0(&local_1c, ((void *)((int8_t)self->f0x27_8 < 0 ? (uint64_t)&self->f0x18_64 : (v8 != 0 ? v8 : (uint64_t)&g_14678d1bb))));
            v9 = (struct s_1437420b0_34 *)v7->f0xb0_64;
            if ((uint8_t)sub_140005d30(((void *)(v7->f0xa8_64)), ((void *)(v9->f0x0_64)), v9->f0x30_32, 0x2deefadd, local_1c, ((uint64_t)(&local_20))) != 0) {
                v10 = local_20;
                v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)self->f0x28_32, v10) & v_fcmp_ole32x4(v10, (uint128_t)self->f0x2c_32));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
