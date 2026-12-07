#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035c00.h"
#include "americas/src/sub_story/game/network/network_144da4540.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

void sub_144da42e0(void *a1)
{
    struct s_144da42e0_32 *v1, *v2;
    uint64_t v3, v4;

    v1 = a1 + 0x3030;
    v2 = v1;
    v3 = 205;
    do {
        if (v2->f0x460_8 == 1) {
            sub_144da4380(v2);
        }
        v2 = (void *)v2 + 1128;
        v3 = v3 - 1;
    } while (v3 != 0);
    v4 = 205;
    do {
        if (v1->f0x460_8 != 1) goto continue_b5;
        if ((uint8_t)sub_144da4370(v1->f0x463_8) != 0) {
            sub_144da4380(v1);
        }
    continue_b5:
        v1 = (void *)v1 + 1128;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}

int8_t sub_144da4370(uint8_t a1)
{
    return a1 & 1;
}

void sub_144da4380(struct s_144da4380_0 *a1)
{
    uint16_t v1, v2;
    uint32_t v3, v4, v5, v8, v16;
    double v6, v7, v13, v14, v15;
    uint64_t v9, v10, v17, v20;
    void *v11, *v12, *v18, *v19;
    uint8_t local_40[6];

    v1 = a1->f0x448_16;
    if ((uint8_t)sub_144ddb170(v1) == 0) {
        return;
    }
    sub_144da4560(v1, local_40);
    v2 = *(uint16_u *)&local_40[4];
    v3 = *(uint32_u *)local_40;
    if ((uint8_t)sub_144da4540(v3, v2) == 0 || a1->f0x462_8 != 0) {
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    if (v3 == v4) {
        v5 = (uint32_t)v2 & 0x7fff;
        v6 = (double)a1->f0x450_f32;
        a1->f0x463_8 = 0;
        a1->f0x458_32 = v3;
        a1->f0x45c_16 = v5;
        v7 = v6 * 2.0833333333333333e-5 * (double)(int64_t)(uint64_t)(256 - v5);
    } else {
        v7 = f64_fma((double)a1->f0x450_f32, 0.005333333333333333, a1->f0x0_f64);
    }
    a1->f0x0_f64 = v7;
    v8 = a1->f0x43c_32;
    if (v8 == 0) {
        return;
    }
    v9 = ((uint64_t)v8 << 4) - 16;
    v10 = v8;
    for (;;) {
        v11 = (void *)a1->f0x440_64;
        v12 = v11 + v9;
        if ((uint8_t)sub_144ddb170(*(uint16_u *)v12) != 0) {
            v13 = a1->f0x0_f64;
            v14 = *(double_u *)(v12 + 8);
            if (!(v13 >= v14)) goto L_b10;
            v15 = (v13 - v14) * (double)a1->f0x450_f32;
            sub_140035c00(v12, !(v15 >= 0.005333333333333333) ? 256 - (uint32_t)f64_to_i64_trunc(v15 * 48000.0) : 0, v4);
            v11 = (void *)a1->f0x440_64;
        }
        v16 = a1->f0x43c_32;
        v17 = v16 - 1;
        if (v10 != v16) {
            v18 = v11 + v9;
            v19 = v11 + (v17 << 4);
            sub_140005980(v18, v19);
            *(uint64_u *)(v18 + 8) = *(uint64_u *)(v19 + 8);
            v17 = a1->f0x43c_32 - 1;
            v11 = (void *)a1->f0x440_64;
        }
        a1->f0x43c_32 = v17;
        sub_145026b00(v11 + (v17 << 4));
    L_b10:
        v20 = v10 - 1;
        v9 = v9 - 16;
        if (v10 == 1) break;
        v10 = v20;
    }
    return;
}
