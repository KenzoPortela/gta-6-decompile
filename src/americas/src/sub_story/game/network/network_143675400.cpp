#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143675400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/camera/camera_1402e5250.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/peds/peds_140470730.h"
#include "americas/src/sub_story/game/network/network_1404d7bc0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4e90.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4750.h"
#include "americas/src/sub_story/game/control/control_140d20490.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/animation/animation_14110e510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416723e0.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4d5c0.h"
#include "americas/src/sub_story/game/camera/camera_14203eab0.h"
#include "americas/src/sub_story/game/camera/camera_14203eb00.h"
#include "americas/src/sub_story/game/camera/camera_14203ec40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/audio/audio_143654900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/network/network_143663c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/network/network_1452d2390.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"
#include "americas/src/sub_story/game/physics/physics_14557bb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0950.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0990.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_1464878b0 *sub_143675400(void)
{
    struct class_1464878b0 *v1;

    v1 = (struct class_1464878b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(360, 8);
    if (v1 != NULL) {
        ((struct class_1464878b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143675430(uint64_t a1, struct class_1464878b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464878b0 *)(a2))->ctor(); return;
}

uint64_t sub_143675440(void)
{
    return sub_143654fe0();
}

uint64_t sub_143675450(void)
{
    return sub_143654900();
}

struct class_1464878b0 *class_1464878b0::ctor()
{
    struct class_1464878b0 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_1464878b0_vtbl *)((void *)&g_1464878b0));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_1464867b0;
    ((struct class_146485630 *)((struct class_146485630 *)((uint64_t)self + 80)))->ctor();
    self->f0x158_64 = 0;
    self->f0x160_8 = 0;
    self->f0x120_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 308) = v256(0, 0, 0, 0);
    return self;
}

struct class_146485630 *class_146485630::ctor()
{
    this->vt = ((struct class_146485630_vtbl *)((void *)&g_146485630));
    this->f0x88_32 = 0;
    return this;
}

struct class_146485630 *class_146485630::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_14659e650 *class_146485630__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b76868));
}

void class_146485630::vf2(struct s_1400763f0_34 *a2, void *a3)
{
    struct s_14110e510_0 *v1;
    void *v2, *v11;
    uint32_t v3, v7, v12, v16;
    uint64_t v4, v5, v6, v8, v9, v10, v13, v14, v15, v17, v18, v19;
    uint8_t local_b228[32];
    uint8_t local_b208[32];
    uint8_t local_b1e8[32];
    uint8_t local_b1c8[88];
    uint8_t local_b170[16];
    uint8_t local_b160[48];
    uint8_t local_b130[2472];
    uint8_t local_a788[2520];
    uint8_t local_9db0[2520];
    uint8_t local_93d8[2520];
    uint8_t local_8a00[2520];
    uint8_t local_8028[2520];
    uint8_t local_7650[2520];
    uint8_t local_6c78[2520];
    uint8_t local_62a0[2520];
    uint8_t local_58c8[2520];
    uint8_t local_4ef0[2520];
    uint8_t local_4518[2520];
    uint8_t local_3b40[2520];
    uint8_t local_3168[2520];
    uint8_t local_2790[2520];
    uint8_t local_1db8[2520];
    uint8_t local_13e0[2520];
    uint8_t local_a08[2520];

    __chkstk();
    v1 = (struct s_14110e510_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->ctor();
        sub_1450e0be0(a2, local_b1c8);
        v2 = ((char *)((void *)this)) + 8;
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x88_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        *(v256_u *)local_b208 = *(v256_u *)a3;
        sub_143675970(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_140096f50_193 *)(v2)), ((uint64_t)(local_b208)));
        sub_1450e0bd0(a2);
        v3 = *(uint32_u *)&local_b170[12];
        if (v3 == 0) {
            ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
            return;
        }
        v4 = (uint64_t)local_b228 + (uint64_t)v3 * 2520 + 200;
        v5 = (uint64_t)local_b160;
        v6 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v5 + 2416) = 8;
            *(uint64_u *)(v5 + 2392) = 2;
            v7 = *(uint32_u *)(v5 + 12);
            if (v7 == 0) goto continue_b13;
            v8 = ((uint64_t)v7 << 7) + ((uint64_t)v7 << 2);
            v9 = 0;
            do {
                v10 = v6 + v9;
                *(uint64_u *)(v10 - 4) = 8;
                *(uint64_u *)(v10 - 28) = 2;
                v9 = v9 + 132;
            } while (v8 != v9);
        continue_b13:
            *(uint64_u *)(v5 + 8) = 18;
            v5 = v5 + 2520;
            v6 = v6 + 2520;
        } while (v5 != v4);
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
    } else {
        v11 = ((char *)((void *)this)) + 8;
        sub_14110e510(v1, v11, 0, this->f0x88_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        *(v256_u *)local_b1e8 = *(v256_u *)a3;
        sub_143675970(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_140096f50_193 *)(v11)), ((uint64_t)(local_b1e8)));
        sub_143658580(((struct s_14005bce0_47 *)(v1)));
        sub_14203eab0(v1);
        v12 = *(uint32_u *)&local_b170[12];
        if (v12 == 0) {
            return;
        }
        v13 = (uint64_t)local_b228 + (uint64_t)v12 * 2520 + 200;
        v14 = (uint64_t)local_b160;
        v15 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v14 + 2416) = 8;
            *(uint64_u *)(v14 + 2392) = 2;
            v16 = *(uint32_u *)(v14 + 12);
            if (v16 == 0) goto continue_14367574b;
            v17 = ((uint64_t)v16 << 7) + ((uint64_t)v16 << 2);
            v18 = 0;
            do {
                v19 = v15 + v18;
                *(uint64_u *)(v19 - 4) = 8;
                *(uint64_u *)(v19 - 28) = 2;
                v18 = v18 + 132;
            } while (v17 != v18);
        continue_14367574b:
            *(uint64_u *)(v14 + 8) = 18;
            v14 = v14 + 2520;
            v15 = v15 + 2520;
        } while (v14 != v13);
    }
    return;
}

