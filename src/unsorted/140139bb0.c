#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140139bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/144f5d9d0.h"
#include "unsorted/1455db8cc.h"

void sub_140139bb0(struct s_140139bb0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v12, v13, v21, v22, v23, v24, v29, v33, v36, v43, v44;
    struct s_140139bb0_36 *v3;
    uint64_t v5, v15, v16, v27, v28, v32, v45;
    int32_t v10;
    uint16_t v11, v18, v25, v39, v40;
    uint8_t v14, v17, v30, v37, v38, v41;
    void *v19, *v20, *v26, *v31, *v34, *v35, *v42;
    uint8_t local_79;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_140139bb0_36 *)a7;
    v4 = a8;
    local_6c = v4;
    v5 = sub_1400c4de0(0);
    v3->f0x20_32 = a2;
    v3->f0x1c_32 = v1;
    v3->f0x24_32 = a3;
    local_70 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328) + 28);
    v3->f0x10_32 = v6;
    v3->f0x14_32 = v2;
    v3->f0x18_8 = 255;
    v3->f0x2c_32 = a4;
    v7 = v3->f0x40_32;
    if (a2 > 7) {
        v8 = v7;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            v8 = v7 | 4;
            break;
        case 1:
            if (v6 - 21 >= 8) {
                v9 = v6 - 48;
                if (v9 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v9 & 0x3f)) & 1)) {
                    v8 = v7 | 8;
                    break;
                }
            }
            v8 = v7 | 0x80000000;
            break;
        case 2:
            v8 = v7 | 0x10;
            break;
        case 3:
            v8 = v7 | 0x20;
            break;
        case 4: case 5:
            v8 = v7;
            break;
        case 6:
            v8 = v7 | 0x40;
            break;
        case 7:
            v8 = v7 | 0x80;
            break;
        default:
            __unreachable();
        }
    }
    v10 = a1->f0x24_32;
    if (v10 < 1) {
        if ((uint32_t)v5 != 1) {
            sub_144f5da20((uint32_t)v5); return;
        }
        return;
    }
    v11 = v3->f0x48_16;
    v12 = v3->f0x4a_16;
    local_78 = v2;
    local_74 = a2;
    v13 = v3->f0x44_32;
    v14 = v3->f0x4c_8;
    v15 = v3->f0x0_64;
    local_54 = v5;
    local_50 = (uint64_t)&v3->f0x10_32;
    local_79 = v14;
    local_48 = v15;
    local_60 = 0;
    local_64 = v11;
    local_68 = v12;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    do {
        v19 = (void *)a1->f0x28_64;
        v20 = v19 + v16;
        v21 = *(uint32_u *)(v20 + 20);
        if (((v21 & v13) | (~v21 & v8)) != 0) goto continue_b30;
        v22 = *(uint16_u *)(v20 + 18);
        v23 = ~v22 & v11;
        v24 = v22 & v12;
        v25 = (uint16_t)v24 | (uint16_t)v23;
        if (v25 != 0) goto continue_b30;
        v26 = *(ptr_u *)(v20 + 8);
        if (v26 == NULL) goto continue_b30;
        if ((v17 & 1) != 0) {
            v27 = v23;
            v28 = ((uint64_t)v24 & 0xffffffffffff0000) | v25;
        } else {
            v29 = (uint8_t)((uint32_t)1 << (v3->f0x20_8 & 0x1f)) | (uint32_t)(uint16_t)(v3->f0x24_32 << 8);
            v3->f0x28_32 = v29;
            v27 = v29;
            v28 = 1;
        }
        if (v14 != 0) {
            v30 = (uint8_t)VCALL(v26, 10)(v26, v27, v28, v11);
            v3->f0x18_8 = v30;
            if (v30 < 4) {
                v17 = 1;
                goto continue_b30;
            }
            v19 = (void *)a1->f0x28_64;
        }
        if (v15 != 0) {
            v31 = v19 + v16;
            if ((uint8_t)((fn_t)v15)(a2, v1, v2, v4, ctz32((uint32_t)*(uint16_u *)(v31 + 30) & 0x1f), *(uint32_u *)(v31 + 24), v26, v22)   == 0) {
                v17 = 1;
                goto continue_b30;
            }
            v19 = (void *)a1->f0x28_64;
        }
        v32 = v3->f0x8_64;
        v33 = (uint32_t)*(uint16_u *)(v19 + v16 + 28) & 0xfffffffe;
        if (v32 != 0) {
            if (v18 != (uint16_t)v33) {
                ((fn_t)v32)(a2, v1, v2, v4, v18, (uint16_t)v33);
                v19 = (void *)a1->f0x28_64;
            }
        }
        v34 = v19 + v16;
        v35 = v34 + 30;
        v36 = *(uint16_u *)v35;
        v37 = v3->f0x19_8 & 0xe0;
        v3->f0x19_8 = ((uint8_t)(-v36 & v36) & 0x1f) | v37;
        v38 = (*(uint8_t *)v35 & 0x1f) | v37;
        v3->f0x19_8 = v38;
        v39 = *(uint16_u *)v35;
        v3->f0x1a_16 = (v39 >> 13) & 1 ? ((uint32_t)v39 >> 5) & 0xff : 0xffff;
        v40 = *(uint16_u *)(v34 + 28);
        v3->f0x3c_8 = (uint8_t)((uint32_t)v40 >> 10) & 1;
        v41 = (uint8_t)((uint32_t)v40 >> 11) & 1;
        v3->f0x3d_8 = v41;
        v3->f0x3e_8 = ((uint8_t)v40 & 0xc) != 0;
        v3->f0x19_8 = (v38 & 0xdf) | ((uint8_t)((uint32_t)*(uint16_u *)v35 >> 9) & 0x20);
        v42 = v34 + 16;
        v43 = (uint32_t)*(uint16_u *)v42 & 0x1f;
        v3->f0x30_32 = v43 == 31 ? 0xffffffff : v43;
        v44 = (uint32_t)*(uint16_u *)v42 >> 5;
        v3->f0x34_32 = v44 == 2047 ? 0xffffffff : v44;
        VCALL(v26, 6)(v26, (void *)v3 + 16, v41);
        local_60 = v33;
        v17 = 1;
        v18 = v33;
    continue_b30:
        v16 = v16 + 32;
    } while ((uint64_t)((int64_t)v10 << 5) != v16);
    v45 = v3->f0x8_64;
    if (v45 != 0) {
        if (v18 != 0) {
            ((fn_t)v45)(a2, v1, v2, v4, v18, 0);
        }
    }
    if ((uint32_t)v5 != 1) {
        sub_144f5da20((uint32_t)v5); return;
    }
    return;
}
