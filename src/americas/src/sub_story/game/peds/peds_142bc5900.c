#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142bc5900.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"

void sub_142bc5900(struct s_142bc5900_0 *a1, uint32_t a2)
{
    struct s_142bc5900_32 *v1, *v2;

    v1 = (struct s_142bc5900_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0x30_32 == a2) {
            return;
        }
        sub_140018d40(a1);
    }
    if (a2 == 0) {
        return;
    }
    sub_141255580(a1, a2);
    v2 = (struct s_142bc5900_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    sub_142275ce0(a2, v2, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff); return;
}
