#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410256f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_141025760.h"

int32_t sub_1410256f0(void *a1, uint32_t a2)
{
    struct s_1410256f0_32 *v1;
    uint32_t v2;
    struct s_1410256f0_33 *v3;

    if (a2 == 0x1ffff) {
        return 1;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a2 & 0x1ffff) << 2));
    if ((~v2 & v1->f0x30_32) != 0) {
        return 1;
    }
    if ((v2 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 1;
    }
    if (v1->f0x0_64 == 0) {
        return 1;
    }
    v3 = (struct s_1410256f0_33 *)sub_141025760(*(uint32_u *)a1);
    if (v3 != NULL) {
        if (v3->f0x1_8 != 0) {
            return 5;
        }
    }
    return 0;
}
