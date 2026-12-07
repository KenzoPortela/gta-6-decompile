#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455b2690.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/network/network_14553a440.h"

uint64_t class_1462fd480::vf47()
{
    struct s_1455b2690_32 *v1;
    struct s_1455b2690_33 *v2;
    void *v3, *v5;
    int8_t v4;
    uint64_t v6, v7, v8;

    v1 = (struct s_1455b2690_32 *)this->f0x8_64;
    v2 = (struct s_1455b2690_33 *)v1->f0x10_64;
    v3 = (void *)v1->f0x38_64;
    v4 = v1->f0x47_8;
    if (__builtin_expect(!!(v3 == NULL || v4 < 0), 0)) {
        v5 = (void *)(v4 < 0 ? (uint64_t)&v1->f0x38_64 : (v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14678d1bb));
        v6 = *(uint64_u *)(v2->f0x0_64 + 384);
        if (v6 == (uint64_t)class_1462fc810__vf48) {
            v2 = (struct s_1455b2690_33 *)v2->f0x8_64;
            v6 = *(uint64_u *)(v2->f0x0_64 + 384);
            if (v6 == (uint64_t)sub_140426320) {
                return 1;
            }
        }
        return ((fn_t)v6)(v2, v5, v6, (uint8_t)v4);
    }
    v7 = *(uint64_u *)(v2->f0x0_64 + 384);
    if (v7 != (uint64_t)class_1462fc810__vf48) {
        v8 = (uint64_t)class_1462fc810__vf48;
    } else {
        v2 = (struct s_1455b2690_33 *)v2->f0x8_64;
        v7 = *(uint64_u *)(v2->f0x0_64 + 384);
        if (v7 == (uint64_t)sub_140426320) {
            return 1;
        }
        v8 = (uint64_t)sub_140426320;
    }
    return ((fn_t)v7)(v2, v3, v8, (uint8_t)v4);
}
