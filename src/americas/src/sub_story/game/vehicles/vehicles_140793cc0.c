#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_140793cc0(struct s_140793cc0_0 *a1)
{
    return sub_140793cd0(a1->f0x9c_32);
}

int8_t sub_140793cd0(uint32_t a1)
{
    struct s_140793d00_0 *v1;

    v1 = (struct s_140793d00_0 *)sub_144e59150(a1);
    if (v1 != NULL) {
        v1 = (struct s_140793d00_0 *)sub_140793d00(v1);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v1 != 0), 0)) {
            return 3;
        }
    }
    return 1;
}

int32_t sub_140793d00(struct s_140793d00_0 *a1)
{
    uint32_t v1, v3;
    struct s_140793d00_32 *v2;
    struct s_140793d00_33 *v4;

    v1 = a1->f0x144_32;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_140793d00_32 *)a1->f0x50_64;
    if (v2 != NULL) {
        v3 = v2->f0x20_32;
        if (v3 != 0) {
            return v3;
        }
        if (v2->f0x24_8 != 0) {
            return 0;
        }
    }
    v4 = (struct s_140793d00_33 *)a1->f0x88_64;
    if (v4 == NULL) {
        return 0;
    }
    return v4->f0x30_32;
}
