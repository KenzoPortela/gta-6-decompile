#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f28880.h"
#include "americas/src/sub_story/game/audio/audio_140604fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144f28880(struct s_144f28890_0 *a1)
{
    sub_144f28890(a1); return;
}

void sub_144f28890(struct s_144f28890_0 *a1)
{
    int32_t v1;
    void *v2, *v3, *v4;

    v1 = (uint32_t)a1->f0x48_8 - 1;
    if (__builtin_expect(!!(v1 > 4), 1)) {
        a1->f0x48_8 = 0;
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 2:
        a1->f0x14_32 = 0;
        v2 = (void *)a1 + 16;
        v3 = (void *)a1->f0x18_64;
        if ((uint64_t)a1 + 32 == (uint64_t)v3) {
            v4 = (void *)a1 + 24;
            goto L_b3;
        }
        v4 = (void *)a1 + 24;
        break;
    case 1: case 3: case 4:
        a1->f0x14_32 = 0;
        v2 = (void *)a1 + 16;
        v3 = (void *)a1->f0x18_64;
        if (__builtin_expect(!!((uint64_t)a1 + 32 == (uint64_t)v3), 1)) {
            v4 = (void *)a1 + 24;
            goto L_b3;
        }
        v4 = (void *)a1 + 24;
        break;
    default:
        __unreachable();
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
L_b3:
    *(uint32_u *)v2 = 4;
    *(uint64_u *)v4 = 0;
    a1->f0x48_8 = 0;
    return;
}
