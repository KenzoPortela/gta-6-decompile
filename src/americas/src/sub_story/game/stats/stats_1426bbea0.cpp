#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426bbea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f80.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_14629c4d0::vf7(struct s_1406046d0_16 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_144ef3fe0_0 *v2;
    struct s_144ef3fe0_0 *v3;
    uint8_t v5;
    uint128_t local_68;
    uint8_t local_58[48];

    if (a2 == NULL) {
        v1 = 1;
    } else {
        if (a3 != 40) {
            return 2;
        }
        *(uint128_t *)local_58 = 0;
        v2 = (struct s_144ef3fe0_0 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v2 != NULL) {
            sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(local_58)), 2);
        }
        local_68 = 0;
        v3 = (struct s_144ef3fe0_0 *)sub_145403e20(((struct class_14625ec90 *)(this)));
        if (v3 != NULL) {
            sub_1402a6520(v3, ((struct s_14007c4d0_32 *)(&local_68)), 2);
        }
        *(uint128_t *)&local_58[16] = *(uint128_t *)local_58;
        *(uint128_t *)&local_58[32] = local_68;
        v4 = this->f0x130_32;
        v5 = this->f0x134_8;
        *(uint128_u *)a2 = *(uint128_u *)&local_58[16];
        *(uint128_u *)(((char *)((void *)a2)) + 16) = *(uint128_u *)&local_58[32];
        a2->f0x20_32 = v4;
        a2->f0x24_8 = v5;
        v1 = 0;
    }
    return v1;
}
