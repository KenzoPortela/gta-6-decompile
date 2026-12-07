#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c9430.h"
#include "americas/src/sub_story/game/vfx/vfx_1406820d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"

int32_t class_1461f7d50::vf9()
{
    uint64_t rsi;
    uint64_t v1;
    float v2, v5;
    uint32_t v3;
    bool v4, v6;

    v1 = this->f0x20_64;
    v2 = *(float_u *)(((char *)(sub_140682120(((void *)(v1)), 0))) + 8);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v4 = f32_unordered(v2, 0.0f);
    if (!f32_lessgreater(v2, 0.0f) && !v4) {
        v5 = *(float_u *)(((char *)(sub_140682120(((void *)(v1)), 1))) + 8);
        v6 = f32_unordered(v5, 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v5, 0.0f) && !v6), 0)) {
            v3 = 0;
        }
    }
    return v3;
}
