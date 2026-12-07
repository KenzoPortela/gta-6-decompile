#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432840c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_1408ec0e0.h"
#include "americas/src/sub_story/game/peds/peds_140a582c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26250.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ccd00.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bef00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1432840c0(uint8_t a1, struct class_1461e0498 *a2)
{
    return *(ptr_u *)(*(uint64_u *)((uint8_t)sub_1406b6eb0(a1, a2) != 0 ? (uint64_t)a2 + 8 : (uint64_t)&g_149f361d0) + 40);
}

void *class_1463def08::sub_1432840f0()
{
    void *v1;

    if ((uint8_t)sub_1406b6eb0(this->f0xc_8, ((struct class_1461e0498 *)(this->f0x340_64))) == 0) {
        v1 = (void *)&g_149f361d0;
    } else {
        v1 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((1 - (int64_t)*(int32_u *)&g_14a210d14) << 3) + 848) + 8);
    }
    return *(ptr_u *)(*(uint64_u *)v1 + 40);
}

void class_1463def08::sub_143284140()
{
    uint64_t v1, v12, v13, v16;
    uint128_t v2, v5, v7, v8;
    void *v3, *v4, *v17, *v18;
    float v6, v9, v10, v11;
    v256_t v14, v15;
    uint128_t local_838;
    uint8_t local_828[16];
    uint8_t local_818[64];
    uint8_t local_7d8[64];
    uint8_t local_798[240];

    v1 = *(int32_u *)&g_14a210d10;
    v2 = *(uint128_t *)&g_1484d5f50;
    v3 = ((char *)((void *)this)) + v1 * 240;
    v4 = ((char *)(v3)) + 96;
    *(uint128_t *)(((char *)(v3)) + 112) = *(uint128_t *)&g_1484d5f60;
    *(uint128_t *)v4 = v2;
    *(uint128_t *)(((char *)(v3)) + 128) = *(uint128_t *)&g_1484d5f70;
    v5 = *(uint128_t *)&g_1498c1460;
    *(uint64_u *)(((char *)(v3)) + 144) = v5;
    *(uint32_u *)(((char *)(v3)) + 152) = (uint32_t)(v5 >> 64);
    v6 = *(float_u *)&g_14abbef4c;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
    if (this->f0x15_8 != 1) {
        v12 = 0;
    } else {
        v12 = (uint32_t)(uint8_t)sub_144f92d40(sub_145073c10(), 1, 0) << 4;
    }
    *(uint32_u *)(((char *)(v3)) + 156) = 0;
    v13 = v11 > v6 * 15.0f;
    memcpy(local_798, g_14a94bbb0 + v1 * 1840, 1840);
    sub_144e6c030(local_828, &g_1484d5f50, &g_1484d5f60, &g_1484d5f70, ((uint64_t)(local_798)));
    sub_145355850(((struct s_140031a00_35 *)(local_798)), 1);
    v14 = *(v256_u *)&local_798[192];
    *(v256_u *)&local_7d8[16] = *(v256_u *)&local_798[208];
    *(v256_u *)local_7d8 = v14;
    *(uint128_t *)&local_7d8[48] = 0;
    sub_144fa32f0(((struct s_140031a00_35 *)(local_798)), ((struct s_1401ec2b0_35 *)(local_7d8)), 0);
    sub_14022eca0(((struct s_140031a00_35 *)(local_798)), local_818);
    v15 = *(v256_u *)local_818;
    v16 = (uint32_t)(v12 + (v13 << 1));
    *(v256_u *)(((char *)(v3)) + 192) = *(v256_u *)&local_818[32];
    *(v256_u *)(((char *)(v3)) + 160) = v15;
    *(uint128_u *)(((char *)(v3)) + 232) = *(uint128_u *)(((char *)((void *)this)) + 60);
    *(uint64_u *)(((char *)(v3)) + 248) = this->f0x4c_64;
    *(uint32_u *)(((char *)(v3)) + 256) = this->f0x58_32;
    *(uint32_u *)(((char *)(v3)) + 260) = this->f0x54_32;
    *(uint32_u *)(((char *)(v3)) + 264) = this->f0x34_32;
    *(uint32_u *)(((char *)(v3)) + 312) = this->f0x18_32;
    *(uint32_u *)(((char *)(v3)) + 324) = v16 + ((uint64_t)(uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64))) << 2);
    v17 = ((char *)(v3)) + 316;
    *(uint32_u *)v17 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v18 = (void *)&g_14abce29c;
    } else {
        v18 = *(ptr_u *)&g_14abce2a8;
    }
    *(uint32_u *)v17 = *(uint32_u *)v18;
    *(uint32_u *)(((char *)(v3)) + 320) = this->f0x20_32;
    sub_1408ec140(((struct s_140008a30_3 *)(local_818)));
    local_838 = *(uint64_u *)local_818;
    sub_140a582c0(((struct s_140a582c0_0 *)(v4)), &local_838);
    return;
}

