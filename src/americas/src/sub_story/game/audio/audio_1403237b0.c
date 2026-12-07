#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403237b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"

int32_t sub_1403237b0(struct s_1403237b0_0 *a1, uint32_t a2, float a3, uint32_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t local_30;

    sub_140347fd0(&local_30, (void *)a1 + 48);
    v1 = (void *)sub_140358990(a1->f0x4_32, a1->f0x8_64, a2, a4);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1)   != 0) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(1.0f - a3 > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)));
            sub_1402c59f0(local_30);
            return v2;
        }
    }
    v2 = 0;
    sub_1402c59f0(local_30);
    return v2;
}
