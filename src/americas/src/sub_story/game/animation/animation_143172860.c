#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143172860.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"

void class_1463d2920__vf8(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    struct s_143172860_33 *v2;
    struct s_143172860_32 *v3;

    v1 = (void *)a7;
    v2 = (struct s_143172860_33 *)a5;
    if (v2 != NULL) {
        v3 = (struct s_143172860_32 *)v2->f0x228_64;
        if (v3 != NULL) {
            sub_144ff7ca0((void *)v3 + (uint64_t)v3->f0x10_32 * 48 + 24, *(uint32_u *)v1); return;
        }
    }
    return;
}
