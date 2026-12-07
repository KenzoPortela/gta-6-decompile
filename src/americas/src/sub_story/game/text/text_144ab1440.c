#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ab1440.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

void sub_144ab1440(void *a1, uint64_t a2)
{
    struct s_144ab1440_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_144ab1440_32 *)sub_1400bf810(a2, 0, 0);
    if (v1 != NULL && (v1->f0x99_8 & 7) == 5) {
        sub_14375dce0(a1, v1->f0x118_32); return;
    }
    v2 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)a1 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)a1 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    return;
}