void sub_143675970(struct s_143675970_0 *a1, struct s_143675970_1 *a2, struct s_143675970_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v11, v18, v24, v35, v36, v37, v46, v47, v48;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v19, v21, v22, v25, v26, v27, v28, v31, v32, v38, v39,
        v40, v41, v42, v43, v44, v49, v50;
    struct s_1455c0950_0 *v12;
    struct s_1455c0990_0 *v14;
    struct s_143675970_32 *v15;
    struct s_143675970_33 *v16;
    void *v17, *v20, *v23, *v30, *v33, *v45, *v51;
    int32_t v29, v34;
    uint8_t local_f8[160];
    uint8_t local_54[20];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a3->f0x80_32;
    *(uint64_u *)&local_f8[128] = a4;
    v2 = v1 == 0;
    if (v2) {
        v3 = (int32_t)(v1 * 18);
        v4 = (v3 << 3) + (v3 << 6);
        __chkstk();
        v5 = (uint64_t)local_f8 - v4;
        *(uint64_u *)&local_f8[104] = 0;
        *(uint64_u *)&local_54[4] = v5;
        *(uint64_u *)v5 = 16;
    } else {
        v6 = (uint64_t)v1 << 2;
        memset(local_f8, 0, v6);
        v7 = (int32_t)(v1 * 18);
        v8 = (v7 << 3) + (v7 << 6);
        __chkstk();
        v9 = (uint64_t)local_f8 - v8;
        v10 = v9 + 4;
        *(uint32_u *)v10 = 0;
        *(uint32_u *)v9 = v1 > 16 ? v1 : 16;
        *(uint64_u *)&local_f8[104] = v6;
        memcpy(((void *)(v9 + 8)), local_f8, v6);
        *(uint64_u *)&local_54[4] = v9;
        *(uint32_u *)v10 = v1;
    }
    *(ptr_u *)&local_f8[144] = ((char *)((void *)a1)) + 16;
    v11 = a1->f0xc_32;
    if (v11 != 0) {
        v12 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_f8[144]));
        v13 = (uint64_t)v11 * 2520;
        do {
            sub_1455c0950(v12);
            v12 = ((struct s_140006c10_32 *)(((char *)((void *)v12)) + 2520));
            v13 = v13 - 2520;
        } while (v13 != 0);
    }
    v14 = (struct s_1455c0990_0 *)sub_144f96a30(a2->f0x88_64);
    a1->f0x0_32 = 0;
    if (__builtin_expect(!!(v2), 0)) {
        v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        v16 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_f8[128]));
        *(uint32_u *)&local_54[16] = 1;
        v17 = ((char *)((void *)v15)) + 72;
    } else {
        v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        *(uint32_u *)&local_54[16] = 1;
        *(ptr_u *)&local_f8[96] = a1;
        *(ptr_u *)&local_f8[64] = v14;
        *(ptr_u *)&local_f8[120] = ((char *)((void *)v15)) + 8;
        v18 = 0;
        do {
            v19 = v18;
            v20 = *(ptr_u *)(((char *)((void *)a3)) + (v19 << 3));
            if (v20 == NULL) goto continue_b33;
            v21 = v19 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_f8[144] + v21) = v20;
            if (v14 != NULL) {
                sub_1455c0990(v14, v18);
            }
            v22 = v21 + *(uint64_u *)&local_f8[144];
            v23 = (void *)(v22 + 12);
            if (*(uint32_u *)v23 != 0) goto continue_b33;
            VCALL(v20, 4)(v20, a2, a1);
            if (*(uint32_u *)v23 == 0) goto continue_b33;
            v24 = *(uint32_u *)&local_54[16];
            if (__builtin_expect(!!(v24 == 0), 1)) {
                *(uint32_u *)&local_54[16] = 0;
            } else {
                *(uint64_u *)&local_f8[136] = v22;
                v25 = a1->f0x0_32;
                v26 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 6);
                do {
                    if (v15->f0x4_32 > (uint32_t)v25) goto continue_143675b59;
                    v27 = *(uint32_u *)&local_54[16];
                    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                L_b44:
                    if ((uint32_t)v27 == 0) {
                        return;
                    }
                    v28 = (uint32_t)v27;
                    goto L_b46;
                continue_143675b59:
                    sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_f8[136])), local_54, 0, v15);
                    v25 = a1->f0x0_32;
                    *(uint32_u *)(((char *)((void *)v15)) + (v25 << 2) + 8) = *(uint32_u *)local_54;
                    v15 = ((struct s_1405a6a00_1 *)(((char *)((void *)v15)) + 72));
                    v26 = v26 - 72;
                } while (v26 != 0);
                v29 = *(uint32_u *)&local_54[16];
                *(uint64_u *)&local_f8[72] = (uint32_t)(v29 > 0 ? v29 : 0);
                if (v29 < 1) {
                    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                } else {
                    v30 = *(ptr_u *)&local_f8[120];
                    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                    *(ptr_u *)&local_f8[80] = a3;
                    *(ptr_u *)&local_f8[88] = a2;
                    v31 = 0;
                    v32 = (uint32_t)v29;
                    do {
                        *(uint64_u *)&local_f8[112] = v31;
                        v33 = ((char *)((void *)v15)) + v31 * 72;
                        v34 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_f8[136])), v33);
                        v35 = v32 + (uint32_t)(v34 < 2 ? 1 : v34) - 1;
                        *(uint32_u *)&local_54[16] = v35;
                        if (__builtin_expect(!!((uint32_t)v32 == v35), 0)) {
                            v36 = v35;
                            goto continue_b29;
                        }
                        v37 = 1;
                        do {
                            v38 = *(uint64_u *)&local_54[4];
                            *(uint64_u *)&local_f8[152] = (uint32_t)v32 + 1;
                            v39 = (uint32_t)v32;
                            v40 = (v39 << 3) + (v39 << 6);
                            v41 = v38 + v40;
                            *(uint32_u *)v41 = 16;
                            memset(((void *)(v41 + 8)), 0, *(uint64_u *)&local_f8[104]);
                            *(uint32_u *)(v41 + 4) = v1;
                            v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                            if ((uint32_t)v25 != 0) {
                                v27 = (uint32_t)*(uint64_u *)&local_f8[152];
                                if (*(uint64_u *)&local_f8[112] >= v27) goto L_b44;
                                v42 = *(uint64_u *)&local_f8[120] + v40;
                                v43 = 0;
                                do {
                                    if (v1 == v43) {
                                        v27 = *(uint64_u *)&local_f8[152];
                                        goto L_b44;
                                    }
                                    if (v43 >= *(uint32_u *)(((char *)(v33)) + 4)) {
                                        v27 = *(uint64_u *)&local_f8[152];
                                        goto L_b44;
                                    }
                                    v44 = v43 << 2;
                                    *(uint32_u *)(v42 + v44) = *(uint32_u *)(((char *)(v30)) + v44);
                                    v43 = v43 + 1;
                                } while ((uint32_t)v25 != v43);
                            }
                            if (v1 <= (uint32_t)v25) {
                                v27 = *(uint64_u *)&local_f8[152];
                                goto L_b44;
                            }
                            v45 = ((char *)((void *)v15)) + v40;
                            sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_f8[136])), local_54, v37, v45);
                            v32 = *(uint64_u *)&local_f8[152];
                            v25 = *(uint32_u *)*(uint64_u *)&local_f8[96];
                            *(uint32_u *)(((char *)(v45)) + (v25 << 2) + 8) = *(uint32_u *)local_54;
                            v46 = *(uint32_u *)&local_54[16];
                            v37 = v37 + 1;
                        } while ((uint32_t)v32 != v46);
                        v36 = v46;
                    continue_b29:
                        a3 = ((struct s_140096f50_193 *)(*(ptr_u *)&local_f8[80]));
                        a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_f8[88]));
                        v31 = *(uint64_u *)&local_f8[112] + 1;
                        v32 = v36;
                        v30 = ((char *)(v30)) + 72;
                    } while (v31 != *(uint64_u *)&local_f8[72]);
                }
            }
        continue_b33:
            a1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_f8[96]));
            v14 = ((struct s_14007cb10_16 *)(*(ptr_u *)&local_f8[64]));
            v47 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v47;
            v18 = v47;
        } while (v18 < v1);
        v48 = *(uint32_u *)&local_54[16];
        v16 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_f8[128]));
        if (v48 == 0) {
            return;
        }
        v17 = ((char *)((void *)v15)) + (uint64_t)v48 * 72;
    }
    do {
        v49 = v16->f0x0_64;
        v50 = v16->f0x8_64;
        if (v49 == 0) {
            ((fn_t)v50)(v15);
        } else {
            ((fn_t)v50)(v49, v15);
        }
        v15 = ((struct s_1405a6a00_1 *)(((char *)((void *)v15)) + 72));
    } while (v15 != v17);
    v28 = *(uint32_u *)&local_54[16];
    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
