#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5350.h"

uint128_t class_146681e90::sub_1411d9ae0()
{
    return this->sub_1411d9af0();
}

uint128_t class_146681e90::sub_1411d9af0()
{
    float v1;
    uint128_t v2;

    v1 = *(float_u *)&g_14a91d740;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v1 <= 2.0f), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x422343eb, as_u32(f32_fma(v1, 40.816326f, 18.367346f)), 0, 32));
    this->f0x408_32 = v2;
    return v2;
}
