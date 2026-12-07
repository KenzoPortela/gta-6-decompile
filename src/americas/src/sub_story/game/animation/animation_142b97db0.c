#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b97db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"

int8_t sub_142b97db0(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142b97db0_32 *v1;

    v1 = (struct s_142b97db0_32 *)sub_144e3e3c0(a3);
    if (v1 == NULL || v1->f0x58_64 != a1 || v1->f0xa0_32 == 0) {
        return 0;
    }
    if (v1->f0xa8_8 != 0 && v1->f0xa8_8 <= 4 && v1->f0xaa_8 != 0) {
        if (v1->f0xa8_8 > a4) {
            return *(uint64_u *)((void *)v1 + ((uint64_t)a4 << 3) + 96) == a2;
        }
    }
    return 0;
}
