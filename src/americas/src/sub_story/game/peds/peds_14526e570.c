#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526e570.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"

int8_t sub_14526e570(struct s_14526e570_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t v4;

    v1 = a1->f0x1a0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x1a8_32;
    if (v2 != -1) {
        if ((uint8_t)sub_144db7770(v2 + v1 + a1->f0x1a4_32) != 0) {
            return 0;
        }
    }
    v3 = sub_144fb79a0(a1);
    if ((uint8_t)v3 != 0 && (~a1->f0x255_8 & 0x22) == 0) {
        v4 = a1->f0x256_8;
        if (__builtin_expect(!!((v4 & 1) != 0), 1)) {
            return (v4 & 2) >> 1;
        }
    }
    return 0;
}
