#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440ca130.h"
#include "americas/src/sub_story/game/audio/audio_1440c9cf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"

uint64_t sub_1440ca130(struct s_1440ca130_0 *a1, uint8_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(v1 + 237) & 1) == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144de6230(*(uint32_u *)(v1 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(v1 + 48) != 3) {
        return (uint64_t)v1;
    }
    if (a2 != 0) {
        v1 = (void *)sub_144e58940(*(uint32_u *)(v1 + 156));
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    if (a1->f0x1260_32 != 4) {
        v2 = a1->f0x14_32;
        if ((v2 & 6) != 4) {
            v1 = (void *)(uint64_t)v2;
        } else {
            a1->f0x14_32 = v2 | 2;
            v1 = (void *)(a1->f0x28_64 | a1->f0x18_64);
            if (v1 != NULL) {
                return ((fn_t)a1->f0x30_64)((void *)a1 + 24, 33);
            }
        }
    }
    return (uint64_t)v1;
}
