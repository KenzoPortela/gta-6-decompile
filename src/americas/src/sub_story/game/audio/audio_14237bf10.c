#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14237bf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3620.h"
#include "americas/src/sub_story/game/audio/audio_1422dd900.h"
#include "americas/src/sub_story/game/control/control_1422ec990.h"

int32_t class_1461cd7d0__vf2(uint64_t a1, void *a2, void *a3)
{
    struct s_14237bf10_32 *v1;
    struct s_1422dd900_0 *v2;
    struct s_14237bf10_33 *v3;
    uint32_t v4;
    void *v5;
    struct s_14237bf10_34 *v6;
    uint8_t local_24[4];

    v1 = (struct s_14237bf10_32 *)sub_1422ec990(a2);
    if (v1 == NULL) {
        return 0;
    }
    sub_141cd3620(local_24);
    v2 = (struct s_1422dd900_0 *)VCALL(a3, 1)(a3, local_24);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14237bf10_33 *)v1->f0xf8_64;
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v5 = *(ptr_u *)v3->f0x8_64;
        if (v5 == NULL) {
            v4 = 1;
        } else {
            v6 = (struct s_14237bf10_34 *)VCALL(v5, 1)(v5, *(uint32_u *)&g_1498d5348);
            if (v6 == NULL) {
                v4 = 1;
            } else {
                v4 = (uint32_t)(uint8_t)sub_1422dd900(v2, v6->f0x0_32, v6->f0x4_32) + 1;
            }
        }
    }
    return v4;
}
