#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400c6700.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"

int32_t sub_144f60150(struct s_144f60150_0 *a1)
{
    uint64_t v1, v3;
    struct s_144f60150_32 *v2;

    v1 = sub_144f60190(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_144f60150_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    return sub_1400c6700(v3);
}
