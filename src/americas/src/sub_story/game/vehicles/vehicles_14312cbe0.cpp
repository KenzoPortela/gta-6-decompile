#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312cbe0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_14312cb10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t class_1463ce590::vf9()
{
    struct class_1463ce590 *self = this;
    struct s_14312cbe0_32 *v1;
    uint128_t v2, v3, v6, v11, v13, v19, v20, v21, v22;
    struct s_14312cbe0_33 *v4;
    uint32_t v5, v10, v12, v15, v24;
    uint64_t v7, v18;
    void *v8, *v9;
    struct s_14312cbe0_34 *v14, *v16;
    struct s_14312cbe0_35 *v17;
    uint8_t v23;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14312cbe0_32 *)self->f0x18_64;
    if (v1 == NULL || v1->f0x48_64 == 0) {
        self->f0x20_8 = self->f0x20_8 | 1;
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 4) {
        self->f0x20_8 = self->f0x20_8 | 1;
        return 0;
    }
    self->vt->vf17(self, &local_98);
    v2 = self->vt->vf16(self);
    v3 = self->vt->vf16(self);
    v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14aad4560));
    v5 = v4->f0xc_32;
    if (v5 != 0) {
        v6 = local_98;
        v7 = self->f0x18_64;
        v8 = (void *)v4->f0x0_64;
        v9 = (void *)v4->f0x28_64;
        v10 = v4->f0x30_32;
        v11 = insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v2)), 0, 32);
        local_c8 = (uint64_t)self;
        local_c0 = v7;
        v12 = 0;
        v13 = 0x7f7fffff;
        v14 = NULL;
        do {
            v15 = v12 & 0x1ffff;
            if ((((~*(uint32_u *)(((char *)(v9)) + ((uint64_t)v15 << 2)) & v10) != 0) | (v8 == NULL)) != 0) goto continue_b13;
            v16 = (struct s_14312cbe0_34 *)sub_145310cd0(*(uint64_u *)(((char *)(v8)) + v15 * v4->f0x8_32 + 8));
            if (v16 != NULL) {
                local_b8 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                sub_144dc3790(&local_b8, &local_a8);
                v17 = (struct s_14312cbe0_35 *)v16->f0x20_64;
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v18 = v17->f0x60_64;
                }
                v19 = v_fsub32x4(local_a8, v6);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = ((uint8_t)((uint32_t)v_fcmp_uge32x4(v22, v11) | (uint32_t)v_fcmp_uge32x4(v22, v13)) | (v18 != *(uint64_u *)(*(uint64_u *)(local_c0 + 8) + 56))) & 1;
                v14 = v23 == 0 ? v16 : v14;
                if (v23 == 0) {
                    v13 = v22;
                }
            }
        continue_b13:
            v24 = v12 + 1;
            v12 = v24;
        } while (v5 != v12);
        if (v14 != NULL) {
            return (uint64_t)v14;
        }
        self = (struct class_1463ce590 *)local_c8;
    }
    if (*(uint8_t *)(self->f0x8_64 + 8) != 0) {
        return 0;
    }
    self->f0x20_8 = self->f0x20_8 | 1;
    return 0;
}
