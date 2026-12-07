#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b60670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140077e00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/script/script_14080e010.h"
#include "americas/src/sub_story/game/script/script_14080e040.h"
#include "americas/src/sub_story/game/script/script_14080e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e800.h"
#include "americas/src/sub_story/game/task/ai_140d880e0.h"
#include "americas/src/sub_story/game/task/ai_140d88200.h"
#include "americas/src/sub_story/game/control/control_140dea7e0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109db10.h"
#include "americas/src/sub_story/game/network/network_141221830.h"
#include "americas/src/sub_story/game/network/network_1412218c0.h"
#include "americas/src/sub_story/game/script/script_14154ba10.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/audio/audio_14207a3a0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/audio/audio_1432eb880.h"
#include "americas/src/sub_story/game/audio/audio_1432eb8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/audio/audio_143b56eb0.h"
#include "americas/src/sub_story/game/audio/audio_143b621c0.h"
#include "americas/src/sub_story/game/audio/audio_14439db50.h"
#include "americas/src/sub_story/game/audio/audio_14439db90.h"
#include "americas/src/sub_story/game/audio/audio_14439df40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b690.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1452a1f30.h"
#include "americas/src/sub_story/game/task/ai_1453b7e10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_14652d200::vf4(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v3, v8, v10, v12, v13;
    void *v2, *v4, *v5, *v6;
    uint64_t v7, v9, v14;
    struct s_143b60670_32 *v11;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x18_64;
    v4 = (void *)a2->f0x8_64;
    v3 = a2->f0x4_32;
    v5 = ((char *)(v2)) + (uint64_t)v1 * 40;
    v6 = ((char *)(v2)) + 32;
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)(((char *)(v6)) - 32);
        if (v8 != 0) {
            v9 = sub_143b56eb0(v3, v4, v8);
            *(uint64_u *)(((char *)(v6)) - 16) = v9;
            if (v9 == 0) break;
        }
        v10 = *(uint32_u *)(((char *)(v6)) - 28);
        if (v10 == 0) break;
        v11 = (struct s_143b60670_32 *)sub_143b620e0(v10);
        *(ptr_u *)(((char *)(v6)) - 8) = v11;
        if (v11 == NULL) break;
        v12 = v11->f0x4_32;
        if ((uint32_t)v7 == 0) {
            v7 = v12;
        } else if ((uint32_t)v7 != v12) break;
        v13 = *(uint32_u *)(((char *)(v6)) - 24);
        if (v13 != 0) {
            v14 = sub_143b621c0(v13);
            *(uint64_u *)v6 = v14;
            if (v14 == 0) break;
        }
        if ((uint64_t)v6 + 8 == (uint64_t)v5) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
        v6 = ((char *)(v6)) + 40;
    }
    return 0;
}

uint64_t class_14652d200::vf5(uint64_t a2)
{
    struct s_143b60730_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa88));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14652c020 *)((struct class_14652c020 *)v10))->ctor(a2, this);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

int8_t class_14652c020__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xbbbb5890) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xcbfe2f2e) | (a2 == 0xca32fd0c);
    }
    return v1;
}

void *class_14652c020__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbbbb5890;
    return a2;
}

void *sub_143b60810(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xca32fd0c;
    return a2;
}

void sub_143b60820(struct class_14652baf0 *a1, struct s_143b60900_2 *a2, uint32_t a3, struct s_140d88200_1 *a4)
{
    uint32_t v1, v5, v8;
    void *v2, *v6, *v9;
    uint64_t v3, v7, v10, v11;
    struct s_143b60820_32 *v4;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        do {
            v4 = ((struct s_140d880e0_1 *)(*(ptr_u *)v2));
            if (v4->f0x80_64 == (uint64_t)a2) {
                sub_140a6e7d0(((struct class_14652b910 *)(a1)), v2);
                sub_140a6e800(((struct class_14652b910 *)(a1)), v4);
                sub_140d88200(v4, a4, 0xffffffff); return;
            }
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    v5 = a1->f0x4c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x50_64;
        v7 = (uint64_t)v5 << 3;
        do {
            v4 = ((struct s_140d880e0_1 *)(*(ptr_u *)v6));
            if (v4->f0x80_64 == (uint64_t)a2) {
                sub_1406dffe0(((struct class_14652b910 *)(a1)), v6);
                sub_140a6e800(((struct class_14652b910 *)(a1)), v4);
                sub_140d88200(v4, a4, 0xffffffff); return;
            }
            v6 = ((char *)(v6)) + 8;
            v7 = v7 - 8;
        } while (v7 != 0);
    }
    v8 = a1->f0x3c_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x40_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v4 = ((struct s_140d880e0_1 *)(*(ptr_u *)(((char *)(v9)) + v11)));
            if (v4->f0x80_64 == (uint64_t)a2) {
                sub_140d88200(v4, a4, 0xffffffff); return;
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    v4 = (struct s_143b60820_32 *)sub_1415561c0(a1, a2, a3, 0);
    if (v4 != NULL) {
        sub_140a6e800(((struct class_14652b910 *)(a1)), v4);
        sub_140d88200(v4, a4, 0xffffffff); return;
    }
    return;
}

struct class_14652c520 *class_14652c520::ctor(uint64_t a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_143b60900_2 *v2;
    struct s_143b60900_32 *v3;
    struct s_143b60900_33 *v4;
    uint32_t v5, v6, v13, v15;
    struct s_143b60900_34 *v7;
    int32_t v8;
    void *v9;
    uint64_t v10, v11;
    struct s_143b60900_35 *v12;
    struct s_143b60900_36 *v14;
    struct s_143b60900_37 *v16;
    struct s_143b60900_38 *v17;
    uint8_t local_70[8];
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = a5;
    ((struct class_14652c220 *)((struct class_14652c220 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14652c520_vtbl *)((void *)&g_14652c520));
    this->f0x80_64 = (uint64_t)a3;
    sub_1450caf90(a3, ((char *)((void *)this)) + 128);
    this->f0x88_32 = a4;
    this->f0x8c_16 = 0;
    this->f0x90_32 = *(uint32_u *)&g_14abbef44;
    local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_140e7f930(local_58, &local_68);
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)local_58;
    this->f0x3c_8 = v1;
    v2 = (struct s_143b60900_2 *)this->f0x80_64;
    if (v2 == NULL) {
        return this;
    }
    v3 = (struct s_143b60900_32 *)sub_144eb0080(v2->f0x9c_32);
    if (v3 == NULL || v3->f0x50_32 != a4) {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_70 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        *(uint32_u *)&local_70[4] = a4;
        *(ptr_u *)local_58 = local_70;
        *(ptr_u *)&local_58[8] = (void *)sub_143b60b00;
        *(ptr_u *)&local_58[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        v6 = this->f0x88_32;
    } else {
        v6 = a4;
    }
    v7 = (struct s_143b60900_34 *)sub_14439df40(v6);
    if (v7 != NULL) {
        v8 = v7->f0x2c_32;
        if (v8 >= 1) {
            sub_1412218c0(((struct s_140d880e0_1 *)(this)), (uint32_t)v8);
            if (v8 >= 16) {
                v9 = (void *)v7->f0x30_64;
                v10 = ((int64_t)v8 << 4) + ((int64_t)v8 << 6);
                v11 = 0;
                while ((*(uint8_t *)(((char *)(v9)) + v11 + 17) & 0x20) == 0) {
                    v11 = v11 + 80;
                    if (v10 == v11) goto L_b12;
                }
                this->f0x8d_8 = 1;
            }
        }
    }
L_b12:
    v12 = (struct s_143b60900_35 *)sub_144f855e0(*(uint32_u *)(this->f0x80_64 + 156));
    if (v12 != NULL) {
        v13 = atomic_or32((uint64_t)&v12->f0x14_32, 1);
    }
    v14 = (struct s_143b60900_36 *)sub_144eb34d0(a3->f0x9c_32);
    if (v14 == NULL) {
        return this;
    }
    v15 = v14->f0x108_32;
    if (v15 == -1) {
        return this;
    }
    v16 = (struct s_143b60900_37 *)sub_14080e0b0(v15);
    if (v16 == NULL) {
        return this;
    }
    v17 = (struct s_143b60900_38 *)sub_144f91750(v16->f0x8_32);
    if (v17 == NULL) {
        return this;
    }
    if ((uint8_t)sub_1453b7e10(v17) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f1b690(v17) == 0 || (v17->f0x5d_8 & 0x40) == 0), 1)) {
            return this;
        }
    }
    this->f0x8c_8 = 1;
    return this;
}

