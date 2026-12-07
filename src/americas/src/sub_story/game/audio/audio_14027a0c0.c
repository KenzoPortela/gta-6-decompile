#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14027a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"

int32_t sub_14027a0c0(struct s_14027a0c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_30;

    sub_140347fd0(&local_30, (void *)a1 + 48);
    v1 = (void *)sub_140358990(a1->f0x4_32, a1->f0x8_64, a2, a3);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1)   == 0) {
            v2 = VCALL(v1, 7)(v1);
            v3 = (uint32_t)(v_fcmp_olt32x4(0x358637bd, v2) | v_fcmp_olt32x4(v2, VCALL(v1, 8)(v1)));
            sub_1402c59f0(local_30);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    sub_1402c59f0(local_30);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
