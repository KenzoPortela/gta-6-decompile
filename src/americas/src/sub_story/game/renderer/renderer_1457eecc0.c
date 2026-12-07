#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eecc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"

void sub_1457eecc0(struct s_1457eecc0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x7f0_64;
    if (!((v1 >> 11) & 1)) {
        v1 = v1 | 0x800;
        a1->f0x7f0_64 = v1;
    }
    v2 = a1->f0x9a8_64;
    if (__builtin_expect(!!((uint8_t)(((uint32_t)v2 >> 30) & 1) != a2), 0)) {
        a1->f0x9a8_64 = ((uint32_t)a2 << 30) | (v2 & 0xffffffffbfffffff);
    }
    if (__builtin_expect(!!((uint8_t)((uint32_t)(v1 >> 52) & 1) != a3), 0)) {
        a1->f0x7f0_64 = (a3 != 0 ? (uint64_t)0x10000000000000 : 0) | (v1 & 0xffefffffffffffff);
    }
    sub_141315780(a1, 0); return;
}