L_b46:
    v51 = ((char *)((void *)v15)) + v28 * 72;
    for (;;) {
        v15->f0x0_64 = 16;
        v15 = ((struct s_1405a6a00_1 *)(((char *)((void *)v15)) + 72));
        if (v15 == v51) {
            return;
        }
    }
}

void class_146485630::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_146485630_vtbl *)((void *)&g_146485630));
    v1 = this->f0x88_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x88_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_14659e650 *class_1464867b0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b78038));
}

struct class_1464878b0 *class_1464878b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

uint64_t class_1464878b0::vf2()
{
    void *v1;
    struct s_143675e40_32 *v2;

    v1 = ((char *)((void *)this)) + 16;
    sub_143676fc0(((struct s_14365a030_0 *)(v1)), ((struct s_140069d60_32 *)(((char *)((void *)this)) + 80)));
    v2 = (struct s_143675e40_32 *)sub_143665420(((struct s_14365a030_0 *)(v1)), 0);
    if (this->f0x158_64 == 0) {
        v2 = (struct s_143675e40_32 *)sub_144f97130(48);
        if (v2 != NULL) {
            *(v256_u *)&v2->f0x10_64 = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            v2->f0x18_64 = 127;
            v2->f0x10_64 = 0xffffffff00000000;
            v2->f0x20_32 = 0;
            v2->f0x2c_32 = 1000;
        }
        this->f0x158_64 = (uint64_t)v2;
    }
    return (uint64_t)v2;
}

int8_t class_1464878b0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa865766d && a2 != 0x5af7e6ca) {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_1464878b0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5af7e6ca;
    return a2;
}

struct class_14659e650 *class_1464878b0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b79668));
}