uint64_t sub_143b60b00(struct s_143b60b00_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_143b60b00_32 *v2;
    uint64_t v5;
    void *v7;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        v5 = v1;
    } else {
        v6 = v1 & 0xfffe0000;
        if ((v4 & 0x7fe0000) != v6) {
            v5 = v6;
        } else {
            v5 = v2->f0x0_64;
            if (__builtin_expect(!!(v5 != 0), 1)) {
                v7 = (void *)(v5 + v3 * v2->f0x8_32);
                return ((uint64_t)(sub_1433e4b70(((struct s_1400016d0_33 *)(v7)), a1->f0x4_32)));
            }
        }
    }
    return v5;
}

uint64_t sub_143b60b60(struct s_14154ba10_0 *a1, struct s_143b60b60_1 *a2, int32_t a3, int32_t a4)
{
    uint64_t rax;
    uint32_t v1, v5;
    uint8_t v2, v11;
    uint64_t v3, v4, v6, v8;
    void *v7;
    struct s_141555cd0_1 *v9;
    uint128_t v10;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x4_32;
    v2 = v1 < 1;
    if (((a3 >= a4) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = 0;
    v4 = 0;
    v5 = a3;
    do {
        v6 = sub_14154ba10(a1, (uint32_t)v3, (uint32_t)v1);
        v7 = (void *)a2->f0x8_64;
        sub_1401f4510(((char *)(v7)) + v4, ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3));
        v8 = a2->f0x8_64;
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v8 + (v3 << 3))));
        if (v9 != NULL) {
            local_68 = *(uint128_t *)(((char *)((void *)v9)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v10 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(local_58)), 5);
            v8 = sub_1452a1f30(((struct s_1400720b0_36 *)(a1)), (uint32_t)v10, (uint32_t)(v10 >> 32));
            if (v8 != 0) {
                v11 = (uint8_t)sub_141555cd0(((struct s_1406dea10_0 *)(v8)), v9);
                v5 = v5 + (uint32_t)v11;
                v8 = v11;
            }
        }
        v3 = v3 + 1;
        if (v3 >= (uint64_t)v1) break;
        v4 = v4 + 8;
    } while (v5 < a4);
    return v8;
}

