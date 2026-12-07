#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145723ef0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_145723ef0(struct class_146399310 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_145723fa0(a1->f0xb220_32) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0xb240_64;
    if (__builtin_expect(!!((v1 >> 33) & 1), 0)) {
        if ((a1->f0xb272_8 & 0x40) != 0) {
            return 0;
        }
        v2 = sub_144fd53c0();
        v3 = sub_144dc06d0(a1->f0xb11c_32, (uint32_t)v2);
        if ((uint32_t)v3 >= (uint32_t)sub_142f48ac0(v1)) {
            return 0;
        }
        local_28 = *(uint128_t *)((void *)a1 + 0x2ad0);
        v4 = sub_142af63c0(a1->f0x2b50_32, &local_28);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_142f482d0(a1) == 0) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_140f513b0)(a1,   &v4);
        if ((a1->f0xb247_8 & 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_142f483a0)(a1,   &v4);
        }
    }
    return 1;
}

uint64_t sub_145723fa0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 + 1;
    v2 = (uint32_t)0xc402 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 21));
}