uint64_t class_1464878b0::vf9(struct s_1400763f0_34 *a2)
{
    struct s_14004d030_0 *v1;
    uint64_t v2;
    uint64_t local_b0;
    uint8_t local_68[32];
    uint8_t local_48[32];

    local_b0 = 16;
    sub_143676cb0(((struct class_146485630 *)(((char *)((void *)this)) + 80)), a2, ((struct s_140001550_33 *)(&local_b0)));
    v1 = (struct s_14004d030_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        v2 = ((uint64_t)(sub_143676dc0(this, ((struct s_140001550_33 *)(&local_b0)), local_68)));
    } else {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        v2 = ((uint64_t)(sub_143676dc0(this, ((struct s_140001550_33 *)(&local_b0)), local_48)));
        sub_14004d030(v1, this);
        sub_143676e40(((struct s_140070840_0 *)(v1)), &local_b0);
        sub_140a22250(((struct class_146630ff0 *)(v1)), ((void *)(v2)));
    }
    return v2;
}

void class_1464878b0::vf12(struct s_1400704c0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143675fd0_32 *v5;
    uint8_t local_74[4];
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = this->f0x12c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x130_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_143663ed0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_1407f4e90(v5->f0x14_32, ((struct s_1407f4e90_1 *)(v5->f0x18_64)), a2, local_74) != 0) {
            *(ptr_u *)local_70 = this;
            *(ptr_u *)&local_70[8] = local_74;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_143676a60;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            VCALL(v5, 5)(v5, a2, local_60);
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

uint64_t class_1464878b0::vf13(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, struct s_140470730_0 *a4)
{
    uint32_t v1, v6, v8, v15, v18;
    struct s_1452d2330_0 *v2, *v7, *v9, *v11;
    uint64_t v3, v4, v10, v12, v13, v16, v19, v21, v23;
    struct s_143676090_32 *v5;
    struct s_144ea5550_0 *v14;
    struct s_143676090_33 *v17;
    void *v20;
    struct s_143676090_35 *v22;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    local_98 = (uint64_t)a4;
    local_b0 = (uint64_t)this;
    local_a8 = (uint64_t)a3;
    v1 = a3->f0x4_32;
    v2 = (struct s_1452d2330_0 *)a3->f0x8_64;
    if (a3->f0x0_32 == this->f0x128_32) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v3 = v3 - 24;
            } while (v3 != 0);
        }
        a3->f0x4_32 = 0;
    } else {
        if (v1 != 0) {
            v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            do {
                sub_1452d2330(v2);
                v2 = ((struct s_1452d2330_0 *)(((char *)((void *)v2)) + 24));
                v4 = v4 - 24;
            } while (v4 != 0);
            v2 = (struct s_1452d2330_0 *)a3->f0x8_64;
        }
        a3->f0x4_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v5 = (struct s_143676090_32 *)local_b0;
        a3->f0x8_64 = 0;
        a3->f0x0_32 = 0;
        v6 = v5->f0x12c_32;
        if (v6 != 0) {
            v7 = (struct s_1452d2330_0 *)sub_144d9c140(8, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
            v8 = a3->f0x4_32;
            if (v8 != 0) {
                v9 = (struct s_1452d2330_0 *)a3->f0x8_64;
                local_a0 = (uint64_t)v7;
                v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                v11 = v9;
                v12 = v10;
                do {
                    if (v7 != NULL) {
                        sub_1452d2390(((struct s_14043a470_0 *)(v7)), v11);
                    }
                    v7 = ((struct s_1452d2330_0 *)(((char *)((void *)v7)) + 24));
                    v11 = ((struct s_1452d2330_0 *)(((char *)((void *)v11)) + 24));
                    v12 = v12 - 24;
                } while (v12 != 0);
                a3 = (struct s_143676090_2 *)local_a8;
                v7 = (struct s_1452d2330_0 *)local_a0;
                do {
                    sub_1452d2330(v9);
                    v9 = ((struct s_1452d2330_0 *)(((char *)((void *)v9)) + 24));
                    v10 = v10 - 24;
                } while (v10 != 0);
            }
            v13 = a3->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a3->f0x8_64 = (uint64_t)v7;
            a3->f0x0_32 = v6;
        }
    }
    if (a4 != NULL) {
        v14 = (struct s_144ea5550_0 *)a4->f0x8_64;
        v15 = a4->f0x4_32;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            do {
                sub_144ea5460(v14);
                v14 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v14)) + 4));
                v16 = v16 - 4;
            } while (v16 != 0);
            v14 = (struct s_144ea5550_0 *)a4->f0x8_64;
        }
        a4->f0x4_32 = 0;
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        a4->f0x8_64 = 0;
        a4->f0x0_32 = 0;
    }
    v17 = (struct s_143676090_33 *)local_b0;
    v18 = v17->f0x12c_32;
    if (v18 == 0) {
        return (uint64_t)v17;
    }
    v17 = (struct s_143676090_33 *)local_b0;
    v19 = (uint64_t)v18 << 3;
    v20 = *(ptr_u *)(((char *)((void *)v17)) + 304);
    v21 = 0;
    do {
        v22 = ((struct s_143663ed0_32 *)(*(ptr_u *)(((char *)(v20)) + v21)));
        if (v22 == NULL) goto continue_b31;
        v17 = (struct s_143676090_33 *)sub_1407f4e90(v22->f0x14_32, ((struct s_1407f4e90_1 *)(v22->f0x18_64)), a2, local_8c);
        if ((uint8_t)(uint64_t)v17 != 0) {
            v23 = local_b0;
            *(uint64_u *)local_68 = local_a8;
            *(ptr_u *)&local_68[8] = local_8c;
            *(ptr_u *)&local_68[16] = a2;
            *(ptr_u *)&local_68[24] = &local_98;
            *(uint64_u *)&local_68[32] = v23;
            *(ptr_u *)&local_88[8] = (void *)sub_1436767f0;
            *(ptr_u *)local_88 = local_68;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            *(ptr_u *)&local_88[16] = (void *)sub_1422e66b0;
            v17 = (struct s_143676090_33 *)VCALL(v22, 5)(v22, a2, local_88);
        }
    continue_b31:
        v21 = v21 + 8;
    } while (v19 != v21);
    return (uint64_t)v17;
}

