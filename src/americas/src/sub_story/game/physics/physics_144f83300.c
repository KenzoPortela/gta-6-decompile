#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f83300.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"

uint64_t sub_144f83300(struct s_144f83300_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_144f83300_32 *v1;
    uint8_t v2;
    uint32_t v3;
    void *v4, *v5;
    uint16_t v6;

    v1 = (struct s_144f83300_32 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint32_t)v2 - 1;
        if (v3 > 3) {
            return (uint64_t)v1;
        }
        switch ((uint64_t)v3) {
        case 0: case 1: case 3:
            break;
        case 2:
            v4 = a2 + v1->f0x10_64;
            *(uint64_u *)a3 = *(uint64_u *)v4;
            v5 = v4 + 10;
            v6 = *(uint16_u *)v5;
            *(uint32_u *)a4 = v6;
            return v6;
        default:
            __unreachable();
        }
    }
    *(ptr_u *)a3 = a2 + v1->f0x10_64;
    v5 = (void *)(a1->f0x8_64 + 52);
    v6 = *(uint16_u *)v5;
    *(uint32_u *)a4 = v6;
    return v6;
}