void sub_143b60c40(struct s_143b60c40_0 *a1, uint64_t a2, struct s_143b60c40_2 *a3, struct s_143b60c40_3 *a4, uint8_t a5)
{
    uint32_t v1, v3, v6, v8, v16, v17, v19, v21, v22, v25, v27, v28, v29, v31, v32, v34, v36, v37, v40,
        v42, v43, v44, v48, v51, v52, v59, v60, v63, v65, v66, v69, v70, v71, v72, v74, v75, v77, v79,
        v84, v86, v90, v91, v94, v96, v97, v100, v102, v103, v104, v108, v109;
    struct s_143b60c40_32 *v2;
    struct s_143b60c40_33 *v4;
    void *v5, *v18, *v23, *v26, *v33, *v38, *v41, *v55, *v56, *v57, *v67, *v85, *v87;
    uint64_t v7, v13, v47, v61, v62, v80, v81, v88, v89, v92, v93, v98, v101, v105;
    struct s_143b60c40_34 *v9;
    struct s_143b60c40_35 *v10;
    bool v11, v30, v45;
    struct s_143b60c40_3 *v12, *v14;
    struct s_143b60c40_36 *v15;
    uint128_t v20, v24, v35, v39, v64, v68, v95, v99;
    int16_t v46, v54;
    struct s_143b60c40_37 *v49;
    struct s_143b60c40_39 *v50;
    struct s_143b60c40_40 *v53;
    struct s_143b60c40_41 *v58;
    struct s_143b60c40_43 *v73;
    struct s_143b60c40_45 *v76;
    struct s_143b60c40_46 *v78;
    struct s_143b60c40_47 *v82;
    struct s_143b60c40_49 *v83;
    struct s_143b60c40_51 *v106;
    struct s_143b60c40_52 *v107;
    uint64_t local_c0;
    uint8_t local_b8[40];
    uint8_t local_90[17];
    uint8_t local_78[40];

    v1 = *(uint32_u *)(a2 + 156);
    *(uint64_u *)&local_b8[32] = a2;
    v2 = (struct s_143b60c40_32 *)sub_144eb34d0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x108_32;
        if (v3 != -1) {
            v4 = (struct s_143b60c40_33 *)sub_14080e0b0(v3);
            if (v4 != NULL) {
                v5 = (void *)sub_144f91750(v4->f0x8_32);
                if (v5 != NULL) {
                    sub_14080e040(v5, local_b8);
                    v6 = *(uint32_u *)local_b8;
                    if (v6 != 0) {
                        if ((uint8_t)sub_14080e010(v6, 1) == 0) {
                            return;
                        }
                        v7 = sub_14439df40(v6);
                        if (v7 == 0) {
                            return;
                        }
                        if (a1->f0x4_32 == a1->f0x0_32 * 1392 / 100) {
                            return;
                        }
                        *(uint64_u *)local_90 = v7;
                        sub_143b61760(a1, ((struct s_1400155c0_1 *)(local_78)), local_90);
                        if (*(uint8_t *)&local_78[16] != 1) {
                            return;
                        }
                        v8 = *(uint32_u *)&local_78[12];
                        *(uint64_u *)((uint64_t)(v8 >> 4) * 144 + *(uint64_u *)local_78 + ((uint64_t)(v8 & 0xf) << 3) + 16) = v7;
                        return;
                    }
                }
            }
        }
    }
    v9 = ((struct s_143b60c40_34 *)(*(ptr_u *)&local_b8[32]));
    local_c0 = (uint64_t)a1;
    v10 = (struct s_143b60c40_35 *)v9->f0x20_64;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return;
    }
    v11 = a3 == NULL;
    if (v11) {
        v12 = NULL;
    } else {
        v12 = (struct s_143b60c40_3 *)a3->f0x40_64;
    }
    v13 = v10->f0x60_64;
    v14 = v12 != NULL ? v12 : a4;
    if (v14 == NULL) {
        v15 = (struct s_143b60c40_36 *)local_c0;
        *(uint64_u *)&local_b8[16] = 0;
    } else {
        v16 = v14->f0x20_32;
        if (v16 == 0) {
            v17 = 0xffffffff;
            v18 = (void *)v14->f0x28_64;
            v15 = (struct s_143b60c40_36 *)local_c0;
        } else {
            v18 = (void *)v14->f0x28_64;
            v15 = (struct s_143b60c40_36 *)local_c0;
            v19 = v16 - 1;
            v20 = (uint8_t)v13 & 0x7f;
            v21 = (uint32_t)v13 >> 7;
            for (;;) {
                v22 = v21 & v19;
                v23 = ((char *)(v18)) + (uint64_t)v22 * 912;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = ((char *)(v23)) + 16;
                    v27 = (uint16_t)v25;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint64_u *)(((char *)(v26)) + (uint64_t)v28 * 56) == v13) {
                            v17 = v28 | (v22 << 4);
                            goto break_b26;
                        }
                        v29 = (v27 - 1) & v27;
                        v27 = v29;
                    } while (v27 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                    v17 = 0xffffffff;
                    break;
                }
                v21 = v22 + 1;
            }
        }
    break_b26:
        v30 = v17 == -1;
        *(uint64_u *)&local_b8[16] = v30 ? 0 : (v30 ? 0 : (uint64_t)(v17 & 0xf) * 56 + ((uint64_t)(v17 >> 4) * 912 + (uint64_t)v18) + 16) + 8;
    }
    *(ptr_u *)&local_b8[24] = v14;
    if (v11) {
        *(uint64_u *)&local_b8[8] = 0;
    } else {
        v31 = a3->f0x28_32;
        if (v31 == 0) {
            v32 = 0xffffffff;
            v33 = (void *)a3->f0x30_64;
        } else {
            v33 = (void *)a3->f0x30_64;
            v34 = v31 - 1;
            v35 = (uint8_t)v13 & 0x7f;
            v36 = (uint32_t)v13 >> 7;
            for (;;) {
                v37 = v36 & v34;
                v38 = ((char *)(v33)) + (uint64_t)v37 * 912;
                v39 = *(uint128_t *)v38;
                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v40 != 0) {
                    v41 = ((char *)(v38)) + 16;
                    v42 = (uint16_t)v40;
                    do {
                        v43 = ctz32(v42);
                        if (*(uint64_u *)(((char *)(v41)) + (uint64_t)v43 * 56) == v13) {
                            v32 = v43 | (v37 << 4);
                            goto L_b40;
                        }
                        v44 = (v42 - 1) & v42;
                        v42 = v44;
                    } while (v42 != 0);
                }
                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                v36 = v37 + 1;
            }
            v32 = 0xffffffff;
        }
    L_b40:
        v45 = v32 == -1;
        *(uint64_u *)&local_b8[8] = v45 ? 0 : (v45 ? 0 : (uint64_t)(v32 & 0xf) * 56 + ((uint64_t)(v32 >> 4) * 912 + (uint64_t)v33) + 16) + 8;
    }
    v46 = v10->f0x178_16;
    if (__builtin_expect(!!(v46 != 0), 1)) {
        v47 = 0;
        do {
            if (v47 >= v10->f0x178_16) {
                v48 = 0;
            } else {
                v48 = *(uint32_u *)(v10->f0x170_64 + (v47 << 2));
            }
            if ((uint8_t)sub_14080e010(v48, 1) == 0) goto continue_b57;
            v49 = (struct s_143b60c40_37 *)sub_14439df40(v48);
            if (v49 == NULL) goto continue_b57;
            if ((uint8_t)sub_143b61950(v13, ((struct s_1401808c0_33 *)(v49)), a3, ((struct s_143b60c40_3 *)(*(uint64_u *)&local_b8[24]))) == 0) goto continue_b57;
            if ((uint8_t)sub_143b61b60(v13, ((struct s_1401808c0_33 *)(v49)), a3, ((struct s_143b60c40_3 *)(*(uint64_u *)&local_b8[24]))) != 0) goto continue_b57;
            if (__builtin_expect(!!(a5 == 0), 1)) {
                if ((uint8_t)sub_143b61d70(v49->f0x2c_32, ((struct s_140118cb0_49 *)(v49->f0x30_64))) != 0) goto continue_b57;
            }
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_76();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)&local_b8[32] + 156), ((struct s_144e68240_1 *)(local_78))) != 0) {
                v50 = (struct s_143b60c40_39 *)sub_1432eb8b0(((void *)(*(uint64_u *)&local_78[32])));
                v51 = v50->f0x4_32;
                if (v51 != 0) {
                    if ((uint8_t)sub_14439db50(v49->f0x1c_32, ((void *)(v49->f0x20_64)), v51, ((void *)(v50->f0x8_64))) != 0) goto continue_b57;
                }
            }
            if (v15->f0x4_32 == v15->f0x0_32 * 1392 / 100) goto continue_b57;
            *(ptr_u *)local_b8 = v49;
            sub_143b61760(v15, ((struct s_1400155c0_1 *)(local_90)), local_b8);
            if (*(uint8_t *)&local_90[16] == 1) {
                v52 = *(uint32_u *)&local_90[12];
                *(ptr_u *)((uint64_t)(v52 >> 4) * 144 + *(uint64_u *)local_90 + ((uint64_t)(v52 & 0xf) << 3) + 16) = v49;
            }
        continue_b57:
            v47 = v47 + 1;
        } while (v46 != v47);
    }
    v53 = ((struct s_140080e00_33 *)(*(ptr_u *)&local_b8[8]));
    if (v53 != NULL) {
        v54 = v53->f0x28_16;
        if (v54 != 0) {
            v55 = (void *)v53->f0x20_64;
            v56 = ((char *)((void *)v15)) + 16;
            v57 = ((char *)(v55)) + ((uint64_t)v54 << 2);
            do {
                v58 = (struct s_143b60c40_41 *)sub_14439df40(*(uint32_u *)v55);
                if (v58 == NULL) goto continue_b80;
                v59 = v15->f0x0_32;
                if (v59 != 0) {
                    v60 = v59 - 1;
                    v61 = (((uint64_t)v58 >> 33) ^ (uint64_t)v58) * 0xff51afd7ed558ccd;
                    v62 = ((v61 >> 33) ^ v61) * 0xc4ceb9fe1a85ec53;
                    v63 = (v62 >> 33) ^ v62;
                    v64 = (uint8_t)v63 & 0x7f;
                    v65 = v63 >> 7;
                    for (;;) {
                        v66 = v65 & v60;
                        v67 = ((char *)(v56)) + (uint64_t)v66 * 144;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v69 != 0), 0)) {
                            v70 = (uint16_t)v69;
                            for (;;) {
                                v71 = ctz32(v70);
                                if (*(uint64_u *)(((char *)(v67)) + ((uint64_t)v71 << 3) + 16) == (uint64_t)v58) {
                                    if ((v71 | (v66 << 4)) != -1) goto continue_b80;
                                    goto break_b72;
                                }
                                v72 = (v70 - 1) & v70;
                                if (v72 == 0) break;
                                v70 = v72;
                            }
                        }
                        if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) break;
                        v65 = v66 + 1;
                    }
                }
            break_b72:
                if (__builtin_expect(!!(a5 == 0), 0)) {
                    if ((uint8_t)sub_143b61d70(v58->f0x2c_32, ((struct s_140118cb0_49 *)(v58->f0x30_64))) != 0) goto continue_b80;
                }
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_76();
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)&local_b8[32] + 156), ((struct s_144e68240_1 *)(local_78))) != 0) {
                    v73 = (struct s_143b60c40_43 *)sub_1432eb8b0(((void *)(*(uint64_u *)&local_78[32])));
                    v74 = v73->f0x4_32;
                    if (v74 != 0) {
                        if ((uint8_t)sub_14439db50(v58->f0x1c_32, ((void *)(v58->f0x20_64)), v74, ((void *)(v73->f0x8_64))) != 0) goto continue_b80;
                    }
                }
                if (v15->f0x4_32 == v15->f0x0_32 * 1392 / 100) goto continue_b80;
                *(ptr_u *)local_b8 = v58;
                sub_143b61760(v15, ((struct s_1400155c0_1 *)(local_90)), local_b8);
                if (*(uint8_t *)&local_90[16] == 1) {
                    v75 = *(uint32_u *)&local_90[12];
                    *(ptr_u *)((uint64_t)(v75 >> 4) * 144 + *(uint64_u *)local_90 + ((uint64_t)(v75 & 0xf) << 3) + 16) = v58;
                }
            continue_b80:
                v55 = ((char *)(v55)) + 4;
            } while (v55 != v57);
        }
    }
    if (*(uint64_u *)&local_b8[16] == 0) {
        return;
    }
    v76 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)&local_b8[16] + 40)));
    if (v76 == NULL) {
        return;
    }
    v77 = v10->f0x68_32;
    v78 = (struct s_143b60c40_46 *)sub_143b61db0(v76->f0x10_32);
    if (v78 == NULL) {
        return;
    }
    v79 = v78->f0x4_32;
    if (v79 == 0) {
        return;
    }
    v80 = v78->f0x8_64;
    v81 = local_c0;
    *(uint64_u *)&local_b8[24] = v80 + ((uint64_t)v79 << 2);
    *(uint64_u *)&local_b8[8] = v81 + 16;
    for (;;) {
        v82 = (struct s_143b60c40_47 *)sub_14439df40(*(uint32_u *)v80);
        if (v82 == NULL) goto continue_b109;
        v83 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)&local_b8[16] + 40)));
        v84 = v83->f0x4_32;
        if (v84 != 0) {
            v85 = (void *)v83->f0x8_64;
            v86 = v82->f0xc_32;
            v87 = (void *)v82->f0x10_64;
            v88 = ((uint64_t)v84 << 3) + ((uint64_t)v84 << 4);
            v89 = 0;
            do {
                if ((uint8_t)sub_143b61e80(*(uint8_t *)(((char *)(v85)) + v89 + 16), v86, v87, v77) == 0) goto continue_b109;
                v89 = v89 + 24;
            } while (v88 != v89);
        }
        v90 = *(uint32_u *)local_c0;
        if (v90 != 0) {
            v91 = v90 - 1;
            v92 = (((uint64_t)v82 >> 33) ^ (uint64_t)v82) * 0xff51afd7ed558ccd;
            v93 = ((v92 >> 33) ^ v92) * 0xc4ceb9fe1a85ec53;
            v94 = (v93 >> 33) ^ v93;
            v95 = (uint8_t)v94 & 0x7f;
            v96 = v94 >> 7;
            for (;;) {
                v97 = v96 & v91;
                v98 = (uint64_t)v97 * 144;
                v99 = *(uint128_t *)(*(uint64_u *)&local_b8[8] + v98);
                v100 = movemask8x16(v_eq8x16(v99, v_shuffle8x16(v95, v95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v100 != 0) {
                    v101 = v98 + *(uint64_u *)&local_b8[8];
                    v102 = (uint16_t)v100;
                    for (;;) {
                        v103 = ctz32(v102);
                        if (*(uint64_u *)(v101 + ((uint64_t)v103 << 3) + 16) == (uint64_t)v82) {
                            if ((v103 | (v97 << 4)) != -1) goto continue_b109;
                            goto break_b101;
                        }
                        v104 = (v102 - 1) & v102;
                        if (v104 == 0) break;
                        v102 = v104;
                    }
                }
                if (movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0)) != 0) break;
                v96 = v97 + 1;
            }
        }
    break_b101:
        if (__builtin_expect(!!(a5 == 0), 0)) {
            if ((uint8_t)sub_143b61d70(v82->f0x2c_32, ((struct s_140118cb0_49 *)(v82->f0x30_64))) != 0) goto continue_b109;
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_76();
        v105 = sub_144e681a0(*(uint32_u *)(*(uint64_u *)&local_b8[32] + 156), ((struct s_144e68240_1 *)(local_78)));
        v106 = (struct s_143b60c40_51 *)local_c0;
        if ((uint8_t)v105 != 0) {
            v107 = (struct s_143b60c40_52 *)sub_1432eb8b0(((void *)(*(uint64_u *)&local_78[32])));
            v108 = v107->f0x4_32;
            if (v108 != 0) {
                if ((uint8_t)sub_14439db50(v82->f0x1c_32, ((void *)(v82->f0x20_64)), v108, ((void *)(v107->f0x8_64))) != 0) goto continue_b109;
            }
        }
        if (v106->f0x4_32 == v106->f0x0_32 * 1392 / 100) goto continue_b109;
        *(ptr_u *)local_b8 = v82;
        sub_143b61760(v106, ((struct s_1400155c0_1 *)(local_90)), local_b8);
        if (*(uint8_t *)&local_90[16] == 1) {
            v109 = *(uint32_u *)&local_90[12];
            *(ptr_u *)((uint64_t)(v109 >> 4) * 144 + *(uint64_u *)local_90 + ((uint64_t)(v109 & 0xf) << 3) + 16) = v82;
        }
    continue_b109:
        v80 = v80 + 4;
        if (v80 == *(uint64_u *)&local_b8[24]) {
            return;
        }
    }
}

