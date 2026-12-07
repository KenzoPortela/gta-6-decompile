#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574acd0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"

uint128_t class_146399310::vf71()
{
    float v1;

    v1 = f32_fma((float)(int32_t)this->f0xb224_32, 0.25f, -0.5f);
    return v_select32x4(insert128(0x3e800000, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x420c0000420c0000, 0x420c0000420c0000), insert128(0x42340000, as_u32(f32_fma(f32_min_x86(1.0f, v1), 45.0f, 35.0f)), 0, 32));
}
