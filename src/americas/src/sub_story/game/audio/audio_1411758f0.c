#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411758f0.h"

void sub_1411758f0(struct s_1411758f0_0 *a1)
{
    sub_141175900(a1->f0x30_64, a1); return;
}

void sub_141175900(struct s_141175900_0 *a1, struct s_141175900_1 *a2)
{
    struct s_141175900_1 *v1;

    v1 = (struct s_141175900_1 *)a1->f0x90_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x90_64 = (uint64_t)a2;
    } else {
        v1->f0x48_64 = (uint64_t)a2;
        a2->f0x50_64 = a1->f0x90_64;
        a1->f0x90_64 = (uint64_t)a2;
        if (__builtin_expect(!!(a1->f0x88_64 != 0), 1)) {
            a1->f0x98_64 = a1->f0x98_64 + 1;
            return;
        }
    }
    a1->f0x88_64 = (uint64_t)a2;
    a1->f0x98_64 = a1->f0x98_64 + 1;
    return;
}
