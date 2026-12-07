#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403e3bb0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/physics/physics_14532dc90.h"

void sub_1403e3bb0(struct s_1403e3bb0_0 *a1, uint8_t a2)
{
    struct s_1403e3bb0_32 *v1;
    struct s_1403e3bb0_38 *v2;
    uint64_t v3;
    struct s_1403e3bb0_33 *v4, *v8;
    struct s_1403e3bb0_35 *v5, *v7;
    struct s_1403e3bb0_36 *v6;
    struct s_1403e3bb0_34 *v9;

    sub_1400fd6e0(&g_1477aee78);
    v1 = (struct s_1403e3bb0_32 *)a1->f0x468_64;
    if (v1 == NULL) {
        sub_140522430(&g_1477aee78); return;
    }
    if (a1->f0x510_32 != -1) {
        v2 = *(ptr_u *)&g_149fe6500;
        ((fn_t)v2->f0x230_64)((void *)v2 + 536, a1->f0x100_64);
        v1 = (struct s_1403e3bb0_32 *)a1->f0x468_64;
    }
    v3 = v1->f0x100_64;
    v4 = (struct s_1403e3bb0_33 *)v1->f0x450_64;
    if ((void *)v4 != a1) {
        v5 = (struct s_1403e3bb0_35 *)v1->f0x458_64;
        if ((void *)v5 != a1) {
            v6 = (struct s_1403e3bb0_36 *)a1->f0x438_64;
            *(ptr_u *)(a1->f0x440_64 + 1080) = v6;
            v6->f0x440_64 = a1->f0x440_64;
            *(uint128_u *)&a1->f0x438_64 = 0;
        } else {
            v1->f0x458_64 = v5->f0x440_64;
            a1->f0x440_64 = 0;
            v7 = (struct s_1403e3bb0_35 *)v1->f0x458_64;
            if (v7 != NULL) {
                v7->f0x438_64 = 0;
            }
        }
    } else {
        v1->f0x450_64 = v4->f0x438_64;
        a1->f0x438_64 = 0;
        v8 = (struct s_1403e3bb0_33 *)v1->f0x450_64;
        if (v8 != NULL) {
            v8->f0x440_64 = 0;
        } else {
            v1->f0x458_64 = 0;
        }
    }
    v1->f0x460_64 = v1->f0x460_64 - 1;
    sub_14532dc90(a1->f0x468_64);
    a1->f0x468_64 = 0;
    if (a2 != 0) {
        v9 = *(ptr_u *)&g_149fe6500;
        ((fn_t)v9->f0x270_64)((void *)v9 + 600, v3);
    }
    sub_140522430(&g_1477aee78); return;
}
