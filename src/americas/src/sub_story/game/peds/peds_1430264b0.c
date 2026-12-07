#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430264b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"

void sub_1430264b0(struct s_1430264b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v24, v25, v26,
        v27, v30, v38;
    uint64_t v4, v5, v8, v9;
    struct s_1430264b0_32 *v7;
    uint8_t v19, v23, v28, v29, v31, v32, v33, v34, v35, v36, v37;

    v1 = a1->f0x40_32;
    v2 = a1->f0x38_32;
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        sub_1408dc4a0(a1, v1, v2, 0); return;
    }
    v4 = a1->f0x8_64;
    v5 = 0;
    v6 = v3;
    do {
        v7 = (struct s_1430264b0_32 *)(v4 + ((v5 << 6) + (v5 << 2)));
        if (v7->f0x0_32 != a2) goto continue_b7;
        v8 = v6;
        v9 = (v8 << 6) + (v8 << 2) + v4;
        for (;;) {
            if ((uint64_t)&v7->f0x44_32 == v9) break;
            v7->f0x0_32 = v7->f0x44_32;
            v10 = ror32(v7->f0x4c_32, 18);
            v11 = ror32(v7->f0x8_32, 18);
            v7->f0x4_32 = ror32(ror32(rol32(ror32(v7->f0x48_32 ^ v10, 16), (uint8_t)(((uint8_t)v10 & 0xf) + 2)), 16), (uint8_t)(((uint8_t)v11 & 0xf) + 2)) ^ v11;
            v12 = ror32(v7->f0x54_32, 18);
            v13 = ror32(v7->f0x10_32, 18);
            v7->f0xc_32 = ror32(ror32(ror32(rol32(v7->f0x50_32 ^ v12, (uint8_t)(((uint8_t)v12 & 0xf) + 3)), 16), (uint8_t)(((uint8_t)v13 & 0xf) + 3)), 16) ^ v13;
            v14 = ror32(v7->f0x5c_32, 17);
            v15 = ror32(v7->f0x18_32, 17);
            v7->f0x14_32 = ror32(ror32(rol32(ror32(v7->f0x58_32 ^ v14, 16), (uint8_t)(((uint8_t)v14 & 0xf) + 4)), 16), (uint8_t)(((uint8_t)v15 & 0xf) + 4)) ^ v15;
            v16 = ror32(v7->f0x64_32, 17);
            v17 = ror32(v7->f0x20_32, 17);
            v7->f0x1c_32 = ror32(ror32(ror32(rol32(v7->f0x60_32 ^ v16, (uint8_t)(((uint8_t)v16 & 0xf) + 5)), 16), (uint8_t)(((uint8_t)v17 & 0xf) + 5)), 16) ^ v17;
            v18 = ror32(v7->f0x6c_32, 21);
            v19 = (uint8_t)v18 & 0xf;
            v20 = ror32(v7->f0x68_32 ^ v18, 16);
            v21 = ror32(v7->f0x28_32, 21);
            v22 = ror32((v20 >> (~v19 & 0x1f)) | shl32(v20, (uint8_t)((((uint64_t)v18 & 0xffffffffffffff00) | v19) + 1)), 16);
            v23 = (uint8_t)v21 & 0xf;
            v7->f0x24_32 = ((v22 << (~v23 & 0x1f)) | lshr32(v22, (uint8_t)((((uint64_t)v21 & 0xffffffffffffff00) | v23) + 1))) ^ v21;
            v24 = ror32(v7->f0x74_32, 21);
            v25 = ror32(v7->f0x30_32, 21);
            v7->f0x2c_32 = ror32(ror32(ror32(rol32(v7->f0x70_32 ^ v24, (uint8_t)(((uint8_t)v24 & 0xf) + 2)), 16), (uint8_t)(((uint8_t)v25 & 0xf) + 2)), 16) ^ v25;
            v26 = ror32(v7->f0x7c_32, 20);
            v27 = ror32(v7->f0x38_32, 20);
            v7->f0x34_32 = ror32(ror32(rol32(ror32(v7->f0x78_32 ^ v26, 16), (uint8_t)(((uint8_t)v26 & 0xf) + 3)), 16), (uint8_t)(((uint8_t)v27 & 0xf) + 3)) ^ v27;
            v28 = rol8(v7->f0x81_8, 1);
            v29 = rol8(v7->f0x3f_8, 1);
            v30 = (uint8_t)((rol8(rol8(v7->f0x80_8 ^ v28, 4), (uint8_t)((v28 & 3) + 5)) << 4) | 0xef);
            v31 = rol8(v7->f0x3d_8, 1);
            v32 = v31 & 3;
            v7->f0x3c_8 = (uint8_t)(shl32(v30, v32 ^ 3) | lshr32(v30, (uint8_t)((((uint64_t)v27 & 0xffffffffffffff00) | v32) + 5))) ^ v31;
            v33 = v29 & 3;
            v34 = rol8(v7->f0x83_8, 1);
            v35 = (rol8(v7->f0x82_8 ^ v34, (uint8_t)((v34 & 3) + 1)) >> 4) | 0xfe;
            v7->f0x3e_8 = (rol8(lshr8(v35, (uint8_t)((((uint64_t)v27 & 0xffffffffffffff00) | v33) + 1)), 4) | (shl8(v35, v33 ^ 7) >> 4)) ^ v29;
            v36 = rol8(v7->f0x85_8, 2);
            v37 = rol8(v7->f0x41_8, 2);
            v7->f0x40_8 = ror8((uint8_t)((rol8(rol8(v7->f0x84_8 ^ v36, 4), (uint8_t)((v36 & 3) + 2)) << 4) | 0xef), (uint8_t)((v37 & 3) + 2)) ^ v37;
            v7 = (void *)v7 + 68;
        }
        v38 = v6 - 1;
        a1->f0x4_32 = v38;
        v6 = v38;
    continue_b7:
        v5 = v5 + 1;
    } while (v5 < v6);
    sub_1408dc4a0(a1, v1, v2, 0); return;
}
