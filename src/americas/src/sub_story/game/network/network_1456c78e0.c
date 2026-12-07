#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c78e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/vfx/vfx_140523d20.h"
#include "americas/src/sub_story/game/vfx/vfx_140524190.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141966420.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_1456c78e0(struct s_1456c78e0_0 *a1, struct s_144e91330_0 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1456c78e0_32 *v2;
    uint32_t v3, v6, v7;
    struct s_140523d20_0 *v4;
    struct s_1405241e0_1 *v5;

    v1 = a3;
    sub_141966420(a1);
    v2 = (struct s_1456c78e0_32 *)sub_144e91330(a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_140523d20_0 *)v2->f0xd0_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_1405241e0_1 *)sub_140523d20(v4, a1->f0x0_32);
        }
        v6 = (uint32_t)sub_1405241e0((void *)a1 + 88, v5, a1, v1);
        if (v6 == 0) {
            v3 = 0;
        } else {
            v7 = a1->f0x50_32;
            if (v7 != 0) {
                sub_140524190(v7);
                v3 = v6;
            } else {
                v3 = v6;
            }
        }
    }
    return v3;
}
