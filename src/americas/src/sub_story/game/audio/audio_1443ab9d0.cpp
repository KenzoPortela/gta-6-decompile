#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ab9d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"

void class_1465f4d30::vf9(int32_t a2, uint128_t a3)
{
    uint8_t v1, v3;
    bool v2;

    if (a2 != 838802376) {
        ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->vf9((uint32_t)a2, a3); return;
    }
    v1 = this->f0x38_8;
    v2 = f32_unordered(as_f32((uint32_t)a3), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || v2) {
        v3 = v1 & 0xfe;
    } else {
        v3 = v1 | 1;
    }
    this->f0x38_8 = v3;
    return;
}
