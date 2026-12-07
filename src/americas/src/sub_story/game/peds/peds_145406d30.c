#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145406d30.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"

uint64_t sub_145406d30(struct s_145406d30_0 *a1)
{
    struct s_145406d30_16 *v1;

    if (a1->f0x25e_8 != 0) {
        v1 = (struct s_145406d30_16 *)3;
    } else {
        v1 = (struct s_145406d30_16 *)(uint64_t)a1->f0x258_32;
    }
    if (__builtin_expect(!!((uint32_t)(uint64_t)v1 == 1), 0)) {
        return (uint64_t)v1;
    }
    if ((uint32_t)(uint64_t)v1 == 2) {
        v1 = (struct s_145406d30_16 *)a1->f0x250_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return (uint64_t)v1;
        }
    } else if ((uint32_t)(uint64_t)v1 == 0) {
        v1 = (struct s_145406d30_16 *)a1->f0x250_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        return (uint64_t)v1;
    }
    return (uint64_t)v1;
}