void class_1463def08::sub_143284420()
{
    uint64_t v1, v9, v15, v17, v18, v19, v21, v23, v24, v25, v28, v29, v30, v31, v33, v34, v36, v37, v38;
    struct s_143284420_34 *v2, *v10, *v14;
    struct s_143284420_36 *v3;
    struct s_143284420_38 *v4;
    uint32_t v5, v8;
    struct s_143284420_41 *v6, *v12, *v20;
    struct s_143284420_43 *v7;
    struct s_143284420_46 *v11;
    struct s_143284420_47 *v13;
    uint16_t v16, v22, v27, v32, v35;
    struct s_143284420_50 *v26;
    void *v39, *v40;
    uint8_t local_68[61];

    if (this->f0x340_64 == 0) {
        return;
    }
    if ((this->f0xc_8 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(int32_u *)&g_14a210d14;
    v2 = (struct s_143284420_34 *)this->f0x2f8_64;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v2 != NULL) {
        *(uint128_u *)&local_68[12] = 0;
        *(uint128_t *)local_68 = 0;
        *(uint128_t *)&local_68[32] = 0;
        *(uint128_u *)&local_68[44] = 0;
        *(uint8_t *)&local_68[60] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v2)), ((struct s_140b96f50_2 *)(local_68))) != 0) {
            v4 = (struct s_143284420_38 *)v2->f0x0_64;
            v5 = ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32;
            *(uint32_u *)&local_68[12] = v5;
            *(uint32_u *)&local_68[8] = v5;
            memcpy(((void *)(*(uint64_u *)local_68)), ((void *)(this->f0x3b8_64)), (uint64_t)this->f0x3b4_32 * 92);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(((struct s_140b96f50_2 *)(local_68)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v6 = (struct s_143284420_41 *)this->f0x300_64;
    if (v6 != NULL) {
        *(uint128_u *)&local_68[12] = 0;
        *(uint128_t *)local_68 = 0;
        *(uint128_t *)&local_68[32] = 0;
        *(uint128_u *)&local_68[44] = 0;
        *(uint8_t *)&local_68[60] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v6)), ((struct s_140b96f50_2 *)(local_68))) != 0) {
            v7 = (struct s_143284420_43 *)v6->f0x0_64;
            v8 = ((uint32_t)v7->f0xc_16 & 0xfff) * v7->f0x8_32;
            *(uint32_u *)&local_68[12] = v8;
            *(uint32_u *)&local_68[8] = v8;
            v9 = this->f0x3c4_32;
            memcpy(((void *)(*(uint64_u *)local_68)), ((void *)(this->f0x3c8_64)), (v9 << 2) + (v9 << 3));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(((struct s_140b96f50_2 *)(local_68)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v10 = (struct s_143284420_34 *)this->f0x2f8_64;
    v11 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)(uint32_t)sub_144e6cf90(((struct s_140004430_0 *)(v10))) << 3))));
    if (v11 != NULL) {
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            sub_144dbce00(v3, 0, v11, ((struct s_140037f30_1 *)(local_68)), 259);
        }
    }
    v12 = (struct s_143284420_41 *)this->f0x300_64;
    v13 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)(uint32_t)sub_144e6cf90(((struct s_140004430_0 *)(v12))) << 3))));
    if (v13 != NULL) {
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            sub_144dbce00(v3, 0, v13, ((struct s_140037f30_1 *)(local_68)), 259);
        }
    }
    v14 = (struct s_143284420_34 *)this->f0x2f8_64;
    v15 = sub_144e6cf90(((struct s_140004430_0 *)(v14)));
    v16 = this->f0x326_16;
    if (v16 != 0) {
        v17 = (uint32_t)v16 >> 2;
        v18 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)v14)) + ((uint64_t)(uint32_t)v15 << 3)) + 40);
        v19 = (uint64_t)v3 + (v17 << 3) + 64;
        if (*(uint64_u *)v19 != v18) {
            *(uint64_u *)v19 = v18;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v3, v16, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v17 << 1) + 0x6200) = 0;
        }
    }
    v20 = (struct s_143284420_41 *)this->f0x300_64;
    v21 = sub_144e6cf90(((struct s_140004430_0 *)(v20)));
    v22 = this->f0x328_16;
    if (v22 != 0) {
        v23 = (uint32_t)v22 >> 2;
        v24 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)v20)) + ((uint64_t)(uint32_t)v21 << 3)) + 40);
        v25 = (uint64_t)v3 + (v23 << 3) + 64;
        if (*(uint64_u *)v25 != v24) {
            *(uint64_u *)v25 = v24;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v3, v22, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v23 << 1) + 0x6200) = 0;
        }
    }
    v26 = (struct s_143284420_50 *)sub_144e6b070();
    v27 = this->f0x312_16;
    if (v27 != 0) {
        v28 = (uint32_t)v27 >> 2;
        v29 = *(uint64_u *)(v26->f0x8_64 + 40);
        v30 = (uint64_t)v3 + (v28 << 3) + 64;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(v3, v27, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v28 << 1) + 0x6200) = 0;
        }
    }
    v31 = ((uint64_t)(sub_1455bef00(1)));
    v32 = this->f0x314_16;
    if (v32 != 0) {
        v33 = (uint32_t)v32 >> 2;
        v34 = (uint64_t)v3 + (v33 << 3) + 64;
        if (*(uint64_u *)v34 != v31) {
            *(uint64_u *)v34 = v31;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
            sub_144d9dcb0(v3, v32, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v33 << 1) + 0x6200) = 0;
        }
    }
    v35 = this->f0x316_16;
    if (v35 != 0) {
        v36 = (uint32_t)v35 >> 2;
        v37 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149188b60 + 8) + 40);
        v38 = (uint64_t)v3 + (v36 << 3) + 64;
        if (*(uint64_u *)v38 != v37) {
            *(uint64_u *)v38 = v37;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v35 & 3));
            sub_144d9dcb0(v3, v35, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v36 << 1) + 0x6200) = 0;
        }
    }
    v39 = ((char *)((void *)this)) + v1 * 240;
    *(uint32_u *)(((char *)(v39)) + 156) = this->f0x3b4_32;
    *(uint64_u *)(((char *)(v39)) + 224) = this->f0x28_64;
    if (this->f0x3d0_8 != 1 || *(uint32_u *)(((char *)(v39)) + 308) != 0) {
        v40 = ((char *)(v39)) + 324;
        *(uint8_t *)v40 = *(uint8_t *)v40 | 8;
    }
    this->sub_140d262f0();
    this->sub_1406b6ef0(1);
    return;
}

