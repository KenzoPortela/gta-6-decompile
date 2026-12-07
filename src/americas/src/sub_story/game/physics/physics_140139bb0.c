#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140139bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140139bb0(struct s_140139bb0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    int32_t v1, v2, v4, v6, v7, v8, v9, v12, v13, v22, v23, v24, v25, v30, v34, v37, v44, v45;
    struct s_140139bb0_36 *v3;
    uint64_t v5, v15, v16, v17, v27, v29, v33, v46;
    int32_t v10;
    int16_t v11, v19, v26, v40, v41;
    uint8_t v14, v18, v31, v38, v39, v42;
    void *v20, *v21, *v28, *v32, *v35, *v36, *v43;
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
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328) + 28);
    v3->f0x10_32 = v6;
    v3->f0x14_32 = v2;
    v3->f0x18_8 = 255;
    v3->f0x2c_32 = a4;
    v7 = v3->f0x40_32;
    if (__builtin_expect(!!(a2 > 7), 0)) {
        v8 = v7;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            v8 = v7 | 4;
            break;
        case 1:
            if (v6 - 21 >= 8) {
                v9 = v6 - 48;
                if (__builtin_expect(!!(v9 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v9 & 0x3f)) & 1)), 0)) {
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
    v16 = (int64_t)v10 << 5;
    local_54 = v5;
    local_50 = (uint64_t)&v3->f0x10_32;
    local_79 = v14;
    local_48 = v15;
    local_60 = 0;
    local_64 = v11;
    local_68 = v12;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        v20 = (void *)a1->f0x28_64;
        v21 = v20 + v17;
        v22 = *(uint32_u *)(v21 + 20);
        if (((v22 & v13) | (~v22 & v8)) != 0) goto continue_b30;
        v23 = *(uint16_u *)(v21 + 18);
        v24 = ~v23 & v11;
        v25 = v23 & v12;
        v26 = (uint16_t)v25 | (uint16_t)v24;
        v27 = ((uint64_t)v25 & 0xffffffffffff0000) | v26;
        if (v26 != 0) goto continue_b30;
        v28 = *(ptr_u *)(v21 + 8);
        if (v28 == NULL) goto continue_b30;
        if ((v18 & 1) != 0) {
            v29 = v24;
        } else {
            v30 = (uint8_t)((uint32_t)1 << (v3->f0x20_8 & 0x1f)) | (uint32_t)(uint16_t)(v3->f0x24_32 << 8);
            v3->f0x28_32 = v30;
            v29 = v30;
            v27 = 1;
        }
        if (v14 != 0) {
            v31 = ((uint8_t (*)(FD_ANYARGS))VCALL(v28, 10))(v28, v29, v27, v11);
            v3->f0x18_8 = v31;
            if (v31 < 4) {
                v18 = 1;
                goto continue_b30;
            }
            v20 = (void *)a1->f0x28_64;
        }
        if (v15 != 0) {
            v32 = v20 + v17;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v15))(a2, v1, v2, v4, ctz32((uint32_t)*(uint16_u *)(v32 + 30) & 0x1f), *(uint32_u *)(v32 + 24), v28, v23)   == 0) {
                v18 = 1;
                goto continue_b30;
            }
            v20 = (void *)a1->f0x28_64;
        }
        v33 = v3->f0x8_64;
        v34 = (uint32_t)*(uint16_u *)(v20 + v17 + 28) & 0xfffffffe;
        if (__builtin_expect(!!(v33 != 0), 0)) {
            if (v19 != (uint16_t)v34) {
                ((fn_t)v33)(a2, v1, v2, v4, v19, (uint16_t)v34);
                v20 = (void *)a1->f0x28_64;
            }
        }
        v35 = v20 + v17;
        v36 = v35 + 30;
        v37 = *(uint16_u *)v36;
        v38 = v3->f0x19_8 & 0xe0;
        v3->f0x19_8 = ((uint8_t)(-v37 & v37) & 0x1f) | v38;
        v39 = (*(uint8_t *)v36 & 0x1f) | v38;
        v3->f0x19_8 = v39;
        v40 = *(uint16_u *)v36;
        v3->f0x1a_16 = (v40 >> 13) & 1 ? ((uint32_t)v40 >> 5) & 0xff : 0xffff;
        v41 = *(uint16_u *)(v35 + 28);
        v3->f0x3c_8 = (uint8_t)((uint32_t)v41 >> 10) & 1;
        v42 = (uint8_t)((uint32_t)v41 >> 11) & 1;
        v3->f0x3d_8 = v42;
        v3->f0x3e_8 = ((uint8_t)v41 & 0xc) != 0;
        v3->f0x19_8 = (v39 & 0xdf) | ((uint8_t)((uint32_t)*(uint16_u *)v36 >> 9) & 0x20);
        v43 = v35 + 16;
        v44 = (uint32_t)*(uint16_u *)v43 & 0x1f;
        v3->f0x30_32 = v44 == 31 ? 0xffffffff : v44;
        v45 = (uint32_t)*(uint16_u *)v43 >> 5;
        v3->f0x34_32 = v45 == 2047 ? 0xffffffff : v45;
        VCALL(v28, 6)(v28, (void *)v3 + 16, v42);
        local_60 = v34;
        v18 = 1;
        v19 = v34;
    continue_b30:
        v17 = v17 + 32;
    } while (v16 != v17);
    v46 = v3->f0x8_64;
    if (v46 != 0) {
        if (v19 != 0) {
            ((fn_t)v46)(a2, v1, v2, v4, v19, 0);
        }
    }
    if ((uint32_t)v5 != 1) {
        sub_144f5da20((uint32_t)v5); return;
    }
    return;
}
