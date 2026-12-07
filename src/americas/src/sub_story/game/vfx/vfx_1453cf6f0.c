#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cf6f0.h"

int8_t sub_1453cf6f0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((((int32_t)a2 <= (int32_t)a1) | ((int32_t)a1 < 0)) == 0), 0)) {
        return a2 % a1 != 0;
    }
    return 0;
}