void class_1463def08::sub_143284900()
{
    if (this->f0x340_64 == 0 || (this->f0xc_8 & 1) == 0) {
        return;
    }
    this->sub_1406b6bd0(); return;
}

void sub_143284920(struct s_143284920_0 *a1, uint16_t a2, uint16_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5, v6;
    void *v7;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    a1->f0x121a4_8 = 1;
    v4 = (a4 >> 1) & 0xf;
    v5 = lshr32((uint32_t)a2, v4);
    v6 = lshr32((uint32_t)a3, v4);
    sub_140056a20(a1, (((v5 + (v5 == 0)) >> (v1 & 0x1f)) + 7) >> 3, (uint32_t)(((v6 + (v6 == 0)) >> (v2 & 0x1f)) + ((uint64_t)(v3 ^ 1) << 2) + 3) >> ((v3 ^ 3) & 0x1f), 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        return;
    }
    v7 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v7 & 0xe000000) != 0x2000000) {
        sub_140037a50(v7, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg); return;
}

void class_1463def08::sub_143284a00()
{
    uint64_t rbx;
    uint8_t v1, v28, v29;
    struct s_143284a00_35 *v2;
    struct s_143284a00_36 *v3;
    struct s_143284a00_37 *v4;
    uint16_t v5, v8, v34;
    uint64_t v6, v9, v10, v12, v15, v17, v24, v33, v35, v36;
    struct s_143284a00_38 *v7;
    struct s_143284a00_40 *v11;
    struct s_143284a00_41 *v13, *v14;
    void *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v25, *v30;
    struct class_1461e0498 *v26;
    struct s_143284a00_42 *v27;
    struct s_143284a00_43 *v31;
    struct s_143284a00_44 *v32;
    uint8_t local_30[6];
    uint8_t local_28[6];

    if ((uint8_t)sub_1406b6eb0(this->f0xc_8, ((struct class_1461e0498 *)(this->f0x340_64))) == 0) {
        return;
    }
    if (this->f0x3b4_32 == 0) {
        v1 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        sub_1452d22e0(v2, 7);
        this->sub_143284420();
        v3 = (struct s_143284a00_36 *)this->f0x348_64;
        if (v3 != NULL) {
            v4 = (struct s_143284a00_37 *)v3->f0x8_64;
            if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_30[4] = v3->f0x16_16;
                *(uint32_u *)local_30 = v3->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v4, ((struct s_140037f30_1 *)(local_30)), 261);
                v3 = (struct s_143284a00_36 *)this->f0x348_64;
            }
        }
        v5 = this->f0x332_16;
        if (v5 != 0) {
            v6 = (uint64_t)v2 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v6 != (uint64_t)v3) {
                *(ptr_u *)v6 = v3;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
            }
        }
        v7 = (struct s_143284a00_38 *)sub_1452159a0();
        v8 = this->f0x312_16;
        if (v8 != 0) {
            rbx = (uint32_t)v8 >> 2;
            v9 = *(uint64_u *)(v7->f0x8_64 + 40);
            v10 = (uint64_t)v2 + (rbx << 3) + 64;
            if (*(uint64_u *)v10 != v9) {
                *(uint64_u *)v10 = v9;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
                sub_144d9dcb0(v2, v8, 0);
                *(uint16_u *)(((char *)((void *)v2)) + (rbx << 1) + 0x6200) = 0;
            }
        }
        v11 = (struct s_143284a00_40 *)this->f0x240_64;
        v12 = v11->f0xc70_64 + (uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)this->f0x30d_8 << 2)) >> 15) & 0x1ff) * 24;
        v2->f0x12298_64 = v12;
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)(v11->f0xc60_64 + ((uint64_t)*(uint8_t *)(v12 + 5) << 3))));
        v14 = (struct s_143284a00_41 *)v2->f0x10_64;
        if (v14 != v13) {
            if (v13 == NULL || v14 == NULL) {
                v15 = 0x700002f0ff;
            } else {
                v16 = (void *)v14->f0xe8_64;
                if (v16 == NULL) {
                    v17 = 4113;
                } else {
                    v18 = (void *)v13->f0xe8_64;
                    if (v18 == NULL) {
                        v17 = 4113;
                    } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                        v17 = 4113;
                    } else if (v13->f0x108_8 != v14->f0x108_8) {
                        v17 = 4113;
                    } else {
                        v17 = 0;
                    }
                }
                v19 = (void *)v14->f0xf0_64;
                if (v19 == NULL) {
                    v17 = v17 | 0x2022;
                } else {
                    v20 = (void *)v13->f0xf0_64;
                    if (v20 == NULL) {
                        v17 = v17 | 0x2022;
                    } else if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                        v17 = v17 | 0x2022;
                    } else if (v13->f0x109_8 != v14->f0x109_8) {
                        v17 = v17 | 0x2022;
                    }
                }
                v21 = (void *)v14->f0xf8_64;
                if (v21 == NULL) {
                    v17 = v17 | 0x4044;
                } else {
                    v22 = (void *)v13->f0xf8_64;
                    if (v22 == NULL) {
                        v17 = v17 | 0x4044;
                    } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                        v17 = v17 | 0x4044;
                    } else if (v13->f0x10a_8 != v14->f0x10a_8) {
                        v17 = v17 | 0x4044;
                    }
                }
                v23 = (void *)v14->f0x100_64;
                if (v23 == NULL) {
                    v24 = v17 | 0x8088;
                    v15 = v24 | 0x20000;
                } else {
                    v25 = (void *)v13->f0x100_64;
                    if (v25 == NULL) {
                        v17 = v17 | 0x8088;
                    } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                        v17 = v17 | 0x8088;
                    } else if (v13->f0x10b_8 != v14->f0x10b_8) {
                        v17 = v17 | 0x8088;
                    }
                    v15 = v17 | 0x20000;
                }
            }
            v2->f0x10_64 = (uint64_t)v13;
            v2->f0x20_64 = v2->f0x20_64 | v15;
        }
        v26 = (struct class_1461e0498 *)this->f0x248_64;
        v27 = (struct s_143284a00_42 *)v26->f0x8_64;
        sub_143284920(v2, v27->f0x38_16, v27->f0x3a_16, v26->f0x12_8, 1, 1, 1);
        v28 = this->f0xc_8;
        v29 = v28;
        v30 = (void *)this->f0x340_64;
        v31 = (struct s_143284a00_43 *)sub_1432840c0(v28, ((struct class_1461e0498 *)(v30)));
        if (v31 != NULL) {
            v32 = (struct s_143284a00_44 *)v31->f0x8_64;
            if ((uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_28[4] = v31->f0x16_16;
                *(uint32_u *)local_28 = v31->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(v32)), ((struct s_140037f30_1 *)(local_28)), 259);
                v29 = this->f0xc_8;
                v30 = (void *)this->f0x340_64;
            }
        }
        v33 = ((uint64_t)(sub_1432840c0(v29, ((struct class_1461e0498 *)(v30)))));
        v34 = this->f0x32a_16;
        if (v34 != 0) {
            v35 = (uint32_t)v34 >> 2;
            v36 = (uint64_t)v2 + (v35 << 3) + 64;
            if (*(uint64_u *)v36 != v33) {
                *(uint64_u *)v36 = v33;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
                sub_144d9dcb0(v2, v34, 0);
                *(uint16_u *)(((char *)((void *)v2)) + (v35 << 1) + 0x6200) = 0;
            }
        }
        this->sub_143284dd0();
        this->sub_143284900();
        sub_144fa7ab0(v2);
        v1 = 1;
    }
    this->f0x3d0_8 = v1;
    return;
}

