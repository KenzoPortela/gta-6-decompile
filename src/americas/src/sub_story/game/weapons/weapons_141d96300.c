#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d96300.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"

int8_t sub_141d96300(uint32_t a1, struct s_141d96300_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v7;
    void *v3, *v4;
    struct s_141d96300_32 *v5;
    struct s_141d96300_33 *v6;
    uint8_t v8, v9;

    v1 = sub_144eb3550(a1);
    v2 = sub_144eb3550(a3);
    if (v1 != 0) {
        v3 = (void *)(v1 + 128);
        if ((uint8_t)sub_144dd09e0(v3, 6) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144dd09e0(v3, 7) != 0) {
            return 0;
        }
    }
    if (v2 != 0) {
        v4 = (void *)(v2 + 128);
        if ((uint8_t)sub_144dd09e0(v4, 6) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144dd09e0(v4, 7) != 0) {
            return 0;
        }
    }
    v5 = (struct s_141d96300_32 *)sub_144f85630(a3);
    if (v5 != NULL) {
        v6 = (struct s_141d96300_33 *)a2->f0x2998_64;
        if ((uint8_t)sub_144eb5740(v6->f0x5d0_16, v6->f0x5d8_16) != 0) {
            if ((uint8_t)sub_144eb5740(v5->f0x0_16, v5->f0x8_16) != 0) {
                v7 = sub_141d963f0((void *)v6 + 1488, v5, (uint32_t)(int16_t)v6->f0x6e8_16);
                v8 = 1;
                v9 = (uint8_t)v7 ^ 1;
                return v8 & v9;
            }
        }
    }
    v8 = 0;
    v9 = __clobbered_rcx;
    return v8 & v9;
}

int8_t sub_141d963f0(struct s_141d963f0_0 *a1, struct s_141d963f0_1 *a2, int32_t a3)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_141d963f0_32 *v3;
    uint64_t v4;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_144eb6c10(a1);
    if (v1 <= a3) {
        return 0;
    }
    v2 = a3;
    do {
        v3 = (struct s_141d963f0_32 *)sub_144eb7050(a1, v2);
        if (v3 == NULL) break;
        if (v3->f0x2c_8 <= 2) goto continue_b6;
        v4 = sub_144eb6bb0(a2, (void *)v3 + 20, 0, 0);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_b6:
        v5 = v2 + 1;
        v2 = v5;
    } while ((uint32_t)v1 != v2);
    return 0;
}
