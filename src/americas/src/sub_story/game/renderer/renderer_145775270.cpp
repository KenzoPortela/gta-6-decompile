#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145775270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ca5f0.h"

void class_146522510::sub_145775270(void *a2, struct s_145775270_2 *a3, uint64_t a4)
{
    uint128_t v1, v3, v4, v8, v9, v10, v11, v12, v13, v14;
    struct s_140d61400_0 *v2;
    struct s_145775270_32 *v5;
    void *v6, *v7;
    float v15;
    uint128_t local_d8;
    uint8_t local_c8[120];

    v1 = *(uint128_t *)a2;
    sub_140ab4810(((char *)((void *)this)) + 1312, ((struct s_14031f560_33 *)(local_c8)));
    v2 = (struct s_140d61400_0 *)this->f0x10_64;
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v2,   &v3);
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v5 = (struct s_145775270_32 *)this->f0x950_64;
    *(uint64_u *)&local_c8[24] = 0x2004003e84;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[40] = 0;
    *(uint128_t *)&local_c8[48] = v1;
    *(uint128_t *)&local_c8[64] = v1;
    *(uint128_t *)&local_c8[80] = v4;
    *(uint64_u *)&local_c8[96] = v5->f0x1a0_64;
    *(uint32_u *)&local_c8[104] = 0;
    *(float_u *)&local_c8[108] = as_f32((uint32_t)v3) + as_f32((uint32_t)v3);
    *(uint64_u *)&local_c8[112] = v5->f0x1ac_64;
    sub_1415ca5f0(&local_d8, v2, ((struct s_1415ca5f0_2 *)(local_c8)), ((char *)((void *)a3)) + 72, a4);
    v6 = ((char *)((void *)a3)) + 80;
    *(uint128_t *)v6 = local_d8;
    if ((this->f0x94c_8 & 4) != 0) {
        v7 = (void *)this->f0x7b8_64;
        if (v7 != NULL && *(uint8_t *)(((char *)(v7)) + 48) == 2 && (*(uint8_t *)(((char *)(v7)) + 250) & 0xfe) == 12 && ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0 || (v8 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 2304)), v9 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 624)), v10 = v_fmul32x4(v8, v8), v11 = v_fmul32x4(v9, v9), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))))) {
            a3->f0x48_64 = (uint64_t)v7;
            *(uint128_t *)v6 = *(uint128_t *)(((char *)((void *)this)) + 2304);
        }
    }
    v12 = *(uint128_t *)v6;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0) {
        v13 = v_fsub32x4(v1, v12);
        v14 = v_fmul32x4(v13, v13);
        v15 = *(float_u *)(this->f0x950_64 + 424);
        if (v15 * v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            a3->f0x58_64 = 0;
            *(uint128_u *)&a3->f0x48_64 = 0;
        }
    }
    return;
}