uint64_t sub_143b614c0(int32_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v6, v9, v16, v17, v18, v21, v22, v26, v27;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v30;
    void *v4, *v20;
    struct s_143b61700_1 *v10;
    struct s_143b614c0_32 *v12;
    bool v15;
    int32_t v19, v29;
    int64_t v23, v24, v25;
    struct s_143b614c0_33 *v28;
    uint8_t local_68[40];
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
    v1 = (uint64_t)(((int64_t)a1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_68 - v1;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    *(uint64_u *)&local_68[16] = a4;
    *(uint64_u *)&local_68[24] = a2;
    *(uint32_u *)&local_68[36] = 0;
    *(uint32_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[8] = a2 + (uint64_t)(uint32_t)a1 * 40;
    v3 = *(uint32_u *)a3;
    v4 = ((char *)(a3)) + 16;
    v5 = v3 << 4;
    v6 = (uint64_t)(v3 & 0xfffffff) * 144 + 16;
    do {
        if (v5 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v5 == v8) {
                    v7 = v5;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3) + 16;
        while (v9 != v6) {
            v10 = ((struct s_1401808c0_33 *)(*(ptr_u *)(((char *)(v4)) + v9)));
            if (v10 != NULL) {
                if ((uint8_t)sub_143b61700(((struct s_1407f8fb0_32 *)(*(uint64_u *)&local_68[24])), v10) != 0) {
                    v11 = *(uint32_u *)&local_68[32];
                    v12 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_68[24]));
                    *(ptr_u *)(v2 + ((uint64_t)v11 << 3)) = v12;
                    v13 = *(uint32_u *)&local_68[36];
                    *(uint32_u *)&local_68[32] = v11 + 1;
                    *(uint32_u *)&local_68[36] = v13 + v12->f0x20_32;
                    break;
                }
            }
            if (__builtin_expect(!!(v7 == v5), 1)) {
                v14 = v5;
                goto continue_b12;
            }
            v14 = v7 + 1;
            for (;;) {
                v15 = v14 == v5;
                if (v14 >= v5) {
                    if (v15) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf)))) goto continue_b12;
                v14 = v14 + 1;
            }
            v14 = v5;
        continue_b12:
            v9 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 16;
            v7 = v14;
        }
        v16 = *(uint64_u *)&local_68[24] + 40;
        *(uint64_u *)&local_68[24] = v16;
    } while (v16 != *(uint64_u *)&local_68[8]);
    if (*(int32_u *)&local_68[32] > 0) {
        if (*(uint32_u *)&local_68[32] == 1) {
            return *(uint64_u *)v2;
        }
        *(uint32_u *)&local_68[36] = *(uint32_u *)&local_68[36] + 1;
        if (__builtin_expect(!!(*(uint64_u *)&local_68[16] == 0), 0)) {
            v17 = *(uint64_u *)&g_146df5b88;
            v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
            *(uint64_u *)&g_146df5b88 = v18;
            v19 = f32_to_i32_trunc((float)*(int32_u *)&local_68[36] * 3.0517578e-5f * (float)(int32_t)((uint32_t)v18 & 0x7fff));
        } else {
            v20 = *(ptr_u *)&local_68[16];
            v21 = *(uint64_u *)v20;
            v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
            *(uint64_u *)v20 = v22;
            v23 = (uint32_t)v22 & 0x7fffffff;
            v24 = *(int32_u *)&local_68[36];
            v25 = v23 / v24;
            if ((int32_t)v25 != v25) __trap("de");
            v19 = v23 % v24;
        }
        v26 = (uint64_t)*(uint32_u *)&local_68[32] << 3;
        v27 = 0;
        do {
            v28 = ((struct s_14003aff0_32 *)(*(ptr_u *)(v2 + v27)));
            v29 = v28->f0x20_32;
            v30 = v19 - v29;
            if (v19 <= v29) {
                return (uint64_t)v28;
            }
            v27 = v27 + 8;
            v19 = v30;
        } while (v26 != v27);
        v2 = v2 + ((uint64_t)(uint32_t)(a1 - 1) << 3);
        v28 = ((struct s_14003aff0_32 *)(*(ptr_u *)v2));
    } else {
        v28 = NULL;
    }
    return (uint64_t)v28;
}