void class_1464878b0::vf14(struct s_1400704c0_1 *a2, struct s_1404d7bc0_0 *a3, uint32_t a4)
{
    struct s_1452d2330_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v7, v9;
    void *v6;
    struct s_143676320_34 *v8;
    uint64_t local_88;
    uint8_t local_7c[4];
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_1452d2330_0 *)a3->f0x8_64;
    v2 = a3->f0x4_32;
    local_88 = (uint64_t)this;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = ((struct s_1452d2330_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1452d2330_0 *)a3->f0x8_64;
    }
    a3->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a3->f0x8_64 = 0;
    a3->f0x0_32 = 0;
    if (a4 == 0) {
        return;
    }
    v4 = *(uint32_u *)(local_88 + 316);
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)v4 << 3;
    v6 = *(ptr_u *)(local_88 + 320);
    v7 = 0;
    do {
        v8 = ((struct s_143664220_34 *)(*(ptr_u *)(((char *)(v6)) + v7)));
        if (v8 == NULL || v8->f0x8_32 != a4) goto continue_b13;
        if ((uint8_t)sub_1407f4e90(v8->f0x14_32, ((struct s_1407f4e90_1 *)(v8->f0x18_64)), a2, local_7c) != 0) {
            v9 = local_88;
            *(ptr_u *)local_78 = a3;
            *(ptr_u *)&local_78[8] = local_7c;
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_1436765b0;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(uint64_u *)&local_78[16] = v9;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            VCALL(v8, 5)(v8, a2, local_60);
        }
    continue_b13:
        v7 = v7 + 8;
    } while (v5 != v7);
    return;
}

uint64_t class_1464878b0::vf15(uint32_t a2)
{
    void *v1, *v4, *v7, *v8;
    struct s_143676460_32 *v2;
    uint32_t v3, v9;
    uint64_t v5;
    struct s_143676460_33 *v6;

    v1 = (void *)(this->f0x158_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_143676460_32 *)this->f0x158_64;
    if (v2->f0x4_32 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = 0;
    do {
        v4 = (void *)v2->f0x8_64;
        v5 = (uint64_t)v3 << 3;
        v6 = ((struct class_146187b70 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        if (v6 != NULL) {
            if ((uint8_t)sub_14557bb40(((struct s_1401b6170_1 *)(v6)), a2) != 0) goto continue_b6;
            v6->f0x90_64 = 16;
            ((struct class_146187b70 *)((struct class_146187b70 *)v6))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 216);
            v2 = (struct s_143676460_32 *)this->f0x158_64;
            v4 = (void *)v2->f0x8_64;
        }
        v7 = ((char *)(v4)) + v5;
        v8 = ((char *)(v7)) + 8;
        memmove(v7, v8, ((uint64_t)(((char *)(v4)) + ((uint64_t)v2->f0x4_32 << 3) - (uint64_t)v8)));
        v2->f0x4_32 = v2->f0x4_32 - 1;
        v3 = v3 - 1;
    continue_b6:
        v2 = (struct s_143676460_32 *)this->f0x158_64;
        v9 = v3 + 1;
        v3 = v9;
    } while (v3 < v2->f0x4_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

struct s_1400095e0_32 *class_1464878b0::vf16()
{
    struct s_143676530_16 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143676530_32 *v6;

    v1 = (struct s_143676530_16 *)this->f0x158_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v1->f0x4_32 = 0;
        return v1;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct class_146187b70 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 != NULL) {
            v6->f0x90_64 = 16;
            ((struct class_146187b70 *)((struct class_146187b70 *)v6))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 216);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    v1 = (struct s_143676530_16 *)this->f0x158_64;
    v1->f0x4_32 = 0;
    return v1;
}

uint64_t sub_1436765b0(struct s_1436765b0_0 *a1, struct s_143676740_1 *a2)
{
    struct s_1404d7bc0_0 *v1;
    struct s_143676610_0 *v2;
    struct s_143676610_2 *v3;
    uint8_t local_38[24];

    v1 = (struct s_1404d7bc0_0 *)a1->f0x0_64;
    v2 = (struct s_143676610_0 *)a1->f0x10_64;
    sub_141912320(((struct s_14043a470_0 *)(local_38)), *(uint32_u *)a1->f0x8_64);
    v3 = (struct s_143676610_2 *)sub_1404d7bc0(v1, ((struct s_1452d2330_0 *)(local_38)));
    sub_1452d2330(((struct s_1452d2330_0 *)(local_38)));
    return sub_143676610(v2, a2, v3);
}

uint64_t sub_143676610(struct s_143676610_0 *a1, struct s_143676740_1 *a2, struct s_143676610_2 *a3)
{
    void *v1, *v6;
    struct s_143676610_32 *v2;
    uint32_t v3, v7, v8;
    struct class_1464850c0 *v4;
    uint64_t v5, v9;

    v1 = (void *)(a1->f0x158_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_143676610_32 *)a1->f0x158_64;
    v3 = v2->f0x4_32;
    v4 = (struct class_1464850c0 *)sub_143664640(v3, ((void *)(v2->f0x8_64)), a2);
    if (v4 != NULL) {
        sub_14043a470(a3, ((struct class_146187b70 *)(v4)));
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v4 = (struct class_1464850c0 *)sub_144f97130(216);
    if (v4 == NULL) {
        v5 = v3;
        v4 = NULL;
    } else {
        ((struct class_1464850c0 *)(v4))->ctor(a2);
        v5 = v2->f0x4_32;
    }
    if ((uint32_t)v5 != v2->f0x0_32) {
        v6 = (void *)v2->f0x8_64;
    } else {
        v7 = ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = v2->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(v2->f0x8_64)), (uint64_t)v8 << 3);
        }
        v9 = v2->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v2->f0x8_64 = (uint64_t)v6;
        v2->f0x0_32 = v7;
        v5 = v2->f0x4_32;
    }
    v2->f0x4_32 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v4;
    sub_143664710(((struct class_146187b70 *)(v4)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3->f0x0_32);
    sub_14043a470(a3, ((struct class_146187b70 *)(v4)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

struct class_1464850c0 *class_1464850c0::ctor(struct s_140001550_33 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_7();
    this->vt = ((struct class_1464850c0_vtbl *)((void *)&g_1464850c0));
    this->f0x90_64 = 16;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 17) {
            this->f0x90_32 = v1;
        }
        memcpy(((char *)((void *)this)) + 152, v2, v3);
        this->f0x94_32 = v1;
    }
    return this;
}

struct class_1464850c0 *class_1464850c0::deleting_dtor(uint32_t a2)
{
    this->f0x90_64 = 16;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

uint64_t sub_1436767f0(struct s_1436767f0_0 *a1, struct s_143676740_1 *a2)
{
    struct s_1404d7bc0_0 *v1;
    struct s_143676610_0 *v2;
    struct s_143676610_2 *v3;
    uint32_t v4;
    uint64_t v5, v6, v7;
    uint8_t local_40[24];

    v1 = (struct s_1404d7bc0_0 *)a1->f0x0_64;
    v2 = (struct s_143676610_0 *)a1->f0x20_64;
    sub_141912320(((struct s_14043a470_0 *)(local_40)), *(uint32_u *)a1->f0x8_64);
    v3 = (struct s_143676610_2 *)sub_1404d7bc0(v1, ((struct s_1452d2330_0 *)(local_40)));
    sub_1452d2330(((struct s_1452d2330_0 *)(local_40)));
    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a1->f0x10_64)), 0) != 0) {
        v4 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a1->f0x10_64)), 0))) + 156);
        v5 = ((uint64_t)(sub_144d9f7c0(v4)));
        v6 = *(uint64_u *)a1->f0x18_64;
        if (((v5 == 0) | (v6 == 0)) == 0) {
            v7 = sub_1436768b0(v2, a2, v3, v6, v5 + 8144);
            return v7;
        }
    }
    v7 = sub_143676610(v2, a2, v3);
    return v7;
}

