#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e08eb0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_141cb75a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t class_1465c89f0::vf6()
{
    uint32_t v1, v3, v5;
    struct s_145e08eb0_33 *v2;
    uint64_t v4, v6;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_145e08eb0_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x14_32;
    if (((uint8_t)v3 & 2) == 0) {
        v4 = v3;
    } else {
        v5 = v3 & 0xfffffffd;
        v2->f0x14_32 = v5;
        if ((v2->f0x28_64 | v2->f0x18_64) == 0) {
            v4 = v5;
        } else {
            ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 33);
            v4 = v2->f0x14_32;
        }
    }
    if (((uint8_t)v4 & 4) != 0) {
        v2->f0x14_32 = (uint32_t)v4 & 0xfffffffb;
        v6 = v2->f0x28_64 | v2->f0x18_64;
        if (v6 != 0) {
            return ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 34);
        }
        v2 = (struct s_145e08eb0_33 *)v6;
    } else {
        v2 = (struct s_145e08eb0_33 *)v4;
    }
    return (uint64_t)v2;
}