int8_t sub_143b61700(struct s_143b61700_0 *a1, struct s_143b61700_1 *a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = a2->f0x0_32;
        v4 = (void *)a1->f0x8_64;
        v2 = (uint64_t)v1 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v4)) + v5) == v3) {
                return 1;
            }
            v5 = v5 + 4;
        } while (v2 != v5);
    }
    v6 = a1->f0x14_32;
    if (v6 == 0) {
        return 1;
    }
    v2 = sub_14439db90(a2->f0xc_32, ((void *)(a2->f0x10_64)), ((void *)(a1->f0x18_64)), v6);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    return 1;
}

void sub_143b61760(struct s_143b61760_0 *a1, struct s_143b61760_1 *a2, void *a3)
{
    void *v1, *v11;
    uint32_t v2, v4, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint64_t v3, v5, v6;
    uint8_t v8;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v9 = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == v3) {
                    v16 = v2 << 4;
                    v17 = v15 | (v10 << 4);
                    if (__builtin_expect(!!(v17 != v16), 0)) {
                        v18 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                v19 = v18;
                                goto L_b20;
                            }
                            v20 = v18 + 1;
                            v18 = v20;
                        } while (v16 != v18);
                        v19 = v16;
                    } else {
                        v19 = v16;
                    }
                L_b20:
                    a2->f0x8_32 = v16;
                    a2->f0xc_32 = v19;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v21 = (v14 - 1) & v14;
                if (v21 == 0) break;
                v14 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v22 == 0) goto continue_143b618a6;
        v23 = a1->f0x4_32;
        if (v23 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v2 << 4;
        *(uint8_t *)(((char *)(v11)) + v24) = v8;
        a1->f0x4_32 = v23 + 1;
        v26 = (v10 << 4) | v24;
        if (v26 == v25) {
            v27 = v25;
        } else {
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                    v27 = v28;
                    goto L_b9;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v25 != v28);
            v27 = v25;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_143b618a6:
        v9 = v10 + 1;
    }
    return;
}

