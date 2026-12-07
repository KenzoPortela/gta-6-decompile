#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425238a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_141cf5a20.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_1425238a0(void *a1, uint64_t a2, struct s_1425238a0_2 *a3)
{
    uint32_t v1, v4, v5, v6;
    struct s_1425238a0_33 *v2;
    struct s_1425238a0_32 *v3;
    struct s_141cf5a20_3 *v7;
    uint64_t v8, v9;
    uint128_t local_48;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1425238a0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a3->f0x9c_32;
    v7 = (struct s_141cf5a20_3 *)sub_14523f870(v6);
    v8 = ((uint64_t)(sub_140adfb80(v6)));
    if (v2 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v9 = ((uint64_t)(sub_1450ab0d0(v2->f0x9c_32)));
    if (v7 != NULL && v8 != 0 && v9 != 0) {
        local_48 = 0;
        sub_141cf5a20(v2, ((struct s_1401eb240_34 *)(((char *)(a1)) + 8)), a3, v7, v8, v9, ((uint64_t)(&local_48)), 0xffffffff, 0);
        return;
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
}
