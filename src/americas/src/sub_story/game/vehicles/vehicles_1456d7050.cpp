#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7050.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"

void *class_146681e90::sub_1456d7050(void *a2)
{
    uint128_t v1, v2;

    *(uint64_u *)a2 = this->f0x8_64;
    v1 = v_fround_rup32x4(v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(this->f0x10_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), (uint128_t)this->f0x18_64)));
    v2 = v_ftosi_rtz32x4(v1);
    *(uint128_u *)(((char *)(a2)) + 8) = v_shuffle64x2(v2 | (v_ftosi_rtz32x4(v_fsub32x4(v1, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v2, 31)), u128(0x4080000040800000, 0x4080000040800000), 0, 2);
    return a2;
}
