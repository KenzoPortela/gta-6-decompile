#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143854100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217af0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/scene/scene_142e614f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c80.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

int32_t sub_143854100(struct s_143854100_0 *a1)
{
    struct s_143854100_32 *v1;
    struct s_144ed5c80_0 *v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v6;
    struct s_143854100_33 *v7;

    v1 = (struct s_143854100_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144ed5c80_0 *)sub_144db62b0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_1450e1770(a1);
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    do {
        v5 = sub_144ed5c80(v2, (uint32_t)v4);
        if ((uint32_t)v5 == -1) goto continue_14385418d;
        v6 = v1->f0x8_64;
        v7 = (struct s_143854100_33 *)sub_144ed5b60(v6, v1->f0xf40_32, (uint32_t)v4);
        if (v7 == NULL) goto continue_14385418d;
        if ((uint8_t)sub_142e614f0(*(uint32_u *)(v7->f0x10_64 + 52)) == 0) goto continue_14385418d;
        if ((uint32_t)sub_140217af0(v6, (uint32_t)v5) == 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    continue_14385418d:
        v8 = (uint32_t)v4 + 1;
        v4 = v8;
    } while (v3 != v8);
    return 0;
}
