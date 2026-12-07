#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205e520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

uint64_t sub_14205e520(struct s_14096f800_0 *a1, int32_t a2)
{
    struct s_14205e520_32 *v1;
    struct s_14205e520_33 *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = (struct s_14205e520_32 *)sub_140803d20(a1, (uint32_t)a2);
    v2 = (struct s_14205e520_33 *)sub_144ed5ad0(a1, (uint32_t)a2);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((int32_t)sub_1450e1770(a1) <= a2 || (v1->f0x58_8 & 0x10) != 0) {
        v3 = 0;
    } else {
        v4 = v2->f0x34_32 - 1;
        v5 = ror32(v4, 1);
        if (v5 > 5) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        } else {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | lshr8(10, (uint8_t)v5 & 0x1f);
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
