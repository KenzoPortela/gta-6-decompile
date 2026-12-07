#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ead000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

void class_14668bf60::vf5(struct s_1400668b0_0 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_144ead040(((struct s_140072420_39 *)(this->f0xe0_64))) != 0), 0)) {
        sub_1400668b0(a2, this->f0x104_32, ((char *)((void *)this)) + 64); return;
    }
    return;
}

int8_t sub_144ead040(struct s_144ead070_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_1[1];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144ead070(a1, ((uint64_t)(local_1)), ((fn_t)(sub_1448b4020)));
        v1 = v2 != 0;
    }
    return v1;
}

uint64_t sub_144ead070(struct s_144ead070_0 *a1, uint64_t a2, fn_t a3)
{
    uint64_t v1, v3, v4, v5, v6;
    int32_t v2;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return v1 != (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64 ? v1 : 0;
    }
    v3 = (int64_t)v2 << 4;
    v4 = (int64_t)v2 * 48 + v1;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = v3 + ((int64_t)v2 << 5);
        for (;;) {
            if ((uint8_t)a3(a2, v1)   != 0) {
                return v1 != (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64 ? v1 : 0;
            }
            if (v5 == 48) {
                v1 = v4;
                return v1 != (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64 ? v1 : 0;
            }
            v1 = v1 + 48;
            v5 = v5 - 48;
        }
    }
    v6 = v3 + ((int64_t)v2 << 5);
    do {
        if ((uint8_t)a3(v1)   != 0) {
            return v1 != (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64 ? v1 : 0;
        }
        v1 = v1 + 48;
        v6 = v6 - 48;
    } while (v6 != 0);
    v1 = v4;
    return v1 != (int64_t)(int32_t)a1->f0x4_32 * 48 + a1->f0x8_64 ? v1 : 0;
}
