#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145047c40.h"
#include "americas/src/sub_story/game/script/script_140193380.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int8_t sub_145047c40(struct s_145047c40_0 *a1, struct s_145047d10_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0xa4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0xa8_64;
        v4 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 8);
        do {
            v2 = sub_145047d10(v3, a2);
            if ((uint8_t)v2 == 0) {
                return 0;
            }
            v3 = v3 + 320;
            v4 = v4 - 320;
        } while (v4 != 0);
    }
    if (a3 != 0 || a1->f0x80_64 == 0) {
        if (a1->f0x70_64 == 0 && a1->f0x78_64 == 0 && a1->f0x88_64 == 0) {
            return 1;
        }
        v5 = (void *)a1 + 216;
        v6 = (uint64_t)local_2c;
    } else {
        v5 = (void *)a1 + 220;
        v6 = (uint64_t)local_30;
    }
    sub_144f16940(v5, v6);
    if ((~*(uint32_u *)v6 & 0xfffffff) == 0) {
        return 0;
    }
    v2 = sub_144e7ac10(v5);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_145047d10(void *a1, struct s_145047d10_1 *a2)
{
    if ((uint8_t)sub_140193380(a1, 0, a2->f0x0_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140193380(a1, 1, a2->f0x2_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140193380(a1, 2, a2->f0x4_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140193380(a1, 3, a2->f0x6_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140193380(a1, 4, a2->f0x8_16) != 0) {
        if (*(uint64_u *)a1 != 0) {
            if ((uint8_t)sub_144e7ac10(a1 + 308) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
