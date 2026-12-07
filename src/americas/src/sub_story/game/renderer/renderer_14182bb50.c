#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14182bb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"

int8_t sub_14182bb50(struct s_14182bb70_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_14182bb70(a1) - 6 < 4;
    return v1;
}

uint64_t sub_14182bb70(struct s_14182bb70_0 *a1)
{
    uint32_t v1, v3;
    struct s_14182bb70_32 *v2;
    uint64_t v4;
    uint32_t local_14;

    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        return 2;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 2;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        v4 = 2;
    } else if (a1->f0xc0_32 == 0) {
        v4 = 1;
    } else {
        sub_1412668b0(a1->f0x150_64, &local_14);
        v4 = (uint64_t)((~a1->f0x16c_32 & local_14) == 0) * 5 + 3;
    }
    return v4;
}
