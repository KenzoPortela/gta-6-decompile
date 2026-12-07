#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

void *sub_140265270(struct s_140265270_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x3c_8 != 0), 0)) {
        return NULL;
    }
    if (a1->f0x14_32 == 0) {
        return NULL;
    }
    v1 = (void *)a1 + 24;
    v2 = 0;
    do {
        v3 = (void *)sub_14526ac00(*(uint64_u *)v1);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x14_32);
    return v3;
}
