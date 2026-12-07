#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143032960.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d760.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"

int32_t class_1463ba0c0::vf13()
{
    struct class_1463ba0c0 *self = this;
    struct s_142b4d760_0 *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v5, *v36;
    uint64_t v37;
    uint32_t v38;

    v1 = (struct s_142b4d760_0 *)self->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((self->f0x7f9_8 & 4) != 0) {
        sub_142b4d760(v1, ((struct s_140103c40_33 *)(((char *)((void *)self)) + 2096)));
        v2 = *(uint128_t *)(((char *)((void *)self)) + 2160);
        v3 = *(uint128_t *)(((char *)((void *)self)) + 2176);
        v4 = *(uint128_t *)(((char *)((void *)self)) + 2192);
        v5 = ((char *)((void *)self)) + 2144;
        v6 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)(((char *)((void *)self)) + 2208));
        v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v9, v_fmul32x4(v7, v8));
        v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v11, v9));
        v15 = v_fmuladd32x4(v_fneg32x4(v11), v8, v_fmul32x4(v10, v12));
        v16 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rcpps(v18);
        v20 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v15, v13, 0, 4, 1, 5);
        v22 = self->f0x838_32;
        v23 = self->f0x834_32;
        v24 = self->f0x848_32;
        v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19) & v_fcmp_une32x4(v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = self->f0x858_32;
        v27 = v_fmul32x4(v25, v_shuffle32x4(v21, v20, 0, 4, 1, 5));
        v28 = v_fmul32x4(v25, v_shuffle32x4(v21, v20, 2, 6, 3, 7));
        v29 = v_fmul32x4(v25, v_shuffle32x4(v_shuffle32x4(v15, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v30 = self->f0x830_32;
        v31 = self->f0x840_32;
        v32 = self->f0x844_32;
        v33 = self->f0x850_32;
        v34 = self->f0x854_32;
        *(uint128_t *)&self->f0x830_32 = v_fmuladd32x4(v29, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        *(uint128_t *)&self->f0x840_32 = v_fmuladd32x4(v29, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
        v35 = (uint32_t)v6;
        *(uint128_t *)&self->f0x850_32 = v_fmuladd32x4(v29, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        *(uint128_t *)v5 = v_fmuladd32x4(v29, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
        self->f0x7f8_16 = ((uint32_t)self->f0x7f8_16 & 0xf3ff) | 0x800;
        self->f0x8b4_32 = *(uint32_u *)&g_14a955174 - *(uint32_u *)&g_14abbef50;
        v36 = ((char *)((void *)self)) + 2032;
    } else {
        if ((self->f0x7f6_8 & 0x20) == 0) goto L_b3;
        v36 = ((char *)((void *)self)) + 2032;
    }
    if ((uint8_t)sub_143041730(self) == 0) {
        v37 = *(uint64_u *)v36;
        if ((v37 >> 53) & 1) {
            *(uint64_u *)v36 = v37 & 0xffdfffffffffffff;
        }
    }
L_b3:
    v38 = (int32_t)(self->f0xd0_32 << 7) >> 25;
    if (v38 == 14 || v38 == 11) {
        sub_1430420e0(v1, 14, 1);
    }
    return 0;
}
