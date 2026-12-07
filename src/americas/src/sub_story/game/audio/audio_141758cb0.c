#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141758cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int32_t sub_141758cb0(struct s_141758cb0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4, v6, v9, v10, v11, v13, v15;
    uint32_t v2;
    struct s_141758cb0_32 *v3, *v5;
    uint16_t v7;
    void *v8;
    struct s_141758cb0_33 *v12;
    struct s_141758cb0_34 *v14;

    v1 = sub_141758d80(a1->f0x198_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_141758cb0_32 *)a1->f0x108_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x50_32;
    }
    if ((uint8_t)sub_141758d80(v4) != 0) {
        return v2;
    }
    v5 = (struct s_141758cb0_32 *)a1->f0x108_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x4c_32;
    }
    if ((uint8_t)sub_141758d80(v6) != 0) {
        return v2;
    }
    v7 = a1->f0x30_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)a1->f0x28_64;
    v9 = (uint64_t)v7 * 224;
    v10 = 0;
    do {
        v11 = (uint64_t)v8 + v10 + 160;
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = v12->f0x38_32;
        }
        if ((uint8_t)sub_141758d80(v13) != 0) {
            return v2;
        }
        v14 = *(ptr_u *)v11;
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = v14->f0x34_32;
        }
        if ((uint8_t)sub_141758d80(v15) != 0) {
            return v2;
        }
        v10 = v10 + 224;
    } while (v9 != v10);
    return 0;
}

int8_t sub_141758d80(uint32_t a1)
{
    struct s_141758d80_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_141758d80_32 *)sub_144e7e0f0(sub_144ddb100(0), a1, 239);
        if (v1 != NULL) {
            if ((v1->f0x4_32 & 0xc) == 4) {
                return 1;
            }
        }
    }
    return 0;
}
