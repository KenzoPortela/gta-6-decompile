#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143140220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"

void sub_143140220(void *a1, struct s_1400ff260_0 *a2, uint16_t a3, struct s_140240750_0 *a4, uint64_t a5)
{
    struct s_143140220_32 *v1;
    uint32_t v2, v5;
    void *v3, *v6, *v7, *v8, *v9, *v10;
    struct s_143140220_33 *v4;
    uint64_t local_30;

    v1 = (struct s_143140220_32 *)sub_1400ff260(a2, a3, 0x222f18a9);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (struct s_143140220_33 *)sub_140c39df0(v1->f0x4_32, v3, 0xc11e46ff);
    if (v4 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, v3, 0xc11e46ff)   == 4) {
            v5 = v4->f0x10_32;
            if (v5 != 0) {
                sub_140240750(a4, &local_30, v5, 1, 0);
                v6 = (void *)local_30;
                if (v6 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   == 15) {
                        v7 = (void *)a5;
                        if (v7 != NULL) {
                            *(ptr_u *)v7 = v6;
                        }
                        v8 = v6 + 264;
                        v2 = *(uint32_u *)v8;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                }
            }
        }
    }
    v9 = (void *)v1->f0x8_64;
    v10 = (void *)sub_140c39df0(v1->f0x4_32, v9, 0xa880d718);
    if (v10 == NULL) {
        v2 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, v9, 0xa880d718)   != 4) {
        v2 = 0;
    } else {
        v8 = v10 + 16;
        v2 = *(uint32_u *)v8;
    }
    *(uint32_u *)a1 = v2;
    return;
}
