#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

uint64_t sub_140bb2b10(struct s_140bb2b10_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0x64_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x1c_32 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 32;
    v2 = 0;
    do {
        v3 = sub_14526ac00(*(uint64_u *)v1);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x1c_32);
    return v3;
}
