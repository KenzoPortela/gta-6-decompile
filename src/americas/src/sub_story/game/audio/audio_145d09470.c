#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d09470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

uint64_t class_14635bb90__vf19(uint64_t a1, struct s_145d09470_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(v1 + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(v1 + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 != NULL) {
        v1 = (void *)sub_141460980(*(uint32_u *)(v5 + v3 * *(uint32_u *)(v1 + 8) + 156));
        if (v1 != NULL) {
            v1 = (void *)sub_144fce000(*(uint32_u *)(v1 + 20));
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                *(uint8_t *)(v1 + 166) = *(uint8_t *)(v1 + 166) & 0xfd;
            }
        }
    }
    return (uint64_t)v1;
}
