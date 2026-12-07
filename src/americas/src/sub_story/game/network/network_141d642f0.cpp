#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d642f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_14041fcb0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/network/network_1409ffea0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/network/network_1415141f0.h"
#include "americas/src/sub_story/game/network/network_141644ba0.h"
#include "americas/src/sub_story/game/network/network_14186f180.h"
#include "americas/src/sub_story/game/network/network_1419243c0.h"
#include "americas/src/sub_story/game/network/network_141a2f3d0.h"
#include "americas/src/sub_story/game/network/network_141a2f520.h"
#include "americas/src/sub_story/game/network/network_141a2f670.h"
#include "americas/src/sub_story/game/network/network_141a363a0.h"
#include "americas/src/sub_story/game/network/network_141a364f0.h"
#include "americas/src/sub_story/game/network/network_141a36640.h"
#include "americas/src/sub_story/game/network/network_141a36790.h"
#include "americas/src/sub_story/game/network/network_141a3e000.h"
#include "americas/src/sub_story/game/network/network_141a3e160.h"
#include "americas/src/sub_story/game/network/network_141a42da0.h"
#include "americas/src/sub_story/game/network/network_141a458e0.h"
#include "americas/src/sub_story/game/network/network_141a5f1f0.h"
#include "americas/src/sub_story/game/network/network_141a616c0.h"
#include "americas/src/sub_story/game/network/network_141a74690.h"
#include "americas/src/sub_story/game/network/network_141a74790.h"
#include "americas/src/sub_story/game/network/network_141a8d550.h"
#include "americas/src/sub_story/game/network/network_141b20cc0.h"
#include "americas/src/sub_story/game/network/network_141b3e330.h"
#include "americas/src/sub_story/game/network/network_141b3e410.h"
#include "americas/src/sub_story/game/network/network_141b4ba00.h"
#include "americas/src/sub_story/game/network/network_141b6c590.h"
#include "americas/src/sub_story/game/network/network_142102400.h"
#include "americas/src/sub_story/game/network/network_1421559d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/network/network_1445f0c80.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

struct class_14663e438 *class_14663e438::ctor(struct class_14663e450 *a2, void *a3, void *a4, uint64_t a5)
{
    ((struct class_14663eae8 *)((struct class_14663eae8 *)this))->ctor(((uint64_t)(a3)), ((uint64_t)(a4)), a5);
    this->vt = ((struct class_14663e438_vtbl *)((void *)&g_14663e438));
    this->f0x300_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 776) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 808) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 840) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 872) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 985) = v256(0, 0, 0, 0);
    return this;
}

