#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b6fbe0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/scene/scene_1420768b0.h"

uint64_t sub_141b6fbe0(struct s_141b6fbe0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x28_64;
    if ((uint8_t)((v1 >> (a2 & 0x3f)) & 1) != a3) {
        v2 = (uint64_t)1 << ((uint8_t)a2 & 0x3f);
        v1 = a3 == 0 ? ~v2 & v1 : v1 | v2;
        a1->f0x28_64 = v1;
        if (__builtin_expect(!!((((uint32_t)a2 != 18) | (a3 ^ 1)) == 0), 0)) {
            return sub_1420768b0(a1);
        }
    }
    return v1;
}
