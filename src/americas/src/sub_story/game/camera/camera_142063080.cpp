#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142063080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int8_t sub_142063080(struct class_146517f10 *a1)
{
    struct s_142063080_33 *v1;
    struct s_142063080_34 *v2;
    struct s_142063080_35 *v3;
    uint128_t v4, v5, v6, v9, v10, v11;
    uint32_t v7;
    uint64_t v8;
    struct s_14546b690_1 *v12;

    v1 = (struct s_142063080_33 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142063080_34 *)v1->f0x1098_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x2a05fb7d) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(((char *)((void *)v2)) + 320))) != 0) {
        v3 = (struct s_142063080_35 *)sub_14130ca10();
        if (v3 != NULL) {
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v3))->ctor(0, 0);
        }
        v4 = v2->f0x260_32;
        v5 = v2->f0x264_32;
        v6 = v2->f0x268_32;
        v7 = v2->f0x180_32;
        v8 = ((uint64_t)(sub_1450fb340(v7)));
        v9 = *(uint128_t *)(v8 + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v8 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v8 + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v8 + 64), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9))));
        v12 = (struct s_14546b690_1 *)sub_1450fb340(v7);
        v3->f0x10c_8 = 1;
        *(uint128_t *)(((char *)((void *)v3)) + 272) = v11;
        sub_14546b690(((char *)((void *)v3)) + 288, v12);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v3)), 1);
        return 1;
    }
    return 0;
}