uint64_t sub_1436768b0(struct s_1436768b0_0 *a1, void *a2, struct s_1436768b0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6, v10;
    void *v2, *v7;
    struct s_1436768b0_32 *v3;
    uint32_t v4, v8, v9;
    struct class_1464850c0 *v5;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a5;
    v2 = (void *)(a1->f0x158_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = (struct s_1436768b0_32 *)a1->f0x158_64;
    v4 = v3->f0x4_32;
    v5 = (struct class_1464850c0 *)sub_143664640(v4, ((void *)(v3->f0x8_64)), a2);
    if (v5 == NULL) {
        local_90 = (uint64_t)a2;
        v5 = (struct class_1464850c0 *)sub_144f97130(216);
        if (v5 == NULL) {
            v6 = v4;
            v5 = NULL;
        } else {
            ((struct class_1464850c0 *)(v5))->ctor(((struct s_140001550_33 *)(local_90)));
            v6 = v3->f0x4_32;
        }
        if ((uint32_t)v6 != v3->f0x0_32) {
            v7 = (void *)v3->f0x8_64;
        } else {
            local_88 = a4;
            v8 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = v3->f0x4_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(v3->f0x8_64)), (uint64_t)v9 << 3);
            }
            v10 = v3->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v3->f0x8_64 = (uint64_t)v7;
            v3->f0x0_32 = v8;
            v6 = v3->f0x4_32;
            a4 = local_88;
        }
        v3->f0x4_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v5;
        sub_143664710(((struct class_146187b70 *)(v5)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3->f0x0_32);
        v1 = a5;
        a2 = (void *)local_90;
    }
    sub_14043a470(a3, ((struct class_146187b70 *)(v5)));
    *(ptr_u *)local_80 = a1;
    *(uint64_u *)&local_80[8] = a4;
    *(ptr_u *)&local_80[16] = a3;
    *(ptr_u *)&local_60[8] = (void *)sub_143664ec0;
    *(ptr_u *)local_60 = local_80;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    *(uint64_u *)&local_80[24] = v1;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1436648c0(((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a2, ((struct s_140007b80_0 *)(local_60)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
}

uint64_t sub_143676a60(struct s_143676a60_0 *a1, struct s_143676a80_1 *a2)
{
    return sub_143676a80(((struct s_143676a80_0 *)(a1->f0x0_64)), a2, *(uint32_u *)a1->f0x8_64);
}

uint64_t sub_143676a80(struct s_143676a80_0 *a1, struct s_143676a80_1 *a2, uint32_t a3)
{
    struct s_143676a80_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4;
    uint8_t local_98[16];
    uint8_t local_88[68];
    uint8_t local_40[32];

    v1 = (struct s_143676a80_32 *)a1->f0x158_64;
    v2 = sub_1436650e0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2, a3);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    *(ptr_u *)local_98 = a1;
    *(uint64_u *)&local_98[8] = 16;
    v3 = a2->f0x4_32;
    if (v3 != 0) {
        v4 = ((char *)((void *)a2)) + 8;
        v5 = (uint64_t)v3 << 2;
        if (v3 >= 17) {
            *(uint32_u *)&local_98[8] = v3;
        }
        memcpy(local_88, v4, v5);
        *(uint32_u *)&local_98[12] = v3;
    }
    *(ptr_u *)local_40 = local_98;
    *(ptr_u *)&local_40[8] = (void *)sub_143676b40;
    *(ptr_u *)&local_40[16] = (void *)sub_143676b60;
    *(uint32_u *)&local_88[64] = a3;
    *(ptr_u *)&local_40[24] = (void *)sub_143676bc0;
    v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)))));
    return v2;
}

