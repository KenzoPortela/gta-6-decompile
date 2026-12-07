#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f61d10.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/script/script_1400c7580.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/script/script_144f61e40.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"

void class_14639aa60::sub_144f61d10(uint8_t a2)
{
    struct class_14639aa60 *self = this;
    uint32_t v1, v2, v3, v5, v8, v10;
    uint64_t v4, v6;
    struct s_144f61db0_0 *v7;
    struct s_144f61d10_32 *v9;

    v1 = atomic_add32((uint64_t)&self->f0x98_32, 1);
    v2 = self->f0x3c_32;
    if (v1 >= v2) {
        return;
    }
    if (a2 == 0) {
        v3 = v2;
        v4 = v1;
    } else {
        v5 = v2;
        v6 = v1;
        for (;;) {
            v7 = (struct s_144f61db0_0 *)sub_144fdebb0(v5, ((void *)(self->f0x40_64)), v6);
            if (v7 != NULL) {
                sub_144f61db0(v7);
                v5 = self->f0x3c_32;
            }
            v8 = atomic_add32((uint64_t)&self->f0x98_32, 1);
            if (v8 >= v5) {
                return;
            }
            v6 = v8;
        }
    }
    do {
        v9 = (struct s_144f61d10_32 *)sub_144fdebb0(v3, ((void *)(self->f0x40_64)), v4);
        if (v9 != NULL && (v9->f0x13_8 & 0x10) != 0) {
            sub_144f61db0(((struct s_1400c71e0_0 *)(v9)));
            v3 = self->f0x3c_32;
        }
        v10 = atomic_add32((uint64_t)&self->f0x98_32, 1);
        v4 = v10;
    } while (v10 < v3);
    return;
}

void sub_144f61db0(struct s_144f61db0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if ((uint8_t)sub_144f61e10(v1) == 0) {
        if (((uint8_t)v1 & 0x20) != 0) {
            sub_142f0ea30(a1); return;
        }
        return;
    }
    if (((uint8_t)v1 & 0x20) == 0) {
        sub_1400c7580(a1); return;
    }
    sub_1400c71e0(a1); return;
}

int32_t sub_144f61e10(uint32_t a1)
{
    if (((uint8_t)a1 & 1) == 0) {
        if ((uint8_t)sub_144f61e40((uint8_t)a1) == 0) {
            return (a1 >> 8) & 1;
        }
    }
    return 0;
}
