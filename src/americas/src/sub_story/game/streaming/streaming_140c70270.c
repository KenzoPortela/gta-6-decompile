#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70270.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/physics/physics_14082c770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/system/system_144e3c740.h"
#include "americas/src/sub_story/game/audio/audio_145513010.h"
#include "americas/src/sub_story/game/audio/audio_1455affd0.h"
#include "americas/src/sub_story/game/audio/audio_1455affe0.h"

int8_t sub_140c70270(void)
{
    sub_140c70280();
    return 1;
}

void sub_140c70280(void)
{
    uint32_t v1, v4, v6, v11;
    void *v2, *v7, *v9, *v12;
    uint64_t v3, v8, v10;
    struct s_140c70280_32 *v5;
    int64_t v13;
    float v14;
    uint8_t v15, v16;

    v1 = *(uint32_u *)&g_1476765c4;
    if (v1 == 0) {
        sub_144e3c740();
        sub_14261ee60(); return;
    }
    v2 = *(ptr_u *)&g_1476765c8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        v6 = v5->f0x8c_32;
        if (v6 == -1) goto continue_b15;
        v7 = (void *)((uint64_t)v6 * 56 + *(uint64_u *)&g_1476765e8);
        v8 = v5->f0x28_16;
        v9 = *(ptr_u *)&g_147676598;
        if (v5->f0xcd_8 == 0 && v5->f0xcc_8 == 0) {
            if (!(v5->f0x50_f32 >= *(float_u *)&g_147676558)) {
                if ((v5->f0xd0_8 & 0x10) == 0) goto L_140c703df;
            }
            if ((int32_t)v5->f0xc8_32 > 0) goto L_b5;
        L_140c703df:
            v5->f0x88_32 = 0;
            v10 = ((uint64_t)v6 & 0xffffffffffffff00) | 4;
            goto L_b14;
        }
    L_b5:
        if ((uint8_t)sub_1455affe0(*(uint32_u *)(v7 + 24)) == 0) {
            sub_141f90ee0(v5);
            v5->f0x88_32 = 0;
        }
        v11 = v5->f0xcc_8 == 0 ? 0 : (uint32_t)*(uint8_t *)&g_1468bd194;
        v12 = v9 + (v8 << 3);
        if ((*(uint8_t *)v12 & 0x10) != 0) {
            v13 = *(uint32_u *)(v12 + 4);
            v14 = f32_fma(0.00390625f, (float)v13, *(float_u *)&g_147676648);
            if (*(float_u *)&g_1468bd180 > v14) {
                v15 = 3;
            } else if (*(float_u *)&g_1468bd184 > v14) {
                v15 = 2;
            } else if (!(*(float_u *)&g_1468bd188 > v14)) {
                v15 = v11;
            } else {
                v15 = 1;
            }
        } else {
            v15 = v11;
        }
        v16 = v5->f0xce_8;
        v10 = v16 > v15 ? (uint32_t)v16 : (uint32_t)v15;
    L_b14:
        sub_1455affd0(v7, v10);
        sub_145513010(v5);
        v4 = *(uint32_u *)&g_1476765c4;
        v2 = *(ptr_u *)&g_1476765c8;
    continue_b15:
        v3 = v3 + 1;
    } while (v3 < v4);
    sub_144e3c740();
    sub_14261ee60(); return;
}
