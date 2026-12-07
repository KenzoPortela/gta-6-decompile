#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115a4b0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/audio/audio_1450703b0.h"

void sub_14115a4b0(struct s_14115a4b0_0 *a1, void *a2)
{
    struct s_14115a4b0_32 *v1;
    void *v2;
    uint128_t local_28;

    v1 = (struct s_14115a4b0_32 *)a1->f0x170_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1450703b0(v1) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)v1 + 208), *(uint128_u *)a2)) & 7) == 0) {
                return;
            }
        }
        v1->f0x51a_8 = v1->f0x51a_8 | 8;
        *(uint128_t *)(a1->f0x170_64 + 208) = *(uint128_t *)a2;
        v2 = *(ptr_u *)(a1->f0x170_64 + 264);
        local_28 = *(uint128_t *)a2;
        sub_144ee47b0(v2, &local_28);
        sub_1402b17b0(a1); return;
    }
    return;
}
