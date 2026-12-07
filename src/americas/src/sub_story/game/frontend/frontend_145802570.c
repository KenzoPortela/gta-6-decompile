#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145802570.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"

void sub_145802570(struct s_145802570_0 *a1, float a2, float a3)
{
    float v1;
    bool v2;

    a1->f0x78_32 = as_u32(a2);
    a1->f0x7c_32 = as_u32(a3);
    v1 = a1->f0x74_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        a1->f0x74_f32 = a2;
    }
    return;
}