int32_t sub_143676b40(struct s_143676b40_0 *a1)
{
    return sub_143676bd0(((struct s_143676bd0_0 *)(a1->f0x0_64)), ((struct s_140001550_33 *)(((char *)((void *)a1)) + 8)), a1->f0x50_32);
}

void sub_143676b60(struct s_143676b60_0 *a1, struct s_143676b60_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 16;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 16;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 17) {
            a1->f0x8_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 16, v2, v3);
        a1->f0xc_32 = v1;
    }
    a1->f0x50_32 = a2->f0x50_32;
    return;
}

void sub_143676bc0(struct s_143676bc0_0 *a1)
{
    a1->f0x8_64 = 16;
    return;
}

int32_t sub_143676bd0(struct s_143676bd0_0 *a1, struct s_143676740_1 *a2, uint32_t a3)
{
    struct s_143676bd0_32 *v1, *v4;
    uint64_t v2, v6, v10;
    struct class_1464850c0 *v3;
    uint32_t v5, v8, v9;
    void *v7;

    v1 = (struct s_143676bd0_32 *)a1->f0x158_64;
    v2 = sub_1436650e0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2, a3);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = (struct class_1464850c0 *)sub_144f97130(216);
    ((struct class_1464850c0 *)(v3))->ctor(a2);
    sub_143664710(((struct class_146187b70 *)(v3)), ((struct s_1436648c0_0 *)(((char *)((void *)a1)) + 16)), a3);
    v4 = (struct s_143676bd0_32 *)a1->f0x158_64;
    v5 = v4->f0x4_32;
    if (v5 != v4->f0x0_32) {
        v6 = v5;
        v7 = (void *)v4->f0x8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = v4->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(v4->f0x8_64)), (uint64_t)v9 << 3);
        }
        v10 = v4->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v4->f0x8_64 = (uint64_t)v7;
        v4->f0x0_32 = v8;
        v6 = v4->f0x4_32;
    }
    v4->f0x4_32 = v6 + 1;
    v2 = (uint32_t)v6;
    *(ptr_u *)(((char *)(v7)) + (v2 << 3)) = v3;
    return v2;
}

void sub_143676cb0(struct s_143676cb0_0 *a1, struct s_143676cb0_1 *a2, struct s_143676cb0_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_140ce4750_0 *v5;
    uint8_t local_88[88];

    v1 = a1->f0x88_32;
    if (v1 - 1 > 15) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 <= 15) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)a3)) + v3 + 8, 0, 64 - v3);
    }
    a3->f0x4_32 = 16;
    v4 = ((char *)((void *)a1)) + 8;
    v5 = (struct s_140ce4750_0 *)sub_144f96a30(a2->f0x88_64);
    if (v5 != NULL) {
        sub_14110e510(v5, v4, ((char *)((void *)a3)) + 8, v1);
        sub_143676f10(a1, a2, a3, v5);
        sub_143658580(((struct s_14005bce0_47 *)(v5))); return;
    }
    ((struct class_146484690 *)((struct class_146484690 *)local_88))->ctor();
    sub_1450e0be0(a2, local_88);
    sub_14110e510(((struct class_146484690 *)(local_88)), v4, ((char *)((void *)a3)) + 8, a1->f0x88_32);
    sub_143676f10(a1, a2, a3, ((struct class_146484690 *)(local_88)));
    sub_1450e0bd0(a2);
    ((struct class_146484690 *)((struct class_146484690 *)local_88))->dtor();
    return;
}

void *sub_143676dc0(void *a1, struct s_143676dc0_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_90[8];
    uint8_t local_88[64];
    uint8_t local_48[32];

    *(uint64_u *)local_90 = 16;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 17) {
            *(uint32_u *)local_90 = v1;
        }
        memcpy(local_88, v2, v3);
        *(uint32_u *)&local_90[4] = v1;
    }
    *(v256_u *)local_48 = *(v256_u *)a3;
    return (void *)sub_14365a030(((struct s_14365a030_0 *)(((char *)(a1)) + 16)), local_90, ((struct s_140007b80_0 *)(local_48)));
}

void sub_143676e40(struct s_143676e40_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6;
    void *v2, *v8;
    uint64_t v5, v7, v9, v10;

    v1 = a1->f0x1c_32;
    if (v1 <= 15) {
        if (__builtin_expect(!!(a1->f0x18_32 > 15), 0)) {
            v2 = (void *)a1->f0x20_64;
            v3 = v1;
        } else {
            v2 = (void *)sub_144d9c140(4, 64);
            v4 = a1->f0x1c_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                memcpy(v2, ((void *)(a1->f0x20_64)), (uint64_t)v4 << 2);
            }
            v5 = a1->f0x20_64;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                sub_144d9c130(v5);
            }
            a1->f0x20_64 = (uint64_t)v2;
            a1->f0x18_32 = 16;
            v6 = a1->f0x1c_32;
            if (v6 == 16) goto L_b9;
            v3 = v6;
        }
        if (v2 != NULL) {
            v7 = (uint64_t)v3 << 2;
            memset(((char *)(v2)) + v7, 0, 64 - v7);
        }
    }
