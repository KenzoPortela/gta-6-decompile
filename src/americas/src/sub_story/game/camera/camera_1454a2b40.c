#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454a2b40.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"

void *sub_1454a2b40(void *a1)
{
    uint16_t v1, v8, v12;
    uint128_t v2, v16, v17, v18;
    void *v3, *v6, *v9, *v10, *v13;
    uint64_t v4, v14, v15;
    float v5, v19;
    struct s_1454a2b40_32 *v7;
    struct s_1454a2b40_33 *v11;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(uint128_t *)a1;
        v3 = *(ptr_u *)&g_149eddcb0;
        v4 = ((uint32_t)v1 << 4) + (uint64_t)v3;
        v5 = 3.4028235e38f;
        v6 = NULL;
        for (;;) {
            v7 = *(ptr_u *)v3;
            v8 = v7->f0x48_16;
            if (v8 == 0) goto continue_b11;
            v9 = (void *)v7->f0x40_64;
            v10 = v9 + ((uint64_t)v8 << 3);
            do {
                v11 = *(ptr_u *)v9;
                v12 = v11->f0x70_16;
                if (v12 == 0) goto continue_b8;
                v13 = (void *)v11->f0x68_64;
                v14 = (uint32_t)v12 << 7;
                v15 = 0;
                do {
                    v16 = v_fsub32x4(*(uint128_t *)(v13 + v15), v2);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                    if (__builtin_expect(!!(v5 > v19), 0)) {
                        v5 = v19;
                        v6 = (void *)v11;
                    }
                    v15 = v15 + 128;
                } while (v14 != v15);
            continue_b8:
                v9 = v9 + 8;
            } while (v9 != v10);
        continue_b11:
            v3 = v3 + 16;
            if ((uint64_t)v3 == v4) {
                return v6;
            }
        }
    }
    return NULL;
}