void class_1463def08::sub_143284dd0()
{
    void *v1, *v10, *v30, *v32, *v33, *v34, *v35, *v36, *v37, *v39, *v40;
    struct s_143284dd0_33 *v2;
    struct s_143284dd0_34 *v3;
    uint8_t v4;
    uint32_t v5, v6, v7, v8, v17, v18, v24, v25;
    struct s_143284dd0_37 *v9;
    struct s_143284dd0_38 *v11;
    struct s_143284dd0_39 *v12;
    uint16_t v13, v20;
    uint64_t v14, v19, v21, v22, v26, v29, v31, v38;
    struct s_143284dd0_40 *v15;
    struct s_143284dd0_41 *v16;
    struct s_143284dd0_42 *v23;
    struct s_143284dd0_43 *v27, *v28;
    uint8_t local_38[6];
    uint8_t local_30[6];

    v1 = ((char *)((void *)this)) + ((int64_t)*(int32_u *)&g_14a210d14 << 3);
    v2 = ((struct s_143284dd0_33 *)(*(ptr_u *)(((char *)(v1)) + 848)));
    v3 = (struct s_143284dd0_34 *)v2->f0x8_64;
    v4 = (v2->f0x12_8 >> 1) & 0xf;
    v5 = lshr32((uint32_t)v3->f0x38_16, v4);
    v6 = lshr32((uint32_t)v3->f0x3a_16, v4);
    v7 = v5 + (v5 == 0);
    v8 = v6 + (v6 == 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v10 = ((char *)(v1)) + 864;
    v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)v10));
    if (v11 != NULL) {
        v12 = (struct s_143284dd0_39 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v11->f0x16_16;
            *(uint32_u *)local_38 = v11->f0x12_32;
            v9->f0x121a4_8 = 1;
            sub_144dbce00(v9, 1, v12, ((struct s_140037f30_1 *)(local_38)), 261);
            v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)v10));
        }
    }
    v13 = this->f0x334_16;
    if (v13 != 0) {
        v14 = (uint64_t)v9 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != (uint64_t)v11) {
            *(ptr_u *)v14 = v11;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
        }
    }
    v15 = (struct s_143284dd0_40 *)this->sub_1432840f0();
    if (v15 != NULL) {
        v16 = (struct s_143284dd0_41 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v15->f0x16_16;
            *(uint32_u *)local_30 = v15->f0x12_32;
            v9->f0x121a4_8 = 1;
            sub_144dbce00(v9, 0, v16, ((struct s_140037f30_1 *)(local_30)), 259);
        }
    }
    v17 = v8 + 7;
    v18 = v7 + 7;
    v19 = ((uint64_t)(this->sub_1432840f0()));
    v20 = this->f0x32c_16;
    if (v20 != 0) {
        v21 = (uint32_t)v20 >> 2;
        v22 = (uint64_t)v9 + (v21 << 3) + 64;
        if (*(uint64_u *)v22 != v19) {
            *(uint64_u *)v22 = v19;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v9, v20, 0);
            *(uint16_u *)(((char *)((void *)v9)) + (v21 << 1) + 0x6200) = 0;
        }
    }
    v23 = (struct s_143284dd0_42 *)this->f0x240_64;
    v24 = v17 >> 3;
    v25 = v18 >> 3;
    v26 = v23->f0xc70_64 + (uint64_t)((*(uint32_u *)(v23->f0xc68_64 + ((uint64_t)this->f0x30d_8 << 2)) >> 15) & 0x1ff) * 24;
    v9->f0x12298_64 = v26 + 24;
    v27 = ((struct s_140004430_0 *)(*(ptr_u *)(v23->f0xc60_64 + ((uint64_t)*(uint8_t *)(v26 + 29) << 3))));
    v28 = (struct s_143284dd0_43 *)v9->f0x10_64;
    if (v28 != v27) {
        if (v27 == NULL || v28 == NULL) {
            v29 = 0x700002f0ff;
        } else {
            v30 = (void *)v28->f0xe8_64;
            if (v30 == NULL) {
                v31 = 4113;
            } else {
                v32 = (void *)v27->f0xe8_64;
                if (v32 == NULL) {
                    v31 = 4113;
                } else if (*(uint64_u *)v30 != *(uint64_u *)v32) {
                    v31 = 4113;
                } else if (v27->f0x108_8 != v28->f0x108_8) {
                    v31 = 4113;
                } else {
                    v31 = 0;
                }
            }
            v33 = (void *)v28->f0xf0_64;
            if (v33 == NULL) {
                v31 = v31 | 0x2022;
            } else {
                v34 = (void *)v27->f0xf0_64;
                if (v34 == NULL) {
                    v31 = v31 | 0x2022;
                } else if (*(uint64_u *)v33 != *(uint64_u *)v34) {
                    v31 = v31 | 0x2022;
                } else if (v27->f0x109_8 != v28->f0x109_8) {
                    v31 = v31 | 0x2022;
                }
            }
            v35 = (void *)v28->f0xf8_64;
            if (v35 == NULL) {
                v31 = v31 | 0x4044;
            } else {
                v36 = (void *)v27->f0xf8_64;
                if (v36 == NULL) {
                    v31 = v31 | 0x4044;
                } else if (*(uint64_u *)v35 != *(uint64_u *)v36) {
                    v31 = v31 | 0x4044;
                } else if (v27->f0x10a_8 != v28->f0x10a_8) {
                    v31 = v31 | 0x4044;
                }
            }
            v37 = (void *)v28->f0x100_64;
            if (v37 == NULL) {
                v38 = v31 | 0x8088;
                v29 = v38 | 0x20000;
            } else {
                v39 = (void *)v27->f0x100_64;
                if (v39 == NULL) {
                    v31 = v31 | 0x8088;
                } else if (*(uint64_u *)v37 != *(uint64_u *)v39) {
                    v31 = v31 | 0x8088;
                } else if (v27->f0x10b_8 != v28->f0x10b_8) {
                    v31 = v31 | 0x8088;
                }
                v29 = v31 | 0x20000;
            }
        }
        v9->f0x10_64 = (uint64_t)v27;
        v9->f0x20_64 = v9->f0x20_64 | v29;
    }
    v9->f0x121a4_8 = 1;
    sub_140056a20(v9, v25, v24, 1);
    if ((*(uint32_u *)v9->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v9) == 0) {
        return;
    }
    v40 = (void *)v9->f0x12198_64;
    while ((*(uint32_u *)v40 & 0xe000000) != 0x2000000) {
        sub_140037a50(v40, 0, 1);
    }
    sub_140056cb0(v9, __noarg, __noarg); return;
}
