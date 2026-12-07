#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bba00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

uint64_t sub_1458bba00(uint64_t a1)
{
    struct s_1458bba00_32 *v1;
    struct s_1458bba00_33 *v2;
    int32_t v3;
    void *v4;

    v1 = (struct s_1458bba00_32 *)sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1458bba00_33 *)v1->f0x650_64;
    v3 = v2->f0x10_32;
    if (v3 >= 0) {
        v4 = *(ptr_u *)((void *)v2 + ((int64_t)v3 << 3) + 32);
        if (v4 != NULL) {
            if (__builtin_expect(!!(VCALL(v4, 70)(v4, 0)   != 0), 0)) {
                return VCALL(v4, 71)(v4);
            }
        }
    }
    return 0;
}
