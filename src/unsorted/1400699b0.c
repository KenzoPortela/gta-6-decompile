#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400699b0.h"
#include "unsorted/140013900.h"
#include "unsorted/1408de3e0.h"
#include "unsorted/144dd1ea0.h"
#include "unsorted/144e55330.h"

void class_14646d6d0__vf51(struct class_14646d6d0 *self, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rdi;
    uint8_t v1, v2, v4, v5, v9, v12, v13, v14, v25, v29;
    uint32_t v3, v7, v16, v17, v21;
    bool v6, v8;
    uint64_t v10, v11, v18, v19, v23, v24, v27, v28, v31;
    struct s_1400699b0_32 *v15, *v20;
    void *v22;
    struct s_1400699b0_35 *v26;
    struct s_1400699b0_33 *v30;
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
    if ((v2 & 0x20) != 0) {
        v10 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
        v11 = v3;
        v12 = (v8 & v4) ^ (v5 & v6);
    } else {
        v13 = (v2 & 0x40) == 0;
        v10 = ((uint64_t)a2 & 0xffffffffffffff00) | v13;
        v14 = (v9 ^ 1) | v13;
        v11 = ((uint64_t)(uint32_t)((rdi & 0xffffffffffffff00) | v9) & 0xffffffffffffff00) | v14;
        if (v14 != 0) {
            v12 = 0;
        } else {
            v12 = (v8 & v4) ^ (v5 & v6);
        }
    }
    v15 = (struct s_1400699b0_32 *)self->f0x300_64;
    if (v15 == NULL) {
        v16 = 1;
        v17 = 0;
        v18 = 0;
        v19 = 0;
    } else if (v15->f0x8_64 == 0) {
        v16 = 1;
        v17 = 0;
        v18 = 0;
        v19 = 0;
    } else if (v15->f0x2a_16 == 0) {
        v16 = 1;
        v17 = 0;
        v18 = 0;
        v19 = 0;
    } else if ((uint8_t)sub_1408de3e0(a4) == 0) {
        v16 = 1;
        v17 = 0;
        v18 = 0;
        v19 = 0;
    } else {
        v16 = (uint32_t)((v15->f0x40_32 >> 4) & 1) + 1;
        v18 = VCALL(v15, 13)(v15, v10, v6, v11);
        v20 = (struct s_1400699b0_32 *)self->f0x300_64;
        v19 = VCALL(v20, 14)(v20);
        v17 = 1;
    }
    if (v9 != 0 && (self->f0x33c_8 & 0x40) == 0) {
        return;
    }
    v21 = a5;
    *(uint64_u *)&local_e8[144] = v18;
    *(uint64_u *)&local_e8[152] = v18;
    v22 = (void *)self + 752;
    *(uint32_u *)&local_e8[132] = v17;
    *(uint64_u *)&local_e8[160] = v19;
    v23 = (uint64_t)(v16 + v17) << 2;
    *(uint64_u *)&local_e8[136] = 0x200000002;
    if (v12 == 0) {
        v24 = 0;
        v25 = 0;
        for (;;) {
            sub_144dd1ea0(self, *(uint64_u *)&local_e8[112], *(uint64_u *)&local_e8[120], a4, v21, v25, a6, v8, stack_arg_3, stack_arg_4, *(uint32_u *)(local_e8 + v24 + 132), *(uint64_u *)(local_e8 + (v24 << 1) + 144), v22);
            if ((self->f0x33d_8 & 8) == 0) goto continue_b27;
            v26 = (struct s_1400699b0_35 *)sub_144e55330(self, v21, v25);
            if (v26 != NULL && (*(uint8_t *)(v26->f0x0_64 + 136) & 2) != 0 && (v26->f0xa0_32 & 0x400000) != 0) {
                v26->f0x48_64 = 0;
                *(v256_u *)((void *)v26 + 40) = v256(0, 0, 0, 0);
            }
        continue_b27:
            v27 = v24 + 4;
            if (v23 == v27) {
                return;
            }
            v25 = (v25 & *(uint8_t *)(g_14646d890 + v24)) | *(uint8_t *)(g_14646d89c + v24);
            v24 = v27;
        }
    }
    v28 = 0;
    v29 = 0;
    do {
        sub_144dd1ea0(self, *(uint64_u *)&local_e8[112], *(uint64_u *)&local_e8[120], a4, v21, v29, a6, v8, stack_arg_3, stack_arg_4, *(uint32_u *)(local_e8 + v28 + 132), *(uint64_u *)(local_e8 + (v28 << 1) + 144), v22);
        v30 = (struct s_1400699b0_33 *)sub_144e55330(self, v21, v29);
        if (v30 != NULL && (*(uint8_t *)(v30->f0x0_64 + 136) & 2) != 0 && (v30->f0xa0_32 & 0x400000) != 0) {
            v30->f0xa4_8 = v30->f0xa4_8 | 1;
        }
        v31 = v28 + 4;
        v29 = (v29 & *(uint8_t *)(g_14646d890 + v28)) | *(uint8_t *)(g_14646d89c + v28);
        v28 = v31;
    } while (v23 != v28);
    return;
}
