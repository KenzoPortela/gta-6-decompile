#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145052850.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"

int8_t sub_145052850(void *a1, float a2)
{
    uint16_t v1, v6, v10;
    uint128_t v2, v14, v15, v16;
    void *v3, *v7, *v8, *v11;
    uint64_t v4, v12, v13;
    struct s_145052850_32 *v5;
    struct s_145052850_33 *v9;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    v3 = *(ptr_u *)&g_149eddcb0;
    v4 = ((uint32_t)v1 << 4) + (uint64_t)v3;
    do {
        v5 = *(ptr_u *)v3;
        v6 = v5->f0x48_16;
        if (v6 == 0) goto continue_1450528dc;
        v7 = (void *)v5->f0x40_64;
        v8 = v7 + ((uint64_t)v6 << 3);
        do {
            v9 = *(ptr_u *)v7;
            v10 = v9->f0x70_16;
            if (v10 == 0) goto continue_1450528d3;
            v11 = (void *)v9->f0x68_64;
            v12 = (uint32_t)v10 << 7;
            v13 = 0;
            do {
                v14 = v_fsub32x4(*(uint128_t *)(v11 + v13), v2);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (a2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                    return 1;
                }
                v13 = v13 + 128;
            } while (v12 != v13);
        continue_1450528d3:
            v7 = v7 + 8;
        } while (v7 != v8);
    continue_1450528dc:
        v3 = v3 + 16;
    } while ((uint64_t)v3 != v4);
    return 0;
}
