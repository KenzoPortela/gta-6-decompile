#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205bff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_14205bff0(struct s_14205bff0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8a0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (void *)sub_144f97130(500);
        if (v1 != NULL) {
            *(uint64_u *)v1 = 123;
        }
        a1->f0x8a0_64 = (uint64_t)v1;
    }
    return v1;
}