int32_t sub_143b61950(uint64_t a1, struct s_143b61950_1 *a2, struct s_143b61950_2 *a3, struct s_143b61950_3 *a4)
{
    struct s_143b61950_3 *v1, *v26;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v19, v23, v25, v27, v28, v29, v31, v33, v34, v37, v39,
        v40, v41, v44;
    void *v3, *v8, *v11, *v18, *v21, *v30, *v35, *v38;
    uint128_t v5, v9, v32, v36;
    uint64_t v15, v16, v20, v22, v42, v43;
    uint16_t v17, v24;

    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v2 = a3->f0x28_32;
        if (v2 != 0) {
            v3 = (void *)a3->f0x30_64;
            v4 = v2 - 1;
            v5 = (uint8_t)a1 & 0x7f;
            v6 = (uint32_t)a1 >> 7;
            for (;;) {
                v7 = v6 & v4;
                v8 = ((char *)(v3)) + (uint64_t)v7 * 912;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = ((char *)(v8)) + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v13 * 56) != a1) goto continue_143b619b6;
                        v14 = (v7 << 4) | v13;
                        v15 = (uint64_t)(v13 & 0xf) * 56 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 912);
                        v16 = v14 != -1 ? v15 + 16 : 0;
                        if (v14 == -1) goto break_b16;
                        v17 = *(uint16_u *)(v15 + 32);
                        if (v17 == 0) goto break_b16;
                        v18 = *(ptr_u *)(v16 + 8);
                        v19 = a2->f0x0_32;
                        v20 = (uint32_t)v17 << 2;
                        v21 = ((char *)(v18)) + v20;
                        for (;;) {
                            if (__builtin_expect(!!(*(uint32_u *)v18 == v19), 0)) {
                                return (v20 & 0xffffffffffffff00) | (uint8_t)(v18 != v21);
                            }
                            v22 = v20 - 4;
                            if (v20 != 4) {
                                v18 = ((char *)(v18)) + 4;
                                v20 = v22;
                            } else {
                                break;
                            }
                        }
                        v18 = v21;
                        v20 = v22;
                        return (v20 & 0xffffffffffffff00) | (uint8_t)(v18 != v21);
                    continue_143b619b6:
                        v23 = (v12 - 1) & v12;
                        v12 = v23;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    break_b16:
        v24 = a3->f0x10_16;
        if (v24 != 0) {
            v25 = a2->f0x0_32;
            v18 = (void *)a3->f0x8_64;
            v20 = (uint32_t)v24 << 2;
            v21 = ((char *)(v18)) + v20;
            for (;;) {
                if (*(uint32_u *)v18 == v25) {
                    return (v20 & 0xffffffffffffff00) | (uint8_t)(v18 != v21);
                }
                v22 = v20 - 4;
                if (v20 == 4) {
                    v18 = v21;
                    v20 = v22;
                    return (v20 & 0xffffffffffffff00) | (uint8_t)(v18 != v21);
                }
                v18 = ((char *)(v18)) + 4;
                v20 = v22;
            }
        }
        v1 = (struct s_143b61950_3 *)a3->f0x40_64;
    }
    v26 = v1 != NULL ? v1 : a4;
    v27 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v26 == NULL) {
        return v27;
    }
    v28 = v26->f0x20_32;
    if (v28 == 0) {
        v29 = v26->f0x4_32;
        if (v29 == 0) {
            return v27;
        }
        return sub_143b61ef0(v29, ((struct s_1407f8fb0_32 *)(v26->f0x8_64)), a2);
    }
    v30 = (void *)v26->f0x28_64;
    v31 = v28 - 1;
    v32 = (uint8_t)a1 & 0x7f;
    v33 = (uint32_t)a1 >> 7;
    for (;;) {
        v34 = v33 & v31;
        v35 = ((char *)(v30)) + (uint64_t)v34 * 912;
        v36 = *(uint128_t *)v35;
        v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v37 != 0) {
            v38 = ((char *)(v35)) + 16;
            v39 = (uint16_t)v37;
            do {
                v40 = ctz32(v39);
                if (*(uint64_u *)(((char *)(v38)) + (uint64_t)v40 * 56) != a1) goto continue_143b61ad5;
                v41 = (v34 << 4) | v40;
                v42 = (uint64_t)(v40 & 0xf) * 56 + ((uint64_t)v30 + (uint64_t)(v41 >> 4) * 912);
                v43 = v41 != -1 ? v42 + 16 : 0;
                if (__builtin_expect(!!(v41 != -1 && *(uint32_u *)(v42 + 28) != 0), 0)) {
                    return sub_143b61ef0(*(uint32_u *)(v43 + 12), ((struct s_1407f8fb0_32 *)(*(uint64_u *)(v43 + 16))), a2);
                }
                v29 = v26->f0x4_32;
                if (v29 == 0) {
                    return v27;
                }
                return sub_143b61ef0(v29, ((struct s_1407f8fb0_32 *)(v26->f0x8_64)), a2);
            continue_143b61ad5:
                v44 = (v39 - 1) & v39;
                v39 = v44;
            } while (v39 != 0);
        }
        if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
        v33 = v34 + 1;
    }
    v29 = v26->f0x4_32;
    if (v29 == 0) {
        return v27;
    }
    return sub_143b61ef0(v29, ((struct s_1407f8fb0_32 *)(v26->f0x8_64)), a2);
}

