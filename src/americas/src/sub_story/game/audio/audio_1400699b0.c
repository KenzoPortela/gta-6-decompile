#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/peds/peds_1408de3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1ea0.h"
#include "americas/src/sub_story/game/audio/audio_144e55330.h"

void class_14646d6d0__vf51(struct class_14646d6d0 *self, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rdi;
    uint8_t v1, v2, v4, v5, v9, v13, v14, v15, v26, v30;
    uint32_t v3, v7, v10, v17, v18, v22;
    bool v6, v8;
    uint64_t v11, v12, v19, v20, v24, v25, v28, v29, v32;
    struct s_1400699b0_32 *v16, *v21;
    void *v23;
    struct s_1400699b0_35 *v27;
    struct s_1400699b0_33 *v31;
    uint8_t local_e8[168];
    uint8_t stack_arg_3[8];
    uint8_t stack_arg_4[8];

    v1 = self->f0x33d_8 & 2;
    *(uint64_u *)&local_e8[120] = a3;
    *(ptr_u *)&local_e8[112] = a2;
    if (v1 != 0) {
        return;
    }
    v2 = self->f0x33c_8;
    v3 = a7;
    v4 = (a4 == 86) | (a4 == 18);
    v5 = a4 != 21;
    v6 = a4 != 84;
    v7 = (((uint32_t)self->f0x14_16 & 0x7fff) >> ((uint8_t)v3 & 0x1f)) & 7;
    v8 = v7 != 7;
    v9 = (v7 == 7) & v4;
    v10 = (rdi & 0xffffffffffffff00) | v9;
    if ((v2 & 0x20) != 0) {
        v11 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
        v12 = v3;
        v13 = (v8 & v4) ^ (v5 & v6);
    } else {
        v14 = (v2 & 0x40) == 0;
        v11 = ((uint64_t)a2 & 0xffffffffffffff00) | v14;
        v15 = (v9 ^ 1) | v14;
        v12 = ((uint64_t)v10 & 0xffffffffffffff00) | v15;
        if (v15 != 0) {
            v13 = 0;
        } else {
            v13 = (v8 & v4) ^ (v5 & v6);
        }
    }
    v16 = (struct s_1400699b0_32 *)self->f0x300_64;
    if (v16 == NULL) {
        v17 = 1;
        v18 = 0;
        v19 = 0;
        v20 = 0;
    } else if (v16->f0x8_64 == 0) {
        v17 = 1;
        v18 = 0;
        v19 = 0;
        v20 = 0;
    } else if (v16->f0x2a_16 == 0) {
        v17 = 1;
        v18 = 0;
        v19 = 0;
        v20 = 0;
    } else if ((uint8_t)sub_1408de3e0(a4) == 0) {
        v17 = 1;
        v18 = 0;
        v19 = 0;
        v20 = 0;
    } else {
        v17 = (uint32_t)((v16->f0x40_32 >> 4) & 1) + 1;
        v19 = VCALL(v16, 13)(v16, v11, v6, v12);
        v21 = (struct s_1400699b0_32 *)self->f0x300_64;
        v20 = VCALL(v21, 14)(v21);
        v18 = 1;
    }
    if (v9 != 0 && (self->f0x33c_8 & 0x40) == 0) {
        return;
    }
    v22 = a5;
    *(uint64_u *)&local_e8[144] = v19;
    *(uint64_u *)&local_e8[152] = v19;
    v23 = (void *)self + 752;
    *(uint32_u *)&local_e8[132] = v18;
    *(uint64_u *)&local_e8[160] = v20;
    v24 = (uint64_t)(v17 + v18) << 2;
    *(uint64_u *)&local_e8[136] = 0x200000002;
    if (v13 == 0) {
        v25 = 0;
        v26 = 0;
        for (;;) {
            sub_144dd1ea0(self, *(uint64_u *)&local_e8[112], *(uint64_u *)&local_e8[120], a4, v22, v26, a6, v8, stack_arg_3, stack_arg_4, *(uint32_u *)(local_e8 + v25 + 132), *(uint64_u *)(local_e8 + (v25 << 1) + 144), v23);
            if ((self->f0x33d_8 & 8) == 0) goto continue_b27;
            v27 = (struct s_1400699b0_35 *)sub_144e55330(self, v22, v26);
            if (v27 != NULL && (*(uint8_t *)(v27->f0x0_64 + 136) & 2) != 0 && (v27->f0xa0_32 & 0x400000) != 0) {
                v27->f0x48_64 = 0;
                *(v256_u *)((void *)v27 + 40) = v256(0, 0, 0, 0);
            }
        continue_b27:
            v28 = v25 + 4;
            if (v24 == v28) {
                return;
            }
            v26 = (v26 & *(uint8_t *)(g_14646d890 + v25)) | *(uint8_t *)(g_14646d89c + v25);
            v25 = v28;
        }
    }
    v29 = 0;
    v30 = 0;
    do {
        sub_144dd1ea0(self, *(uint64_u *)&local_e8[112], *(uint64_u *)&local_e8[120], a4, v22, v30, a6, v8, stack_arg_3, stack_arg_4, *(uint32_u *)(local_e8 + v29 + 132), *(uint64_u *)(local_e8 + (v29 << 1) + 144), v23);
        v31 = (struct s_1400699b0_33 *)sub_144e55330(self, v22, v30);
        if (v31 != NULL && (*(uint8_t *)(v31->f0x0_64 + 136) & 2) != 0 && (v31->f0xa0_32 & 0x400000) != 0) {
            v31->f0xa4_8 = v31->f0xa4_8 | 1;
        }
        v32 = v29 + 4;
        v30 = (v30 & *(uint8_t *)(g_14646d890 + v29)) | *(uint8_t *)(g_14646d89c + v29);
        v29 = v32;
    } while (v24 != v29);
    return;
}