struct class_14663eae8 *class_14663eae8::ctor(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_14663bde0 *v1;
    void *v2, *v10, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v44, *v46, *v48;
    struct class_14663faf0 *v3;
    uint64_t v4, v5, v54;
    v256_t v6, v8;
    struct s_141d64380_32 *v7;
    uint32_t v9;
    struct class_14663ead0 *v12;
    struct class_146727bd0 *v14;
    struct class_146727bd0 *v16;
    struct class_146727bd0 *v18;
    struct class_146727bd0 *v20;
    struct class_146727bd0 *v22;
    struct s_141d64380_33 *v24, *v55;
    struct s_141d64380_34 *v25, *v56;
    struct s_140bd7e30_0 *v26;
    struct s_141d64380_35 *v27;
    struct s_142102400_0 *v28;
    struct s_142102400_0 *v29;
    struct s_142102400_0 *v30;
    struct s_142102400_0 *v31;
    struct s_142102400_0 *v32;
    struct s_142102400_0 *v33;
    struct s_142102400_0 *v34;
    struct s_142102400_0 *v35;
    struct s_142102400_0 *v36;
    struct s_142102400_0 *v37;
    struct s_142102400_0 *v38;
    struct s_142102400_0 *v39;
    struct s_142102400_0 *v40;
    struct s_142102400_0 *v41;
    struct s_142102400_0 *v42;
    struct s_142102400_0 *v43;
    struct s_141d64380_36 *v45, *v52;
    struct class_146735790 *v47;
    struct class_146734ed0 *v49;
    struct s_140dc9370_0 *v50;
    struct s_142102400_0 *v51;
    struct s_141d64380_37 *v53;
    uint8_t local_c0[128];
    uint8_t local_40[32];

    this->vt = ((struct class_14663eae8_vtbl *)((void *)&g_14663eae8));
    this->f0x8_16 = 0;
    this->f0x10_64 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = a4;
    this->f0x38_64 = a2;
    this->f0x40_32 = 0;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (void *)v1->vt->vf15__purecall(v1, this);
    this->f0x48_64 = (uint64_t)v2;
    v3 = (struct class_14663faf0 *)VCALL(v2, 10)(v2, 48, 0);
    if (v3 == NULL) {
        v4 = __clobbered_rdx;
    } else {
        v5 = this->f0x30_64;
        v3->f0x8_32 = 1;
        v3->f0x20_64 = v5;
        v3->vt = ((struct class_14663faf0_vtbl *)((void *)&g_14663faf0));
        v3->f0x28_8 = 0;
        v4 = (uint64_t)&g_14663faf0;
    }
    this->f0x50_64 = (uint64_t)v3;
    sub_1419243c0(((struct s_1406990c0_0 *)(((char *)((void *)this)) + 88)), v4);
    sub_141a616c0(((struct s_140699130_0 *)(((char *)((void *)this)) + 120)));
    sub_1419243c0(((struct s_1406990c0_0 *)(((char *)((void *)this)) + 152)), __noarg);
    this->f0xb8_8 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    sub_1445e1140(((struct s_1445e1140_0 *)(local_c0)));
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    v6 = *(v256_u *)&local_c0[32];
    *(v256_u *)(((char *)((void *)this)) + 296) = *(v256_u *)local_c0;
    *(v256_u *)(((char *)((void *)this)) + 328) = v6;
    this->f0x168_64 = *(uint64_u *)&local_c0[64];
    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_c0[72]));
    this->f0x170_64 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    v8 = *(v256_u *)&local_c0[80];
    *(v256_u *)(((char *)((void *)this)) + 392) = *(v256_u *)&local_c0[96];
    *(v256_u *)(((char *)((void *)this)) + 376) = v8;
    v9 = *(uint32_u *)local_40;
    this->f0x1a8_32 = v9;
    v10 = *(ptr_u *)&local_40[8];
    this->f0x1b0_64 = (uint64_t)v10;
    *(uint128_u *)(((char *)((void *)this)) + 440) = *(uint128_u *)&local_40[16];
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_140d069b0(v10);
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(local_40)));
        }
    }
    sub_1409ffea0(((struct s_1409ffea0_0 *)(local_c0)));
    v11 = (void *)this->f0x48_64;
    v12 = (struct class_14663ead0 *)VCALL(v11, 10)(v11, 120, 0);
    if (v12 != NULL) {
        ((struct class_14663ead0 *)(v12))->ctor_2(this->f0x30_64, this->f0x48_64);
    }
    this->f0x1c8_64 = (uint64_t)v12;
    this->f0x1d0_64 = 0;
    v13 = (void *)this->f0x48_64;
    v14 = (struct class_146727bd0 *)VCALL(v13, 10)(v13, 104, 0);
    if (v14 != NULL) {
        ((struct class_146727bd0 *)(v14))->ctor_3(this, ((void *)(&g_14678d1bb)));
    }
    this->f0x1d8_64 = (uint64_t)v14;
    v15 = (void *)this->f0x48_64;
    v16 = (struct class_146727bd0 *)VCALL(v15, 10)(v15, 104, 0);
    if (v16 != NULL) {
        ((struct class_146727bd0 *)(v16))->ctor_3(this, ((void *)("http://adobe.com/AS3/2006/builtin")));
    }
    this->f0x1e0_64 = (uint64_t)v16;
    v17 = (void *)this->f0x48_64;
    v18 = (struct class_146727bd0 *)VCALL(v17, 10)(v17, 104, 0);
    if (v18 != NULL) {
        ((struct class_146727bd0 *)(v18))->ctor_3(this, ((void *)("__AS3__.vec")));
    }
    this->f0x1e8_64 = (uint64_t)v18;
    v19 = (void *)this->f0x48_64;
    v20 = (struct class_146727bd0 *)VCALL(v19, 10)(v19, 104, 0);
    if (v20 != NULL) {
        ((struct class_146727bd0 *)(v20))->ctor_3(this, ((void *)("http://www.adobe.com/2006/actionscript/flash/proxy")));
    }
    this->f0x1f0_64 = (uint64_t)v20;
    v21 = (void *)this->f0x48_64;
    v22 = (struct class_146727bd0 *)VCALL(v21, 10)(v21, 104, 0);
    if (v22 != NULL) {
        ((struct class_146727bd0 *)(v22))->ctor_3(this, ((void *)("http://www.w3.org/XML/1998/namespace")));
    }
    this->f0x1f8_64 = (uint64_t)v22;
    v23 = (void *)this->f0x48_64;
    v24 = (struct s_141d64380_33 *)VCALL(v23, 10)(v23, 216, 0);
    if (v24 != NULL) {
        ((struct class_146731a50 *)((struct class_146731a50 *)v24))->ctor(this);
    }
    sub_142102400(v24, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x200_64 = (uint64_t)v24;
    sub_141b3e330(local_c0, this);
    v25 = ((struct s_140df0f80_32 *)(*(ptr_u *)local_c0));
    sub_142102400(((struct s_140df0f80_0 *)(v25)), ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x208_64 = (uint64_t)v25;
    sub_141a8d550(local_c0, this);
    v26 = ((struct s_140bd7e30_0 *)(*(ptr_u *)local_c0));
    sub_142102400(((struct s_140df0f80_0 *)(v26)), ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x210_64 = (uint64_t)v26;
    sub_141b20cc0(local_c0, this);
    v27 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v27, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x218_64 = (uint64_t)v27;
    sub_141a2f670(local_c0, this);
    v28 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v28, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x220_64 = (uint64_t)v28;
    sub_141a5f1f0(local_c0, this);
    v29 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v29, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x228_64 = (uint64_t)v29;
    sub_141a3e160(local_c0, this);
    v30 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v30, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x230_64 = (uint64_t)v30;
    sub_141a3e000(local_c0, this);
    v31 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v31, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x238_64 = (uint64_t)v31;
    sub_141a2f520(local_c0, this);
    v32 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v32, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x240_64 = (uint64_t)v32;
    sub_141a458e0(local_c0, this);
    v33 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v33, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x248_64 = (uint64_t)v33;
    sub_141a2f3d0(local_c0, this);
    v34 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v34, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x250_64 = (uint64_t)v34;
    sub_141b6c590(local_c0, this);
    v35 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v35, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x258_64 = (uint64_t)v35;
    sub_141a74690(local_c0, this);
    v36 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v36, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x260_64 = (uint64_t)v36;
    sub_141a36640(local_c0, this);
    v37 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v37, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x268_64 = (uint64_t)v37;
    sub_141a36790(local_c0, this);
    v38 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v38, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x270_64 = (uint64_t)v38;
    sub_141a364f0(local_c0, this);
    v39 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v39, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x278_64 = (uint64_t)v39;
    sub_141a363a0(local_c0, this);
    v40 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v40, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x280_64 = (uint64_t)v40;
    sub_14186f180(local_c0, this);
    v41 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v41, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x288_64 = (uint64_t)v41;
    sub_141a74790(local_c0, this);
    v42 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v42, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x290_64 = (uint64_t)v42;
    sub_141b3e410(local_c0, this);
    v43 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v43, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x298_64 = (uint64_t)v43;
    this->f0x2a0_64 = 0;
    v44 = (void *)this->f0x48_64;
    v45 = (struct s_141d64380_36 *)VCALL(v44, 10)(v44, 264, 0);
    if (v45 != NULL) {
        ((struct class_146732910 *)((struct class_146732910 *)v45))->ctor(this, ((struct s_140df08c0_2 *)(&g_146732850)));
    }
    this->f0x2a8_64 = (uint64_t)v45;
    this->f0x2b0_64 = 0;
    v46 = (void *)this->f0x48_64;
    v47 = (struct class_146735790 *)VCALL(v46, 10)(v46, 248, 0);
    if (v47 != NULL) {
        ((struct class_146735790 *)(v47))->ctor(this);
    }
    this->f0x2b8_64 = (uint64_t)v47;
    v48 = (void *)this->f0x48_64;
    v49 = (struct class_146734ed0 *)VCALL(v48, 10)(v48, 224, 0);
    if (v49 == NULL) {
        this->f0x2c0_64 = 0;
        this->f0x2c8_32 = 0;
        this->f0x2d0_64 = 0;
        v50 = ((struct s_140dc9340_0 *)(((char *)((void *)this)) + 712));
        v49 = NULL;
    } else {
        ((struct class_146734ed0 *)(v49))->ctor_2(this, ((struct class_146735790 *)(this->f0x2b8_64)));
        this->f0x2c0_64 = (uint64_t)v49;
        this->f0x2c8_32 = 0;
        this->f0x2d0_64 = 0;
        v50 = ((struct s_140dc9340_0 *)(((char *)((void *)this)) + 712));
    }
    sub_140dc9370(v50, ((struct s_140dc9370_1 *)(v49)));
    sub_141a42da0(local_c0, this);
    v51 = ((struct s_140df0f80_0 *)(*(ptr_u *)local_c0));
    sub_142102400(v51, ((struct class_14663ead0 *)(this->f0x1c8_64)));
    this->f0x2e8_64 = (uint64_t)v51;
    *(uint128_u *)(((char *)((void *)this)) + 752) = 0;
    v52 = (struct s_141d64380_36 *)this->f0x2a8_64;
    v53 = (struct s_141d64380_37 *)sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(this->f0x218_64 + 208))));
    v53->f0x8_32 = (v53->f0x8_32 + 1) & 0x8fffffff;
    if (v52->f0xa0_64 != (uint64_t)v53) {
        sub_141213e30(((char *)((void *)v52)) + 160);
        v52->f0xa0_64 = (uint64_t)v53;
    }
    this->f0x8_8 = 1;
    v54 = this->f0x2c0_64;
    sub_140bd5a40(((struct s_140064f50_2 *)(((char *)((void *)this)) + 232)), ((uint64_t)(((char *)((void *)this)) + 232)), this->f0xf0_64 + 1);
    *(uint64_u *)(this->f0xe8_64 + (this->f0xf0_64 << 3) - 8) = v54;
    v55 = (struct s_141d64380_33 *)this->f0x200_64;
    v56 = (struct s_141d64380_34 *)this->f0x208_64;
    if (v55->f0xa8_64 != (uint64_t)v56) {
        if (v56 != NULL) {
            v56->f0x8_32 = (v56->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140bd8210(((char *)((void *)v55)) + 168);
        v55->f0xa8_64 = (uint64_t)v56;
        v55 = (struct s_141d64380_33 *)this->f0x200_64;
    }
    sub_140df0f80(v55);
    sub_140bd7e30(((struct s_140bd7e30_0 *)(this->f0x200_64)));
    sub_141644ba0(((struct s_141127c60_0 *)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(this->f0x200_64 + 208)))))));
    sub_140bd7e30(((struct s_140bd7e30_0 *)(this->f0x208_64)));
    sub_140bd7e30(((struct s_140bd7e30_0 *)(this->f0x210_64)));
    return this;
}
