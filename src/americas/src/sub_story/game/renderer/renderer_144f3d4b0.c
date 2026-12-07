#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2070.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

int32_t sub_144f3d4b0(struct s_144f3d4b0_0 *a1, void *a2)
{
    uint64_t rsi;
    struct s_144f3d4b0_32 *v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_144f3d4b0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = a1->f0x1e_16;
        if (__builtin_expect(!!((((v1->f0x4_8 & 1) == 0) & (((uint8_t)v2 & 1) == 0)) == 0), 1)) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
            if ((v2 >> 8) & 1) {
                return v3;
            }
            v4 = sub_144e7c6e0(a2);
            if ((int32_t)v4 <= (int32_t)sub_1400b2070(a1->f0x1c_8)) {
                return v3;
            }
        }
    }
    return 0;
}
