#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142970850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a882e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1b70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456eb190.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0e8d0.h"

void sub_142970850(uint64_t a1, uint64_t a2)
{
    void *v1;
    struct s_140a882e0_0 *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (((uint8_t)(((uint32_t)a2 >> 18) & 1) & (uint8_t)sub_145d0e8d0(v1)) == 1) {
        sub_141af1b70(a1, (a2 & 0xffffffffffffff00) | 16);
        v2 = (struct s_140a882e0_0 *)sub_144e6ea40(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            sub_1456eb190(v2); return;
        }
    }
    return;
}
