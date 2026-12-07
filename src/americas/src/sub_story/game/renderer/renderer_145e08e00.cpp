#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e08e00.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/audio/audio_141cb75a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

uint64_t class_1465c89f0::vf4()
{
    struct s_145e08e00_33 *v1;
    struct s_145e08e00_32 *v2;
    uint32_t v3, v4, v5;

    v1 = (struct s_145e08e00_33 *)sub_14523f8e0(((void *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145e08e00_32 *)sub_14523f8e0(((void *)(this->f0x10_64)));
    v1 = (struct s_145e08e00_33 *)VCALL(v2, 0)(v2, 0xa2e57123);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145e08e00_33 *)sub_1401bcfe0(v2);
    v3 = v1->f0x224_32;
    this->f0x30_8 = v3 != 0;
    this->f0x31_8 = v1->f0x1d4_32 != 0;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v4 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v1 = (struct s_145e08e00_33 *)sub_144dd7540(v4);
    if (v1 != NULL) {
        v5 = *(uint32_u *)(((char *)((void *)v1)) + 20);
        if (((uint8_t)v5 & 2) == 0) {
            *(uint32_u *)(((char *)((void *)v1)) + 20) = v5 | 2;
            if ((*(uint64_u *)(((char *)((void *)v1)) + 40) | *(uint64_u *)(((char *)((void *)v1)) + 24)) != 0) {
                return ((fn_t)*(uint64_u *)(((char *)((void *)v1)) + 48))(((char *)((void *)v1)) + 24, 33);
            }
        }
    }
    return (uint64_t)v1;
}
