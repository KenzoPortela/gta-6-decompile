#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d339f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int32_t sub_142d339f0(uint64_t a1, struct s_142d339f0_1 *a2)
{
    struct s_142d339f0_32 *v1;
    void *v2;
    struct s_142d339f0_33 *v3;
    uint32_t v4;

    v1 = (struct s_142d339f0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x2788_64;
    if (v2 != NULL) {
        v3 = (struct s_142d339f0_33 *)sub_14504fd40(a2);
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v3 == NULL) {
            return v4;
        }
        if ((uint8_t)sub_144e737c0(v3->f0x70_64, v3->f0x78_64, 8) == 0) {
            return v4;
        }
        return ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v2 + 48))) & 7) == 0);
    }
    return 0;
}
