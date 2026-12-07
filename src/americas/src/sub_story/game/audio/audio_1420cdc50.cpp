#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cdc50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"

void class_1465f4ad0::vf1()
{
    void *v1;
    uint32_t v2;
    uint8_t local_58[8];
    uint8_t local_40[8];

    v1 = (void *)this->f0x110_64;
    v2 = this->f0x10c_32;
    sub_144ee8cf0(v2, v1, ((struct s_140001830_35 *)(local_40)), 0);
    sub_144ee8cf0(v2, v1, ((struct s_140001830_35 *)(local_58)), 1);
    sub_144ee7f50(this->f0x28_16, 0xbfa241c1, f32_max_x86(*(float_u *)local_40, *(float_u *)local_58));
    sub_144ee7f50(this->f0x28_16, 0xd166e54a, f32_max_x86(*(float_u *)&local_40[4], *(float_u *)&local_58[4])); return;
}
