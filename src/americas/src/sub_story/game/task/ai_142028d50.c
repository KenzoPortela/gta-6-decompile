#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142028d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/task/ai_140c4a450.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int8_t sub_142028d50(struct s_14504fd40_0 *a1, struct s_142028d50_1 *a2)
{
    struct s_142028d50_32 *v1;
    void *v2;
    struct s_142028d50_33 *v3;
    uint128_t v4;
    uint8_t v5;

    v1 = (struct s_142028d50_32 *)sub_140a8a5a0(a1);
    if (v1 == NULL || v1->f0x118_64 != (uint64_t)a2) {
        return 0;
    }
    if (*(uint8_t *)&g_1487669bd != 1) {
        return 0;
    }
    v2 = (void *)a2->f0x28_64;
    if (v2 != NULL) {
        v3 = (struct s_142028d50_33 *)sub_1411a3b20(v2);
        if (v3 != NULL) {
            ((float (*)(FD_ANYARGS))sub_1401a8ac0)(v3->f0x24_32,   &v4);
            v5 = 1;
            if (as_f32((uint32_t)v4) > 1e-6f) {
                return v5;
            }
        }
    }
    return 0;
}
