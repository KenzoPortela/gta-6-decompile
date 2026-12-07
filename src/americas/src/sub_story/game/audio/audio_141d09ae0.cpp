#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d09ae0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_141d0a090.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

void class_146384d40::sub_141d09ae0()
{
    int32_t v1, v27;
    struct s_141d09ae0_32 *v2;
    uint64_t v3, v10, v28, v32, v33;
    uint32_t v4, v12, v25, v29, v30;
    void *v5, *v31;
    uint128_t v6, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_1404532f0_0 *v7;
    float v8;
    uint8_t v24, v26;
    uint32_t local_8bc;
    uint8_t local_8b8[8];
    uint8_t local_8b0[16];
    uint8_t local_8a0[8];
    uint8_t local_898[32];
    uint8_t local_878[32];
    uint8_t local_858[32];
    uint8_t local_838[32];
    uint8_t local_818[628];
    uint8_t local_598[1202];

    if ((uint8_t)sub_1408ac830(20, 20, 1, 1) == 0 || *(uint8_t *)&g_14a210c78 != 0) {
        return;
    }
    v1 = this->f0xdc0_32;
    if ((int32_t)(this->f0xe20_32 + this->f0xb30_32 + v1) > 63) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_141d09ae0_32 *)(((char *)((void *)this)) + 2880));
    v3 = (int64_t)v1 << 7;
    do {
        if (v2->f0x4_8 != 0) goto continue_b8;
        v4 = v2->f0x40_32;
        if ((~v4 & 0x3fffff) == 0) goto continue_b8;
        v5 = ((char *)((void *)v2)) + 32;
        v6 = *(uint128_t *)v5;
        if ((uint8_t)sub_144f16110(v4) == 0) goto continue_b8;
        v7 = (struct s_1404532f0_0 *)sub_144e929d0(v4);
        *(uint32_u *)local_8b8 = 0;
        local_8bc = 0;
        sub_1404532f0(v7, local_8b8, &local_8bc);
        v8 = as_f32(local_8bc) + *(float_u *)local_8b8;
        v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 48), *(uint128_u *)v5);
        *(uint32_u *)&local_8b8[4] = v2->f0x18_32;
        sub_145285ab0(((struct s_145285ab0_0 *)(local_818)));
        *(uint16_u *)&local_598[1200] = 16;
        *(uint32_u *)&local_598[944] = v4;
        *(uint64_u *)&local_598[948] = 0x50000000a;
        v10 = sub_145288bb0(0);
        v11 = v_shuffle64x2(v6, v6, 1, 2);
        *(uint16_u *)&local_598[964] = v10;
        v12 = *(uint32_u *)&local_8b8[4];
        v13 = v_shuffle32x4(v6, insert128(v11, as_u32(f32_fma(v8, 0.5f, as_f32((uint32_t)v11))), 0, 32), 0, 1, 4, 3);
        v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_shuffle32x4(v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), 0, 0, 1, 6, 3);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        *(uint128_t *)&local_598[976] = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v23, v23, 1, 2, 4, 7)));
        *(uint128_t *)&local_598[992] = v23;
        *(uint64_u *)&local_598[1008] = 0;
        *(uint64_u *)&local_598[1016] = 0x3f800000;
        *(uint128_t *)&local_598[1024] = v13;
        *(uint8_t *)&local_598[1041] = 1;
        v24 = v12 == 0;
        *(uint8_t *)&local_598[1096] = v24;
        *(uint8_t *)&local_598[1097] = v24;
        *(uint8_t *)&local_598[1120] = 31;
        *(uint8_t *)&local_598[1151] = 1;
        v25 = v2->f0x18_32;
        v26 = v12 != 0;
        *(uint8_t *)&local_818[154] = v26;
        *(uint8_t *)&local_818[155] = v26;
        *(uint8_t *)&local_818[156] = v26;
        *(uint8_t *)local_818 = 0;
        *(uint32_u *)&local_598[124] = 20;
        *(uint8_t *)&local_818[610] = v25 != 0;
        *(uint8_t *)&local_818[137] = *(uint8_t *)&local_818[137] | 2;
        *(uint8_t *)&local_818[627] = v25 > 5 ? 0 : (uint32_t)((uint64_t)0x10001000101 >> ((uint8_t)(v25 << 3) & 0x3f));
        *(uint8_t *)&local_598[1110] = 1;
        *(uint32_u *)&local_598[1112] = v2->f0x74_32;
        v27 = v2->f0x68_32;
        if (v27 >= 0) {
            *(uint32_u *)&local_598[88] = v27;
            *(uint16_u *)local_8b0 = *(uint16_u *)&local_598[1052];
            *(uint32_u *)&local_598[92] = (uint32_t)sub_140950110((uint32_t)v27, v4, local_898, local_8b0);
        }
        v28 = sub_1416cf7b0(((struct s_1416cf7b0_0 *)(this->f0x18_64)));
        v29 = v2->f0x0_32;
        *(uint32_u *)local_8a0 = v28;
        *(uint32_u *)local_898 = v28;
        *(uint32_u *)local_8b0 = v28;
        *(ptr_u *)&local_8b0[8] = v2;
        *(uint32_u *)&local_898[4] = v29;
        *(uint32_u *)&local_8a0[4] = v29;
        *(uint128_t *)&local_898[16] = v13;
        *(ptr_u *)local_838 = local_898;
        *(ptr_u *)&local_838[8] = (void *)sub_142e22b30;
        *(ptr_u *)&local_838[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_838[24] = (void *)sub_140004380;
        *(ptr_u *)local_858 = local_8a0;
        *(ptr_u *)&local_858[8] = (void *)sub_142e22be0;
        *(ptr_u *)&local_858[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_858[24] = (void *)sub_140004380;
        *(ptr_u *)local_878 = local_8b0;
        *(ptr_u *)&local_878[8] = (void *)sub_142e22c20;
        *(ptr_u *)&local_878[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_878[24] = (void *)sub_140004380;
        v30 = (uint32_t)sub_1407920b0(local_878, local_858, ((struct s_140792150_2 *)(local_818)), local_838);
        v2->f0x8_32 = v30;
        if (v30 == -1) {
            v31 = ((char *)((void *)v2)) + 12;
        } else {
            sub_141d0a090(((void *)(this->f0xdd8_64)), ((void *)(this->f0xde8_64)), v2->f0x18_32, v2->f0x10_32, v2->f0x14_32, v2->f0x70_32, 1);
            this->f0xe20_32 = this->f0xe20_32 + 1;
            v31 = ((char *)((void *)v2)) + 4;
        }
        *(uint8_t *)v31 = 1;
        *(uint64_u *)&local_598[208] = 22;
        sub_1452858a0(((struct s_14002cd70_41 *)(local_598)));
        *(uint64_u *)&local_818[344] = 16;
        *(uint32_u *)&local_818[324] = 0;
        v32 = *(uint64_u *)&local_818[328];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        *(uint32_u *)&local_818[320] = 0;
        *(uint64_u *)&local_818[328] = 0;
        sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_818[304])));
        *(uint32_u *)&local_818[204] = 0;
        v33 = *(uint64_u *)&local_818[208];
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    continue_b8:
        v2 = ((struct s_141d09ae0_32 *)(((char *)((void *)v2)) + 128));
        v3 = v3 - 128;
    } while (v3 != 0);
    return;
}