int32_t sub_143b61b60(uint64_t a1, struct s_143b61b60_1 *a2, struct s_143b61b60_2 *a3, struct s_143b61b60_3 *a4)
{
    struct s_143b61b60_3 *v1, *v28;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v17, v22, v25, v29, v30, v32, v34, v35, v38, v40, v41,
        v42, v45;
    void *v3, *v8, *v11, *v20, *v24, *v26, *v27, *v31, *v36, *v39;
    uint128_t v5, v9, v33, v37;
    uint64_t v15, v18, v19, v43, v44;
    uint16_t v16, v23;
    bool v21;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = a3->f0x28_32;
        if (v2 != 0) {
            v3 = (void *)a3->f0x30_64;
            v4 = v2 - 1;
            v5 = (uint8_t)a1 & 0x7f;
            v6 = (uint32_t)a1 >> 7;
            for (;;) {
                v7 = v6 & v4;
                v8 = ((char *)(v3)) + (uint64_t)v7 * 912;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = ((char *)(v8)) + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v13 * 56) != a1) goto continue_143b61bc7;
                        v14 = (v7 << 4) | v13;
                        if (v14 == -1) goto break_b17;
                        v15 = (uint64_t)(v13 & 0xf) * 56 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 912);
                        v16 = *(uint16_u *)(v15 + 48);
                        if (v16 == 0) goto break_b17;
                        v17 = a2->f0x0_32;
                        v18 = (uint32_t)v16 << 2;
                        v19 = *(uint64_u *)(v15 + 40);
                        v20 = (void *)(v19 + v18);
                        while (*(uint32_u *)v19 != v17) {
                            if (v18 == 4) {
                                v19 = (uint64_t)v20;
                                break;
                            }
                            v19 = v19 + 4;
                            v18 = v18 - 4;
                        }
                        v21 = v19 == (uint64_t)v20;
                        return (v19 & 0xffffffffffffff00) | (uint8_t)!v21;
                    continue_143b61bc7:
                        v22 = (v12 - 1) & v12;
                        v12 = v22;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    break_b17:
        v23 = a3->f0x20_16;
        if (v23 != 0) {
            v24 = (void *)a3->f0x18_64;
            v25 = a2->f0x0_32;
            v19 = (uint32_t)v23 << 2;
            v26 = ((char *)(v24)) + v19;
            while (*(uint32_u *)v24 != v25) {
                v27 = (void *)(v19 - 4);
                if (v19 == 4) {
                    v24 = v26;
                    v19 = (uint64_t)v27;
                    break;
                }
                v24 = ((char *)(v24)) + 4;
                v19 = (uint64_t)v27;
            }
            v21 = v24 == v26;
            return (v19 & 0xffffffffffffff00) | (uint8_t)!v21;
        }
        v1 = (struct s_143b61b60_3 *)a3->f0x40_64;
    }
    v28 = v1 != NULL ? v1 : a4;
    if (v28 == NULL) {
        return 0;
    }
    v29 = v28->f0x20_32;
    if (v29 == 0) {
        v30 = v28->f0x14_32;
        if (v30 == 0) {
            return 0;
        }
        return sub_143b61ea0(v30, ((struct s_1407f8fb0_32 *)(v28->f0x18_64)), a2);
    }
    v31 = (void *)v28->f0x28_64;
    v32 = v29 - 1;
    v33 = (uint8_t)a1 & 0x7f;
    v34 = (uint32_t)a1 >> 7;
    for (;;) {
        v35 = v34 & v32;
        v36 = ((char *)(v31)) + (uint64_t)v35 * 912;
        v37 = *(uint128_t *)v36;
        v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v38 != 0) {
            v39 = ((char *)(v36)) + 16;
            v40 = (uint16_t)v38;
            do {
                v41 = ctz32(v40);
                if (*(uint64_u *)(((char *)(v39)) + (uint64_t)v41 * 56) != a1) goto continue_143b61ce3;
                v42 = (v35 << 4) | v41;
                v43 = (uint64_t)(v41 & 0xf) * 56 + ((uint64_t)v31 + (uint64_t)(v42 >> 4) * 912);
                v44 = v42 != -1 ? v43 + 16 : 0;
                if (__builtin_expect(!!(v42 != -1 && *(uint32_u *)(v43 + 44) != 0), 0)) {
                    return sub_143b61ea0(*(uint32_u *)(v44 + 28), ((struct s_1407f8fb0_32 *)(*(uint64_u *)(v44 + 32))), a2);
                }
                v30 = v28->f0x14_32;
                if (__builtin_expect(!!(v30 == 0), 1)) {
                    return 0;
                }
                return sub_143b61ea0(v30, ((struct s_1407f8fb0_32 *)(v28->f0x18_64)), a2);
            continue_143b61ce3:
                v45 = (v40 - 1) & v40;
                v40 = v45;
            } while (v40 != 0);
        }
        if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
        v34 = v35 + 1;
    }
    v30 = v28->f0x14_32;
    if (v30 != 0) {
        return sub_143b61ea0(v30, ((struct s_1407f8fb0_32 *)(v28->f0x18_64)), a2);
    }
    return 0;
}

