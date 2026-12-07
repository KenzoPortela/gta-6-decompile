#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1422173c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"

void sub_1422173c0(struct s_1422173c0_0 *a1)
{
    struct s_1422173c0_32 *v1;
    struct s_1422173c0_36 *v2;
    struct s_1422173c0_33 *v3;
    struct s_1422173c0_37 *v4;
    struct s_1422173c0_34 *v5;

    v1 = *(ptr_u *)&g_149a43698;
    if ((void *)v1 == a1) {
        *(uint64_u *)&g_149a43698 = v1->f0x20_64;
        a1->f0x20_64 = 0;
        v2 = *(ptr_u *)&g_149a43698;
        if (v2 == NULL) {
            *(uint64_u *)&g_149a436a0 = 0;
        } else {
            v2->f0x28_64 = 0;
        }
    } else {
        v3 = *(ptr_u *)&g_149a436a0;
        if ((void *)v3 == a1) {
            *(uint64_u *)&g_149a436a0 = v3->f0x28_64;
            a1->f0x28_64 = 0;
            v4 = *(ptr_u *)&g_149a436a0;
            if (v4 != NULL) {
                v4->f0x20_64 = 0;
            }
        } else {
            v5 = (struct s_1422173c0_34 *)a1->f0x20_64;
            *(ptr_u *)(a1->f0x28_64 + 32) = v5;
            v5->f0x28_64 = a1->f0x28_64;
            *(uint128_u *)&a1->f0x20_64 = 0;
        }
    }
    *(uint64_u *)&g_149a436a8 = *(uint64_u *)&g_149a436a8 - 1;
    return;
}
