#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa4250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/text/text_141b117e0.h"
#include "americas/src/sub_story/game/text/text_141b118f0.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"

void sub_142aa4250(struct s_141b118f0_0 *a1, void *a2, void *a3)
{
    struct s_142aa4250_32 *v1;
    uint32_t v2, v4;
    struct s_142aa4250_33 *v3;

    v1 = (struct s_142aa4250_32 *)sub_141b118f0(a1, 0, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x58_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                return;
            }
        }
    }
    if (sub_145ec0e50(v1->f0x48_32) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)a3;
        v1->f0x70_8 = 1;
    }
    return;
}
