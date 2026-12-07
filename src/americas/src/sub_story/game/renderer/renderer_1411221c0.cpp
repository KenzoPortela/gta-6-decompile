#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411221c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e75cf0.h"

uint64_t class_1466857a0::vf75(void *a2)
{
    struct class_1466857a0 *self = this;
    uint32_t v1, v5;
    struct s_1411221c0_32 *v2;
    uint64_t v3, v8;
    struct s_140271460_0 *v4;
    void *v6;
    struct s_141121d20_0 *v7;

    v1 = self->f0x110_32;
    v2 = (struct s_1411221c0_32 *)sub_140383930(v1);
    v3 = *(uint64_u *)a2;
    if (((v2 == NULL) | (v3 == 0)) != 0) {
        return 0;
    }
    v4 = (struct s_140271460_0 *)sub_144da0df0(v2->f0x9c_32);
    if (v4 == NULL) {
        v5 = v1;
    } else {
        sub_140271460(v4, 1);
        v5 = self->f0x110_32;
        v3 = *(uint64_u *)a2;
    }
    v6 = (void *)sub_145e75cf0(((struct s_140007de0_32 *)(self->f0x48_64)), v5, v3);
    if (v6 != NULL) {
        return VCALL(v6, 83)(v6, *(uint64_u *)a2);
    }
    if ((uint8_t)sub_144882580(__noarg, __noarg) != 0) {
        v7 = (struct s_141121d20_0 *)sub_1406663a0(v2->f0x9c_32);
        if (v7 != NULL) {
            v8 = sub_141121d60(((struct s_141121d60_0 *)(self->f0x48_64)), 0);
            if ((uint8_t)sub_141121d20(v7, (uint8_t)v8) == 0) {
                return 0;
            }
            self = NULL;
        }
    }
    if ((uint8_t)sub_1412129f0(v2, a2) != 0) {
        return (uint32_t)(((uint64_t)self & 0xffffffffffffff00) | 1);
    }
    *(uint64_u *)a2 = 0;
    return 0;
}
