#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142085500.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"

int8_t sub_142085500(struct s_142085500_0 *a1)
{
    struct s_142085500_32 *v1;
    uint64_t v2;
    struct s_14526ac10_0 *v3;
    uint8_t v4;

    v1 = (struct s_142085500_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140006170(v1->f0x0_32) == 0) {
            return 0;
        }
        v2 = sub_143c40550(v1);
    } else if (a1->f0x58_32 != 0) {
        v2 = sub_1451a42b0((void *)a1 + 88);
    } else {
        v3 = (struct s_14526ac10_0 *)a1->f0x38_64;
        if ((uint8_t)sub_144d9db40(v3) == 0) {
            return 0;
        }
        v2 = sub_14526ac00(v3);
    }
    if ((uint8_t)v2 == 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}