int8_t sub_143b61d70(int32_t a1, struct s_143b61d70_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (a1 < 1) {
        v1 = 1;
    } else if ((a2->f0x13_8 & 8) != 0) {
        v2 = (uint32_t)a1;
        v3 = v2 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a2)) + 96;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if ((*(uint8_t *)(((char *)(v5)) + 3) & 8) != 0) {
                v5 = ((char *)(v5)) + 80;
            } else {
                break;
            }
        }
        v1 = v4 >= v2;
    } else {
        v1 = 0;
    }
    return v1;
}

void *sub_143b61db0(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v2, *v9, *v12;
    bool v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14928da18;
    v2 = *(ptr_u *)&g_14928da20;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) == a1) {
                    v3 = v14 | (v8 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
}

int8_t sub_143b61e80(uint8_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return 1;
    }
    return sub_14285b7e0(a2, a3, a4);
}

int32_t sub_143b61ea0(uint32_t a1, struct s_143b61700_0 *a2, struct s_143b61700_1 *a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a1 << 5) - 32;
        do {
            v1 = sub_143b61700(a2, a3);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
                return v1;
            }
            a2 = ((struct s_1407f8fb0_32 *)(((char *)((void *)a2)) + 32));
            v2 = v2 - 32;
        } while (v2 != -32);
    }
    return v1;
}

int32_t sub_143b61ef0(uint32_t a1, struct s_143b61700_0 *a2, struct s_143b61700_1 *a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 * 40 - 40;
        do {
            v1 = sub_143b61700(a2, a3);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
                return v1;
            }
            a2 = ((struct s_1407f8fb0_32 *)(((char *)((void *)a2)) + 40));
            v2 = v2 - 40;
        } while (v2 != -40);
    }
    return v1;
}

void *sub_143b61f40(void *a1, uint32_t a2)
{
    uint32_t v1, v18, v21, v22, v23, v26;
    void *v2, *v12, *v13, *v15, *v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v17, v19, v20, v27;
    uint128_t v25;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 144 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 144;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint64_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = ((char *)(v2)) + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(((char *)(v24)) + (v27 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 144;
    } while (v13 != v12);
    return v2;
}

int8_t class_14652bf40__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xcbfe2f2e) | (a2 == 0xca32fd0c);
}

void *sub_143b620e0(uint32_t a1)
{
    struct s_143b620e0_32 *v1;
    int32_t v2, v3, v5, v7, v8, v11, v13, v14, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    bool v15;

    v1 = ((struct s_142f05370_32 *)(*(ptr_u *)&g_14927f7a8));
    v2 = v1->f0xf8_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x100_64;
    } else {
        v4 = (void *)v1->f0x100_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) == a1) {
                        v3 = v14 | (v8 << 4);
                        v15 = v3 == -1;
                        return (void *)(v15 ? 0 : (v15 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 4);
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = v3 == -1;
    return (void *)(v15 ? 0 : (v15 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 4);
}
