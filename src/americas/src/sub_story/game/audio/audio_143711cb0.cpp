#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143711cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a440.h"
#include "americas/src/sub_story/game/audio/audio_143711c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"

int32_t class_1464fbd50::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1464fbd50 *self = this;
    struct s_143711cb0_32 *v1;
    struct s_143711cb0_33 *v2;
    uint32_t v3, v8, v11;
    void *v4, *v6;
    uint64_t v5, v9;
    bool v7, v10;
    uint8_t local_58[40];

    v1 = (struct s_143711cb0_32 *)sub_144e587b0(a2, self->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_2();
    if ((uint8_t)sub_144e681a0(v1->f0x9c_32, ((struct s_144e68240_1 *)(local_58))) == 0) {
        return 0;
    }
    v2 = (struct s_143711cb0_33 *)sub_14010a4f0(((void *)(*(uint64_u *)&local_58[32])));
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint64_t)v3 << 2;
    v6 = (void *)sub_144d9c140(4, v5);
    v7 = v6 == NULL;
    if (v7) {
        __trap("bp");
    }
    memcpy(v6, v4, v5);
    v8 = self->f0x14_32;
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)(((char *)(v6)) + v9) == v8;
        v11 = ((uint64_t)self & 0xffffffffffffff00) | (uint8_t)v10;
        if (!v10) goto continue_143711d3c;
        if (!v7) break;
        return ((uint64_t)self & 0xffffffffffffff00) | 1;
    continue_143711d3c:
        v9 = v9 + 4;
        if (v5 == v9) {
            if (v6 != NULL) break;
            return 0;
        }
        self = (struct class_1464fbd50 *)(uint64_t)v11;
    }
    sub_144d9c130(((uint64_t)(v6)));
    return v11;
}
