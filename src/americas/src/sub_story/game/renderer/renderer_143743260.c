#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143743260.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_143743260(struct s_143743260_0 *a1, uint128_t a2)
{
    uint128_t v1;
    uint32_t v2;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    v2 = a1->f0x30_32;
    if (__builtin_expect(!!((uint16_t)v1 != (uint16_t)v2), 0)) {
        a1->f0x30_32 = (v2 & 0xffff0000) | (uint16_t)v1;
        ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(a1, __noarg); return;
    }
    return;
}
