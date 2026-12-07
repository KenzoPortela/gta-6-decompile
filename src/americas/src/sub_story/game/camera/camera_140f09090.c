#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f09090.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1451f9070.h"

int8_t sub_140f09090(struct s_140f090b0_0 *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)&g_149df7320;
    return sub_140f090b0(a1, &local_18);
}

int8_t sub_140f090b0(struct s_140f090b0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_140f090b0_0 *v2, *v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_38;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (((uint32_t)0x3600 >> (a1->f0x30_32 & 0x1f)) & 1) {
            v2 = a1;
        } else {
            if (a1->f0x92_16 != 0xffff) {
                v3 = NULL;
            } else {
                v3 = (struct s_140f090b0_0 *)a1->f0x80_64;
            }
            v2 = v3 == NULL ? a1 : v3;
        }
        VCALL(v2, 50)(v2, &local_38);
        v4 = v_fsub32x4(local_38, *(uint128_u *)a2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = sub_1451f9070(a1);
        v1 = as_f32((uint32_t)v7) * as_f32((uint32_t)v7) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    return v1;
}
