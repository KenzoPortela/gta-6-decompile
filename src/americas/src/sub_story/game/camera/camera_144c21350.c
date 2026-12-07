#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c21350.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

int8_t sub_144c21350(struct s_144c21350_0 *a1, int32_t a2)
{
    uint8_t v1, v2;
    struct s_144c21350_32 *v3;
    void *v4;

    if ((uint8_t)sub_1424a6400(*(uint64_u *)&g_14aae3868, (uint32_t)a2) == 0) {
        return 0;
    }
    v1 = a1->f0x5e_8;
    v2 = a1->f0x60_8;
    v3 = (struct s_144c21350_32 *)sub_144f61f30(a1->f0x70_32);
    if (v1 == 1 && (v2 & 1) != 0) {
        if (v3 == NULL) {
            return 0;
        }
        v4 = (void *)v3->f0x378_64;
        if (v4 == NULL) {
            return 0;
        }
        v3 = (struct s_144c21350_32 *)VCALL(v4, 29)(v4);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return 0;
        }
    }
    return 1;
}
