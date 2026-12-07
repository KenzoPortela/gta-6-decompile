#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c25640.h"
#include "americas/src/sub_story/game/script/script_141df5350.h"
#include "americas/src/sub_story/game/audio/audio_144851ee0.h"
#include "americas/src/sub_story/game/audio/audio_144c25540.h"

void class_14670b650::vf40()
{
    struct s_144c25640_32 *v1;
    uint32_t v2, v3;
    float v4, v5;
    bool v6;

    v1 = (struct s_144c25640_32 *)this->f0x8_64;
    v2 = v1->f0x38_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x3c_32;
    if (v3 != 0) {
        sub_141df5350(v2, v3); return;
    }
    v4 = v1->f0x28_f32;
    v5 = v1->f0x2c_f32;
    v6 = f32_unordered(v4, v5);
    if (__builtin_expect(!!(!f32_lessgreater(v4, v5) && !v6), 1)) {
        sub_144851ee0(v2); return;
    }
    return;
}
