#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc6170.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"

void sub_141fc6170(struct class_14632faf0 *a1, uint128_t a2)
{
    float v1;

    sub_14025cea0(a1->f0x2b8_64, 0x545bd8a4, 1);
    if (__builtin_expect(!!((uint8_t)sub_140c39da0((uint32_t)((int32_t)a1->f0xd0_32 >> 25)) != 0), 0)) {
        sub_1402f0750(a1->f0x2b8_64, 0xddf1460c);
    }
    v1 = f32_max_x86(as_f32((uint32_t)a2), 0.0f);
    a1->f0x874_f32 = v1;
    sub_14042fa70(a1->f0x2b8_64, 0x7b6ad67, insert128(a2, as_u32(v1), 0, 32));
    sub_14042fa70(a1->f0x2b8_64, 0x5c342b55, a1->f0x874_32);
    sub_14025cea0(a1->f0x2b8_64, 0x5242af95, 1); return;
}
