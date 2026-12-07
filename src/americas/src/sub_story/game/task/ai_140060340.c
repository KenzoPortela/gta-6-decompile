#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_140060340(struct s_140060340_0 *a1, struct s_140060340_1 *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2, v3, v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v3 = a1->f0xc_32 - 1;
        v2 = a2->f0x38_32;
        v4 = (uint16_t)v2;
        v1 = v_fdiv32x4(v_fadd32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)(v3 % v4), v3 / v4, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_sitof32x4(v_zext16to32x4((uint64_t)v2)));
    }
    *(uint64_u *)a3 = v1;
    return;
}
