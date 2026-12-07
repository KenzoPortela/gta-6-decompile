#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9ec0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141787af0.h"

uint64_t sub_143ce9ec0(uint32_t a1, uint32_t a2)
{
    struct s_143ce9ec0_32 *v1;
    struct s_143ce9ec0_33 *v2;

    v1 = (struct s_143ce9ec0_32 *)sub_14154f340(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143ce9ec0_33 *)v1->f0x8_64;
    return sub_141787c50(v2->f0x60_64, v2->f0x68_16, a2);
}
