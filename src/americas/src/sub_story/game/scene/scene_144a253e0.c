#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a253e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"

int8_t sub_144a253e0(void *a1)
{
    struct s_144a253e0_32 *v1;
    struct s_144a253e0_33 *v2;
    void *v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_58[60];

    v1 = (struct s_144a253e0_32 *)sub_144f96b80();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144a253e0_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_144db62a0(v2->f0x8_64);
    if (v3 != NULL) {
        v4 = (int8_t)v2->f0x40_8;
        v5 = sub_140970550(v3, v4);
        if ((uint32_t)v5 != -1) {
            if (VCALL(v1, 21)(v1, v4)   != 0) {
                sub_14542b8d0(VCALL(v1, 21)(v1), (uint32_t)v5, local_58);
                *(uint32_u *)a1 = *(uint32_u *)&local_58[56];
                return 1;
            }
        }
    }
    return 0;
}
