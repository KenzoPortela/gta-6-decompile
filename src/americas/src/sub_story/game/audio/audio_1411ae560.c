#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ae560.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140215660.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_14156d270.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"

void sub_1411ae560(struct s_1411ae560_0 *a1, struct s_1411ae560_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    uint32_t v6;
    void *v8;

    if (a2 == NULL) {
        return;
    }
    a1->f0x48_64 = (uint64_t)a2;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x3041acfa)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xe55afb77)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xe0f640fb)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x3e70077a)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x58e3617e)   == 0) {
                        return;
                    }
                    v1 = a1->f0x40_64;
                    if (v1 != 0) {
                        ((fn_t)v1)(((uint64_t)a1 + 39) & 0xfffffffffffffff0);
                    }
                    a1->f0x30_64 = (uint64_t)sub_1431f8660;
                    a1->f0x38_64 = (uint64_t)sub_140004380;
                    v2 = (uint64_t)sub_140004380;
                } else {
                    v3 = a1->f0x40_64;
                    if (v3 != 0) {
                        ((fn_t)v3)(((uint64_t)a1 + 39) & 0xfffffffffffffff0);
                    }
                    a1->f0x30_64 = (uint64_t)sub_1431f85e0;
                    a1->f0x38_64 = (uint64_t)sub_140004380;
                    v2 = (uint64_t)sub_140004380;
                }
            } else {
                sub_14156d270(a2->f0x8_64, (void *)a1 + 88, *(uint64_u *)a1->f0x50_64);
                if (a1->f0x58_64 == 0) {
                    return;
                }
                v4 = a1->f0x40_64;
                if (v4 != 0) {
                    ((fn_t)v4)(((uint64_t)a1 + 39) & 0xfffffffffffffff0);
                }
                a1->f0x30_64 = (uint64_t)sub_1431f85d0;
                a1->f0x38_64 = (uint64_t)sub_140004380;
                v2 = (uint64_t)sub_140004380;
            }
        } else {
            v5 = a1->f0x40_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a1 + 39) & 0xfffffffffffffff0);
            }
            a1->f0x30_64 = (uint64_t)sub_1431f8530;
            a1->f0x38_64 = (uint64_t)sub_140004380;
            v2 = (uint64_t)sub_140004380;
        }
    } else {
        v6 = a2->f0x8_32;
        v7 = a1->f0x40_64;
        v8 = (void *)(((uint64_t)a1 + 39) & 0xfffffffffffffff0);
        if (v7 != 0) {
            ((fn_t)v7)(v8);
        }
        if (v8 != NULL) {
            *(uint32_u *)v8 = v6;
        }
        a1->f0x30_64 = (uint64_t)sub_14066ea70;
        a1->f0x38_64 = (uint64_t)sub_1413b41f0;
        v2 = (uint64_t)sub_140004380;
    }
    a1->f0x40_64 = v2;
    return;
}