L_b9:
    a1->f0x1c_32 = 16;
    v8 = ((char *)(a2)) + 4;
    if (*(uint32_u *)v8 != 0) {
        v9 = 0;
        do {
            v10 = v9 << 2;
            *(uint32_u *)(a1->f0x20_64 + v10) = *(uint32_u *)(((char *)(a2)) + v10 + 8);
            v9 = v9 + 1;
        } while (v9 < *(uint32_u *)v8);
    }
    return;
}

void sub_143676f10(struct s_143676f10_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_44;

    v1 = a1->f0x88_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 8);
        if (v3 == NULL) goto continue_b7;
        sub_1455c0990(((struct s_14007cb10_16 *)(a4)), (uint32_t)v2);
        for (;;) {
            VCALL(v3, 1)(v3, &local_44, a2);
            *(uint32_u *)(((char *)(a3)) + (v2 << 2) + 8) = local_44;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3, a2)   == 0) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3, a2)   != 0) break;
            sub_140ce4750(a4, (uint32_t)v2);
        }
    continue_b7:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_143676fc0(struct s_143676fc0_0 *a1, struct s_143676fc0_1 *a2)
{
    int32_t v1, v17;
    void *v2, *v10, *v12, *v16;
    struct s_143676fc0_32 *v3;
    struct class_1464846e0 *v4, *v5;
    int16_t v6;
    uint64_t v7, v8, v9, v11, v13;
    struct s_143676fc0_33 *v14;
    uint32_t v15;

    v1 = a1->f0x38_32;
    if (v1 < (int32_t)a2->f0x88_32) {
        v2 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v1 << 3) + 8);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0x882e14a8)   != 0) {
                v3 = (struct s_143676fc0_32 *)VCALL(v2, 9)(v2);
                if (v3 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x725fc344)   != 0) {
                        v4 = (struct class_1464846e0 *)a1->f0x10_64;
                        if (v4 == NULL) {
                            v5 = (struct class_1464846e0 *)sub_144f97130(40);
                            if (v5 != NULL) {
                                v5->vt = ((struct class_1464846e0_vtbl *)((void *)&g_1464846e0));
                                v5->f0x8_8 = v3->f0x8_8;
                                v5->f0x10_64 = 0;
                                v5->f0x18_32 = 0;
                                v6 = v3->f0x18_16;
                                if (v6 != 0) {
                                    v7 = (uint64_t)v6 << 3;
                                    v5->f0x18_16 = v6;
                                    v5->f0x1a_16 = v6;
                                    v8 = sub_144d9c140(4, v7);
                                    v9 = 0;
                                    do {
                                        v10 = (void *)(v8 + v9);
                                        if (v10 != NULL) {
                                            *(uint64_u *)v10 = 0;
                                        }
                                        v9 = v9 + 8;
                                    } while (v7 != v9);
                                    v5->f0x10_64 = v8;
                                    v11 = (uint32_t)v6 << 3;
                                    v12 = (void *)v3->f0x10_64;
                                    v13 = 0;
                                    do {
                                        *(uint64_u *)(v8 + v13) = *(uint64_u *)(((char *)(v12)) + v13);
                                        v13 = v13 + 8;
                                    } while (v11 != v13);
                                }
                                v5->f0x24_8 = v3->f0x24_8;
                                v5->f0x20_32 = v3->f0x20_32;
                            }
                            a1->f0x10_64 = (uint64_t)v5;
                        } else if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf1)(v4, 0x725fc344)   != 0) {
                            sub_1416723e0(v4, v3);
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x28_16 == 0) {
        return;
    }
    v14 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v14->f0x8_64 + ((uint64_t)v15 << 4) + 8);
        if (v16 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 5))(v16, 0x3cd06ff4)   == 0) {
                sub_143676fc0(((struct s_14365a030_0 *)(v16)), a2);
            }
        }
        v17 = v15 + 1;
        if (v17 < v14->f0x10_16) {
            v15 = v17;
        } else {
            v15 = 0;
            v14 = NULL;
        }
    } while (((v14 != NULL) | (v15 != 0)) != 0);
    return;
}

void class_1464878b0::dtor()
{
    struct s_143677180_32 *v1;
    uint64_t v2, v4, v8, v12, v15, v16, v17;
    uint32_t v3, v5, v7, v9;
    void *v6, *v10, *v14;
    uint16_t v11, v13;

    this->vt = ((struct class_1464878b0_vtbl *)((void *)&g_1464878b0));
    if (this->f0x158_64 != 0) {
        this->vf16();
        v1 = (struct s_143677180_32 *)this->f0x158_64;
        if (v1 != NULL) {
            v1->f0x4_32 = 0;
            v2 = v1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        }
        this->f0x158_64 = 0;
    }
    v3 = this->f0x12c_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(this->f0x130_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = this->f0x12c_32;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v7 = this->f0x13c_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(this->f0x140_64 + (v8 << 3));
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
                v9 = this->f0x13c_32;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v11 = this->f0x150_16;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(ptr_u *)(this->f0x148_64 + (v12 << 3));
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
                v13 = this->f0x150_16;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    if (this->f0x152_16 != 0) {
        v15 = this->f0x148_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    this->f0x13c_32 = 0;
    v16 = this->f0x140_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    this->f0x12c_32 = 0;
    v17 = this->f0x130_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    ((struct class_146485630 *)((struct class_146485630 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}
