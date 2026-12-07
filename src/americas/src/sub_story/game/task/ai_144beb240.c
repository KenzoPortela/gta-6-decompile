#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_1442fa480.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_144beb240(struct s_1402a6520_1 *a1, struct s_144beb240_1 *a2)
{
    uint32_t v1;
    struct s_144beb240_32 *v2;
    struct s_144ef3fe0_0 *v3;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144beb240_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140a39530(v1) == 0) {
        if ((uint8_t)sub_144e2e0f0(v1, 0) == 0) {
            return;
        }
    }
    v3 = (struct s_144ef3fe0_0 *)v2->f0x580_64;
    if (v3 != NULL) {
        sub_1402a6520(v3, a1, 2); return;
    }
    return;
}
