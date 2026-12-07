#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141622c90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

int32_t sub_141622c90(struct s_141622c90_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xc4_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_141622cd0(a1) == 0), 0)) {
            v1 = 0;
        } else {
            a1->f0xc4_8 = 1;
        }
    }
    return v1;
}

uint64_t sub_141622cd0(struct s_141622cd0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0xb4_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x2c_32 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 48;
    v2 = 0;
    do {
        v3 = sub_14526ac00(*(uint64_u *)v1);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x2c_32);
    return v3;
}
