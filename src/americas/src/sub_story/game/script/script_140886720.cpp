#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/script/script_140886620.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/audio/audio_140886650.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/camera/camera_14093bed0.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/audio/audio_141166920.h"
#include "americas/src/sub_story/game/system/system_1414a70b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/animation/animation_142b7ddb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_143015420.h"
#include "americas/src/sub_story/game/peds/peds_14301c670.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcbf0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/peds/peds_145403d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd810.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd860.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd890.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd930.h"
#include "americas/src/sub_story/game/renderer/renderer_1458928d0.h"
#include "americas/src/sub_story/game/system/system_145979180.h"
#include "americas/src/sub_story/game/renderer/renderer_145a49e30.h"
#include "americas/src/sub_story/game/vfx/vfx_145c488c0.h"

void sub_140886720(struct s_140886720_0 *a1)
{
    struct s_140886720_32 *v1;
    uint16_t v2;
    struct s_140886720_33 *v3, *v6;
    uint32_t v4, v9, v12, v13, v14, v18, v19, v20, v24, v25, v27;
    uint64_t v5, v8, v10, v15, v17, v21, v23;
    int64_t v7, v29;
    struct s_140886720_34 *v11;
    struct s_140886720_35 *v16;
    struct s_140886720_36 *v22;
    void *v26, *v28;
    struct class_146600350 *v30;
    uint64_t local_148;
    uint8_t local_140[258];

    v1 = ((struct s_140886720_32 *)(*(ptr_u *)&g_1498f7fb8));
    v2 = v1->f0x18_16;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (struct s_140886720_33 *)v1->f0x10_64;
        v4 = a1->f0xc0_32;
        v5 = v2;
        v6 = v3;
        v7 = v2;
        do {
            v5 = v5 >> 1;
            v8 = v5 * 2856;
            if (*(uint32_u *)(((char *)((void *)v6)) + v8) < v4) {
                v5 = ~v5 + v7;
                v6 = ((struct s_140886720_33 *)(((char *)((void *)v6)) + 2856 + v8));
            }
            v7 = v5;
        } while (v7 > 0);
        if (__builtin_expect(!!((uint64_t)v6 != (uint64_t)v3 + (uint64_t)v2 * 2856 && v6->f0x0_32 == v4), 1)) {
            local_148 = (uint64_t)a1;
            *(uint16_u *)local_140 = 0;
            *(uint8_t *)&local_140[2] = 1;
            *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_140[72] = 0;
            *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_140[112] = 0;
            *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
            v9 = a1->f0x100_32;
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v12 = v9 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
                }
            }
            sub_144ed0120(local_140, 0, ((void *)(v10)));
            v14 = a1->f0x118_32;
            v15 = (uint64_t)v14 & 0x1ffff;
            if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                if (v16 == NULL) {
                    v17 = 0;
                } else {
                    v18 = v16->f0x30_32;
                    v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    v17 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
                }
            } else {
                v17 = 0;
            }
            sub_144ed0120(local_140, 1, ((void *)(v17)));
            v20 = a1->f0x130_32;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (__builtin_expect(!!(v21 != 0x1ffff), 0)) {
                v22 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    v24 = v22->f0x30_32;
                    v25 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                    v23 = (((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0;
                }
            } else {
                v23 = 0;
            }
            v26 = ((char *)((void *)v6)) + 8;
            sub_144ed0120(local_140, 2, ((void *)(v23)));
            ((struct class_1465bb5d0 *)((struct class_1465bb5d0 *)local_140))->vf6(((uint64_t)(&local_148)));
            if ((int32_t)v6->f0xb20_32 < 1) {
                v27 = 0;
            } else {
                v28 = ((char *)((void *)v6)) + 208;
                v29 = 0;
                v27 = 0;
                do {
                    v30 = ((struct class_146600350 *)(*(ptr_u *)v28));
                    if (v30 != NULL) {
                        if ((uint8_t)sub_14519fae0(v30, ((struct s_1400704c0_1 *)(local_140))) == 0) goto continue_b18;
                    }
                    v27 = v27 | ((uint32_t)1 << ((uint32_t)v29 & 0x1f));
                continue_b18:
                    v29 = v29 + 1;
                    v28 = ((char *)(v28)) + 264;
                } while (v29 < (int32_t)v6->f0xb20_32);
                v1 = ((struct s_140886720_32 *)(*(ptr_u *)&g_1498f7fb8));
            }
            a1->f0x150_64 = ((struct class_1463b8138 *)(v1))->sub_140886a70(((struct s_1405c7120_32 *)(v26)), a1->f0xc0_32, v27);
            a1->f0xe8_32 = v27 & 0x3ff;
            return;
        }
    }
    a1->f0xe8_32 = 0;
    a1->f0x150_64 = (uint64_t)&g_147f02cd8;
    return;
}

void class_1465bb5d0::vf6(uint64_t a2)
{
    this->f0xe8_64 = a2;
    return;
}

uint64_t class_1463b8138::sub_140886a70(struct s_1405c7120_32 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = sub_14093bed0(a3, a4);
        v2 = this->sub_140887e10(v1);
        if (v2 == 0) {
            return this->sub_140888360(v1, a2, a4);
        }
        a2 = (struct s_140888360_2 *)v2;
    }
    return (uint64_t)a2;
}

uint64_t class_1462748a0::vf56(struct class_1463b7370 *a2, struct s_14006aff0_33 *a3)
{
    struct s_140886ae0_32 *v1;
    uint32_t v2, v6, v7, v8, v11;
    uint64_t v3, v5;
    struct s_140886ae0_35 *v4;
    uint8_t v9;
    struct s_140886ae0_34 *v10;
    struct s_140886ae0_33 *v12;

    v1 = (struct s_140886ae0_32 *)this->vt->vf61(this);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)v1), 0)) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v8;
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    a2->f0x16c_8 = a2->f0x16c_8 | 0x10;
    v12 = (struct s_140886ae0_33 *)sub_1408866d0(this);
    if (v12 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e23920(v12->f0x9c_32) == 0), 1)) {
            if ((uint8_t)sub_144f54fe0(v12) == 0) {
                a3->f0x0_32 = 3;
                sub_140886cc0(((struct s_140886cc0_0 *)(a3)), v12);
                return ((uint64_t)(sub_140886c70(((struct s_140886cc0_0 *)(a3)), this->f0x130_32, this->f0x134_32)));
            }
        }
        a3->f0x0_32 = 13;
        a2->f0x16c_32 = a2->f0x16c_32 | 0x128;
        sub_140886cc0(((struct s_140886cc0_0 *)(a3)), v12);
        return ((uint64_t)(sub_140886c70(((struct s_140886cc0_0 *)(a3)), this->f0x130_32, this->f0x134_32)));
    }
    a3->f0x0_32 = 3;
    return ((uint64_t)(sub_140886c70(((struct s_140886cc0_0 *)(a3)), this->f0x130_32, this->f0x134_32)));
}

struct s_140887c70_1 *sub_140886c70(struct s_140887c70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140887c70_1 *v1;

    v1 = (struct s_140887c70_1 *)sub_1452f7180(a3);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1408876e0_36 *)(sub_140887c70(a1, v1, ((struct s_140887c70_2 *)(sub_1452f7100(a2, a3))))));
}

void sub_140886cc0(struct s_140886cc0_0 *a1, struct s_140886cc0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v8, v9, v10, v11, v12, v14;
    uint64_t v3;
    struct s_144ef62d0_0 *v5;
    struct s_140886cc0_37 *v7;
    struct s_140886cc0_33 *v13;
    struct s_140886cc0_35 *v15;
    struct s_140886cc0_36 *v16;
    struct s_140886cc0_34 *v17;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 | 0x8000;
    v2 = a2->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) == 0), 0)) {
        if (v3 == 0) {
            v4 = v2;
        } else if ((*(uint8_t *)(v3 + 71) & 0x10) != 0) {
            a1->f0x8_32 = v1 | 0x28000;
            v4 = a2->f0x9c_32;
        } else if ((*(uint8_t *)(v3 + 211) & 0x10) == 0) {
            v4 = v2;
        } else {
            a1->f0x8_32 = v1 | 0x28000;
            v4 = a2->f0x9c_32;
        }
    } else {
        a1->f0x8_32 = v1 | 0x28000;
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_144ef62d0_0 *)sub_144e59150(v4);
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0), 0)) {
        if ((uint8_t)sub_144e72540(v4) != 0) {
            sub_1456dd890(a1, a2);
            v6 = a2->f0x9c_32;
            v7 = (struct s_140886cc0_37 *)sub_144fc0fb0(a2->f0x30_8, v6);
            if (v7 == NULL) {
                v7 = (struct s_140886cc0_37 *)sub_1456dd930(v6);
                if (v7 == NULL) goto L_b4;
            }
            if ((uint8_t)sub_144e238f0(v7->f0x9c_32) != 0) {
                v8 = 0x4000;
                a1->f0x8_32 = a1->f0x8_32 | v8;
            } else if (v3 != 0) {
                if ((*(uint8_t *)(v3 + 71) & 0x10) != 0) {
                    v9 = 0x4000;
                    a1->f0x8_32 = a1->f0x8_32 | v9;
                } else if ((*(uint8_t *)(v3 + 211) & 0x10) != 0) {
                    v10 = 0x4000;
                    a1->f0x8_32 = a1->f0x8_32 | v10;
                }
            }
        }
    } else {
        v11 = 1;
        a1->f0x8_32 = a1->f0x8_32 | v11;
    }
L_b4:
    if (__builtin_expect(!!((uint8_t)sub_144ef62d0(v5, 0) != 0), 0)) {
        a1->f0x8_8 = a1->f0x8_8 | 0x10;
    }
    v12 = a2->f0x9c_32;
    v13 = (struct s_140886cc0_33 *)sub_144db7b80(v12);
    if (v13 == NULL || (v13->f0x18_8 & 4) == 0) {
        v14 = v12;
    } else {
        a1->f0x7_8 = a1->f0x7_8 | 2;
        v14 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144e71090(v14) != 0) {
        a1->f0xb_8 = a1->f0xb_8 | 0x40;
    } else if ((uint8_t)sub_144e23920(v14) != 0) {
        sub_1408882b0(a1, a2);
    } else if ((uint8_t)sub_144f54fe0(a2) != 0) {
        v15 = (struct s_140886cc0_35 *)sub_141035530(a2->f0x9c_32);
        sub_140886c70(a1, v15->f0x0_32, v15->f0x4_32);
        v16 = (struct s_140886cc0_36 *)sub_144db7b80(a2->f0x9c_32);
        if (v16 != NULL) {
            if ((v16->f0x15_8 & 8) != 0) {
                a1->f0x8_8 = a1->f0x8_8 | 8;
            }
        }
    }
    v17 = (struct s_140886cc0_34 *)sub_144fe0500(a2->f0x9c_32);
    if (v17 != NULL) {
        sub_14189df40(a1, v17->f0x20_32); return;
    }
    return;
}

void sub_140886ed0(struct s_140886ed0_0 *a1, struct s_140886650_0 *a2)
{
    uint64_t r12;
    uint32_t v1, v3, v4, v5, v12, v17, v32, v33, v41, v42, v45, v47, v49, v57, v60, v61, v62, v64, v65,
        v68, v69, v70, v72, v74, v75, v76, v79, v80, v83, v86, v93, v94, v95, v96, v98, v99, v107, v116,
        v117;
    struct s_140886ed0_33 *v2;
    void *v6, *v40, *v63, *v71, *v100, *v105;
    struct s_145a49e30_1 *v7;
    int64_t v8, v48, v50, v52, v53, v54, v101, v103, v111, v112;
    int8_t v9, v11, v20, v87, v88, v114, v115, v121, v122;
    struct s_140886ed0_36 *v10;
    uint16_t v13, v15, v18, v21, v34, v37, v81, v118, v123, v126, v127;
    uint64_t v14, v16, v22, v23, v24, v25, v27, v28, v29, v30, v36, v38, v39, v44, v56, v58, v66, v82,
        v84, v89, v90, v91, v92, v102, v106, v109, v120, v125, v128, v129, v130, v131, v132;
    bool v19, v26, v31, v35, v43, v46, v51, v55, v97, v104, v108, v110, v113, v119, v124, v133;
    struct s_140886ed0_39 *v59;
    struct s_140886ed0_40 *v67;
    struct s_140886ed0_37 *v73;
    int32_t v77, v78;
    struct s_140886ed0_38 *v85;
    uint8_t local_60[32];

    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((struct s_140001440_32 *)(((char *)(v6)) + v3 * v2->f0x8_32));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v8 = v5;
    } else {
        sub_1455db994();
        v8 = __clobbered_r8;
    }
    v9 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v10 = (struct s_140886ed0_36 *)sub_144f68b80(*(uint32_u *)(((char *)((void *)v7)) + 156));
    v11 = (v10 != NULL) & v9;
    v12 = (r12 & 0xffffffffffffff00) | v11;
    if (v11 == 1) {
        v13 = v10->f0xccd0_16;
        v14 = (uint64_t)v13 & 0xff;
        if (v14 != 255) {
            v8 = (uint32_t)v14 >> 6;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 3) + 5016) >> ((uint64_t)v13 & 0x3f)) & 1) {
                v12 = 0;
                goto L_b44;
            }
        }
        v15 = ((uint32_t)v13 & 0xffffff00) + v14 + 256;
        v16 = v13;
        v17 = v13;
        for (;;) {
            v18 = atomic_cas16((uint64_t)&v10->f0xccd0_8, (uint16_t)v16, v15);
            v19 = (uint16_t)v16 == v18;
            v16 = v19 ? v16 : (v16 & 0xffffffffffff0000) | v18;
            if (v19) break;
            v15 = (uint32_t)v16 + 256;
            v17 = v16;
        }
        *(ptr_u *)&local_60[24] = a2;
        *(uint32_u *)&local_60[12] = v12;
        *(ptr_u *)&local_60[16] = v7;
        if ((uint16_t)v17 > 255) {
            if ((uint8_t)v17 != 255) {
                v20 = v17;
            } else {
                do {
                    v21 = v10->f0xccd0_16;
                } while ((uint8_t)v21 == 255);
                v20 = v21;
            }
        } else {
            for (;;) {
            continue_140887025:
                v22 = *(uint64_u *)&g_14a9b3da8;
                v20 = v22 >> 32;
                if ((uint16_t)(v22 >> 32) == 64) continue;
                v23 = v22 >> 48;
                v24 = (uint32_t)(v22 + 1) | ((v23 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v23 << 1)) << 48));
                v25 = atomic_cas64((uint64_t)&g_14a9b3da8, v22, v24);
                v26 = v22 == v25;
                if (__builtin_expect(!!(!v26), 0)) {
                    v27 = v26 ? v22 : v25;
                    for (;;) {
                        v20 = v27 >> 32;
                        if ((uint16_t)(v27 >> 32) == 64) goto continue_140887025;
                        v28 = v27 >> 48;
                        v29 = (uint32_t)(v27 + 1) | ((v28 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v28 << 1)) << 48));
                        v30 = atomic_cas64((uint64_t)&g_14a9b3da8, v27, v29);
                        v31 = v27 == v30;
                        if (v27 != v30) {
                            v27 = v31 ? v27 : v30;
                        } else {
                            break;
                        }
                    }
                }
                if (v20 <= 63) break;
            }
            v32 = v20;
            v33 = v17 | 0x100;
            v34 = atomic_cas16((uint64_t)&v10->f0xccd0_8, (uint16_t)v33, (uint16_t)(v32 | 0x100));
            v35 = (uint16_t)v33 == v34;
            v36 = v35 ? (uint64_t)v33 : ((uint64_t)v33 & 0xffffffffffff0000) | v34;
            while (!v35) {
                v37 = atomic_cas16((uint64_t)&v10->f0xccd0_8, (uint16_t)v36, (uint16_t)(((uint32_t)v36 & 0xffffff00) | v32));
                v35 = (uint16_t)v36 == v37;
                v36 = v35 ? v36 : (v36 & 0xffffffffffff0000) | v37;
            }
            v8 = v20;
        }
        v38 = (uint64_t)v20 * 24;
        v39 = v38 + (uint64_t)g_14a9b3708;
        v40 = ((char *)((void *)g_14a9b3710)) + v38;
        v41 = *(uint32_u *)v39;
        for (;;) {
        continue_b26:
            if (__builtin_expect(!!((v41 & 0x1ff0000) == 0), 0)) {
                v42 = atomic_cas32(v39, v41, v41 + 1);
                v43 = v41 == v42;
                if (v41 == v42) break;
                v41 = v43 ? (uint64_t)v41 : (uint64_t)v42;
            } else {
                v44 = v41;
                v45 = atomic_cas32(v39, v41, v41 + 256);
                v46 = v41 == v45;
                if (__builtin_expect(!!(v41 != v45), 1)) {
                    v41 = v46 ? v44 : (uint64_t)v45;
                    continue;
                }
                v47 = ((uint32_t)*(uint64_u *)v40 >> 7) & 0xffffff;
                v48 = *(uint64_u *)v40;
                v49 = v47;
                while (v49 != 0) {
                    if (__builtin_expect(!!(v48 < 4294967296), 0)) {
                        pause();
                        v48 = *(uint64_u *)v40;
                    } else {
                        v8 = v48 + -4294967296;
                        v50 = atomic_cas64((uint64_t)v40, (uint64_t)v48, (uint64_t)v8);
                        v51 = v48 == v50;
                        v52 = v51 ? v48 : v50;
                        if (v48 == v52) {
                            v41 = v44;
                            goto continue_b26;
                        }
                        v48 = v52;
                    }
                    v49 = v49 - 1;
                }
                v53 = *(uint64_u *)v40;
                do {
                    *(uint64_u *)local_60 = v53;
                    for (; v53 <= 4294967295; v53 = *(uint64_u *)local_60, v8 = __clobbered_r8) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(v40, 1, local_60) != 0), 1)) {
                            v8 = __clobbered_r8;
                            v41 = v44;
                            goto continue_b26;
                        }
                    }
                    v54 = atomic_cas64((uint64_t)v40, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                    v55 = v53 == v54;
                    v53 = v55 ? v53 : v54;
                } while (*(uint64_u *)local_60 != (uint64_t)v53);
                v41 = v44;
            }
        }
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_60[24]));
        v12 = *(uint32_u *)&local_60[12];
        v7 = ((struct s_140001440_32 *)(*(ptr_u *)&local_60[16]));
        v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v20 >> 6) << 3) + 5016;
        *(uint64_u *)v56 = *(uint64_u *)v56 | ((uint64_t)1 << (v20 & 0x3f));
    }
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        return;
    }
L_b44:
    if (__builtin_expect(!!(a1->f0xb8_32 == 0), 0)) {
        v57 = a1->f0x130_32;
        v58 = (uint64_t)v57 & 0x1ffff;
        if (v58 != 0x1ffff) {
            v59 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v57 >> 17) & 0x1f) << 3))));
            if (v59 == NULL) {
                v8 = (uint64_t)g_14abbe7c0;
            } else {
                v60 = *(uint32_u *)(v59->f0x28_64 + (v58 << 2));
                if (((v60 >> 17) & 0x3ff) != v57 >> 22) {
                    v8 = v60;
                } else {
                    v61 = v59->f0x30_32;
                    v62 = v60 & v61;
                    if (v62 != v61) {
                        v8 = v62;
                    } else {
                        v63 = (void *)v59->f0x0_64;
                        if (v63 == NULL) {
                            v8 = v62;
                        } else {
                            sub_1401331f0(local_60, ((struct s_1400016d0_33 *)(((char *)(v63)) + (uint32_t)v58 * v59->f0x8_32)));
                            v64 = *(uint32_u *)local_60;
                            if (v64 == 0) {
                                v8 = __clobbered_r8;
                            } else {
                                a1->f0xb8_32 = v64;
                                v8 = __clobbered_r8;
                            }
                        }
                    }
                }
            }
        }
        v65 = a1->f0x118_32;
        v66 = (uint64_t)v65 & 0x1ffff;
        if (v66 != 0x1ffff) {
            v67 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3))));
            if (v67 == NULL) {
                v8 = (uint64_t)g_14abbe7c0;
            } else {
                v68 = *(uint32_u *)(v67->f0x28_64 + (v66 << 2));
                if (((v68 >> 17) & 0x3ff) != v65 >> 22) {
                    v8 = v68;
                } else {
                    v69 = v67->f0x30_32;
                    v70 = v68 & v69;
                    if (__builtin_expect(!!(v70 != v69), 1)) {
                        v8 = v70;
                    } else {
                        v71 = (void *)v67->f0x0_64;
                        if (!(v71 == NULL)) {
                            sub_1401331f0(local_60, ((struct s_1400016d0_33 *)(((char *)(v71)) + (uint32_t)v66 * v67->f0x8_32)));
                            v72 = *(uint32_u *)local_60;
                            if (v72 == 0) {
                                v8 = __clobbered_r8;
                            } else {
                                a1->f0xb8_32 = v72;
                                v8 = __clobbered_r8;
                            }
                        } else {
                            v8 = v70;
                        }
                    }
                }
            }
        }
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_144ef6160(a2) == 0) {
            v8 = __clobbered_r8;
        } else {
            v73 = (struct s_140886ed0_37 *)a1->f0x150_64;
            if ((uint8_t)sub_1406618e0(v73->f0xc_32, 7) != 0) {
                v74 = v73->f0xa8_32;
                goto L_b61;
            }
            v8 = __clobbered_r8;
        }
    }
    v75 = *(uint32_u *)(a1->f0x150_64 + 12);
    if ((uint8_t)sub_1406618e0(v75, 9) == 0) {
        v76 = v75;
    } else {
        sub_145a49e30(((struct s_1412cc170_34 *)(local_60)), v7);
        v77 = v10->f0x5f28_32;
        v78 = (uint16_t)sub_142dc2cb0(((struct s_1400ea470_0 *)(v10)));
        v80 = v77 < v78 ? 0 : v77 - v78;
        v79 = *(uint32_u *)&local_60[4];
        v81 = v79 - v80;
        if (v79 > v80) {
            a1->f0x158_16 = v81;
        }
        v76 = *(uint32_u *)(a1->f0x150_64 + 12);
        v8 = __clobbered_r8;
    }
    if ((uint8_t)sub_1406618e0(v76, 8) != 0) {
        v82 = sub_145979180(a1, a2, ((uint64_t)v8 & 0xffffffffffffff00) | 1);
        v83 = a1->f0x158_32;
        a1->f0x158_16 = (uint16_t)v83 > (uint16_t)v82 ? v83 : (uint32_t)v82;
    }
    if ((uint8_t)sub_1414a70b0(((char *)((void *)v10)) + 3952, a1) == 0) {
        v84 = sub_140886650(a2, 4);
        v85 = (struct s_140886ed0_38 *)sub_143015420(v10->f0x1180_32, ((void *)(v10->f0x1188_64)), a1->f0xc0_32, (uint32_t)v84, 0);
        if (v85 == NULL) goto L_b63;
        v74 = v85->f0x8_32;
    } else {
        v86 = *(uint32_u *)(a1->f0x150_64 + 168);
        if (v86 != -1) {
            v87 = v86;
            a1->f0x15e_8 = v87;
            goto L_b63;
        }
        v74 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   + 1;
    }
L_b61:
    if (v74 != -1) {
        a1->f0x15e_8 = v74;
    }
L_b63:
    if ((uint8_t)v12 == 0) {
        return;
    }
    v88 = v10->f0xccd0_16;
    v89 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v88 >> 6) << 3) + 5016;
    *(uint64_u *)v89 = *(uint64_u *)v89 & rol64(0xfffffffffffffffe, v88 & 0x3f);
    v90 = (uint8_t)v10->f0xccd0_16;
    v91 = v90 * 24;
    v92 = v91 + (uint64_t)g_14a9b3708;
    v93 = atomic_add32(v92, 0xffffffff);
    v94 = v93 - 1;
    if ((uint8_t)v94 == 0) {
        if ((v94 & 0xff0000) == 0) {
            if (__builtin_expect(!!((v94 & 0xff00) != 0), 1)) {
                v95 = *(uint32_u *)v92;
                for (;;) {
                    v96 = atomic_cas32(v92, v95, v95 & 0xffff00ff);
                    v97 = v95 == v96;
                    v98 = v97 ? (uint64_t)v95 : (uint64_t)v96;
                    if (v95 != v96) {
                        v95 = v98;
                    } else {
                        break;
                    }
                }
                v99 = (v98 >> 8) & 0xff;
                if (v99 != 0) {
                    v100 = ((char *)((void *)g_14a9b3710)) + v91;
                    v101 = *(uint64_u *)v100;
                    v102 = (uint64_t)v99 << 32;
                    *(uint64_u *)local_60 = v101;
                    for (;;) {
                        if (v101 < 0) {
                            if ((uint8_t)sub_1400062d0(v100, v99, local_60) != 0) break;
                            v101 = *(uint64_u *)local_60;
                        } else {
                            v103 = atomic_cas64((uint64_t)v100, (uint64_t)v101, v101 + v102);
                            v104 = v101 == v103;
                            v101 = v104 ? v101 : v103;
                            if (*(uint64_u *)local_60 == (uint64_t)v101) break;
                            *(uint64_u *)local_60 = v101;
                        }
                    }
                }
            }
        } else {
            v105 = ((char *)((void *)g_14a9b3718)) + v91;
            v106 = v94;
            for (;;) {
                if (((uint32_t)v106 & 0xff0000) == 0) break;
                v107 = atomic_cas32(v92, (uint32_t)v106, (uint32_t)(v106 - 0x10000));
                v108 = (uint32_t)v106 == v107;
                v109 = v108 ? (uint64_t)(uint32_t)v106 : (uint64_t)v107;
                v110 = (uint32_t)v106 != v107;
                if (v110) {
                    v106 = v109;
                } else {
                    v111 = *(uint64_u *)v105;
                    for (;;) {
                        *(uint64_u *)local_60 = v111;
                        for (;;) {
                            if (v111 > -1) {
                                v112 = atomic_cas64((uint64_t)v105, (uint64_t)v111, (uint64_t)(v111 + 4294967296));
                                v113 = v111 == v112;
                                v111 = v113 ? v111 : v112;
                                if (*(uint64_u *)local_60 == (uint64_t)v111) goto break_b84;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v105, 1, local_60) != 0) goto break_b84;
                            v111 = *(uint64_u *)local_60;
                        }
                    }
                }
            break_b84:
                if (!v110) break;
            }
        }
    }
    v114 = v10->f0xccd1_8;
    v115 = v10->f0xccd0_8;
    v116 = (uint64_t)v114 - 1;
    v117 = ((uint32_t)v114 << 8) | v115;
    v118 = atomic_cas16((uint64_t)&v10->f0xccd0_8, (uint16_t)v117, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v116 == 0) | v115) | ((uint32_t)(uint8_t)v116 << 8)));
    v119 = (uint16_t)v117 == v118;
    v120 = v119 ? (uint64_t)v117 : ((uint64_t)v117 & 0xffffffffffff0000) | v118;
    if (__builtin_expect(!!(v119), 0)) {
        v121 = v116;
    } else {
        for (;;) {
            v122 = (uint8_t)(v120 >> 8) - 1;
            v123 = atomic_cas16((uint64_t)&v10->f0xccd0_8, (uint16_t)v120, (uint16_t)(((uint8_t)(v120 >> 8) == 1 ? 255 : (uint32_t)v120 & 0xff) | ((uint32_t)v122 << 8)));
            v124 = (uint16_t)v120 == v123;
            if ((uint16_t)v120 != v123) {
                v120 = v124 ? v120 : (v120 & 0xffffffffffff0000) | v123;
            } else {
                v121 = v122;
                break;
            }
        }
    }
    if (v121 == 0) {
        v125 = v90 << 32;
        v126 = *(uint16_u *)&g_14a9b3dac;
        v127 = *(uint16_u *)&g_14a9b3dae;
        v128 = *(uint32_u *)&g_14a9b3da8;
        do {
            v129 = v126;
            *(uint16_u *)(g_14a9b3d20 + (v90 << 1)) = v126;
            v130 = (uint32_t)v128;
            v131 = (v129 << 32) | ((uint64_t)v127 << 48) | v130;
            v132 = atomic_cas64((uint64_t)&g_14a9b3da8, v131, (v129 << 48) | v125 | v130);
            v133 = v131 == v132;
            v128 = v133 ? v131 : v132;
            v126 = v128 >> 32;
            v127 = v128 >> 48;
        } while (v131 != v132);
    }
    return;
}

uint64_t class_14626b050::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4)
{
    bool v1, v27, v29, v36;
    uint8_t v2, v8;
    struct s_1408876e0_32 *v3;
    struct s_1408876e0_33 *v4;
    uint64_t v5, v14, v32, v33, v34, v38;
    struct s_1408876e0_34 *v6;
    uint32_t v7, v10, v11, v12, v16, v18, v21, v23, v24, v25, v37;
    struct s_1408876e0_35 *v9;
    void *v13, *v15, *v19;
    struct s_1408876e0_36 *v17;
    uint16_t v20;
    struct s_1408876e0_38 *v22;
    struct s_1408876e0_40 *v26, *v28, *v30, *v40, *v43, *v45;
    struct s_1410a9d40_0 *v31;
    struct s_1408876e0_42 *v35;
    struct s_145524260_0 *v39, *v41, *v42, *v44;
    struct s_144ef62d0_0 *v46;
    uint8_t local_81;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a4 != NULL;
    v2 = v1;
    v3 = (struct s_1408876e0_32 *)this->vf58();
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_1408876e0_33 *)sub_144f68b80(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_14189df40(a3, v4->f0x5600_32);
            a2->f0xd4_32 = v4->f0x5600_32;
            if (v1) {
                v2 = 1;
            } else {
                local_58 = *(uint128_t *)(((char *)((void *)this)) + 192);
                v5 = sub_14301c670(((struct s_14301c670_0 *)(((char *)((void *)v4)) + 0x55d0)), &local_58, 9);
                v2 = (uint8_t)v5 ^ 1;
            }
        }
        v6 = (struct s_1408876e0_34 *)sub_144efb270(v3->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            sub_14189df40(a3, v6->f0x13c_32);
            a2->f0xd4_32 = v6->f0x13c_32;
        }
    }
    v7 = this->f0x130_32;
    local_81 = v2;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v7 ^ v11) > 0x1ffff) {
            v8 = 0;
        } else {
            v12 = v9->f0x30_32;
            if ((v11 & v12) != v12) {
                v8 = 0;
            } else {
                v13 = (void *)v9->f0x0_64;
                if (v13 == NULL) {
                    v8 = 0;
                } else {
                    v14 = v10 * v9->f0x8_32;
                    *(uint64_u *)local_70 = 0;
                    v15 = ((char *)(v13)) + v14 + 40;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_68)), 0);
                    sub_140887c30(((struct s_14003be70_32 *)(local_70)), v15);
                    v16 = *(uint32_u *)&local_70[4];
                    v17 = (struct s_1408876e0_36 *)sub_1452f7180(v16);
                    if (v17 == NULL) {
                        v8 = 0;
                    } else {
                        v18 = *(uint32_u *)local_70;
                        if ((*(uint8_t *)(v17->f0x10_64 + 840) & 0x10) != 0) {
                            sub_140887c70(a3, v17, ((struct s_140887c70_2 *)(sub_1452f7100(v18, v16))));
                        }
                        v20 = v17->f0x118_16;
                        v19 = (void *)v17->f0x110_64;
                        v21 = (uint32_t)sub_140540ca0(v19, v20, v18);
                        if (v21 == -1 || v21 >= v20) {
                            v8 = 0;
                        } else {
                            v22 = ((struct s_1408876e0_38 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v21 << 3))));
                            if (v22 == NULL) {
                                v8 = 0;
                            } else {
                                v23 = *(uint32_u *)(v22->f0x10_64 + 28);
                                if (v23 == 7) {
                                    v24 = 2;
                                    v8 = 0;
                                    a3->f0x0_32 = v24;
                                } else if (v23 == 8) {
                                    v25 = 21;
                                    v8 = 1;
                                    a3->f0x0_32 = v25;
                                } else {
                                    v8 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v26 = (struct s_1408876e0_40 *)this->vt->vf61(this);
    v27 = v26 == NULL;
    if (!v27) {
        v28 = v26->f0x30_8 == 3 ? v26 : NULL;
        v29 = v28 == NULL;
        if (__builtin_expect(!!(v29), 0)) {
            local_80 = (uint64_t)v26;
        } else {
            v30 = (struct s_1408876e0_40 *)this->vf58();
            v31 = (struct s_1410a9d40_0 *)sub_144f68b80(v28->f0x9c_32);
            if (v31 == NULL) {
                local_80 = (uint64_t)v26;
            } else {
                v32 = sub_140887bf0(((struct s_140031a00_38 *)(sub_1410a9d40(v31, 0))));
                if (v30 == NULL) {
                    local_80 = (uint64_t)v26;
                } else if ((uint8_t)v32 == 0) {
                    v33 = sub_144fa1860(v30->f0x9c_32);
                    if (__builtin_expect(!!(((v30->f0xe8_32 >> 18) & 0xf) - 1 > 4), 0)) {
                        local_80 = (uint64_t)v26;
                    } else {
                        local_78 = v33;
                        if ((uint8_t)sub_144edcbf0(v30) == 0) {
                            local_80 = (uint64_t)v26;
                        } else {
                            v34 = sub_1450a0e20(v30, 0);
                            v35 = (struct s_1408876e0_42 *)local_78;
                            if (v35 == NULL) {
                                local_80 = (uint64_t)v26;
                            } else {
                                local_80 = (uint64_t)v26;
                                if ((uint8_t)v34 != 0) {
                                    v36 = (v35->f0xfed_8 & 0x10) == 0;
                                    local_80 = v36 ? (uint64_t)v26 : (uint64_t)v30;
                                    v30 = v36 ? v30 : v28;
                                }
                            }
                        }
                    }
                } else {
                    local_80 = (uint64_t)v26;
                }
            }
            v26 = (struct s_1408876e0_40 *)sub_144ead9e0(*(uint32_u *)(v28->f0x20_64 + 612));
            if (v30 != NULL) {
                if ((uint8_t)(uint64_t)v26 != 0) {
                    v37 = v30->f0x9c_32;
                    v26 = (struct s_1408876e0_40 *)sub_144e238f0(v37);
                    if ((uint8_t)(uint64_t)v26 != 0) {
                        v38 = sub_1404c2d80(v37, 23);
                        v26 = (struct s_1408876e0_40 *)sub_144dc06c0((uint32_t)v38);
                        if ((uint32_t)(uint64_t)v26 <= 9999) {
                            a2->f0x160_32 = 1;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(local_81 != 0), 0)) {
            if (__builtin_expect(!!(v8 == 0), 0)) {
                if (v29) {
                    v39 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
                    v40 = (struct s_1408876e0_40 *)local_80;
                    sub_145524260(v39, v40);
                } else {
                    v41 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264));
                    sub_145524260(v41, v28);
                }
            } else {
                if (*(uint8_t *)(local_80 + 48) == 2) {
                    if ((uint8_t)sub_14528e7f0(*(uint32_u *)(local_80 + 156)) != 0) {
                        a3->f0x0_32 = 4;
                        a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
                    }
                }
                if (v29) {
                    v42 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
                    v43 = (struct s_1408876e0_40 *)local_80;
                    sub_145524260(v42, v43);
                } else if ((uint64_t)v28 == ((uint64_t)(this->vf57()))) {
                    v44 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
                    v45 = (struct s_1408876e0_40 *)local_80;
                    sub_145524260(v44, v45);
                } else {
                    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v28);
                    a2->f0x16c_8 = a2->f0x16c_8 | 0x11;
                }
            }
            a2->f0xe3_8 = a2->f0xe3_8 | 8;
            v26 = (struct s_1408876e0_40 *)sub_140888210(a3, ((struct s_1400016d0_33 *)(local_80)));
        } else {
            a2->f0xe3_8 = a2->f0xe3_8 | 8;
        }
        if (a3->f0x0_32 == -1) {
            a3->f0x0_32 = 22;
        }
    }
    if (__builtin_expect(!!(this->f0x158_8 == 1), 0)) {
        a2->f0x16c_8 = a2->f0x16c_8 | 2;
    }
    if (__builtin_expect(!!(v1), 0)) {
        v46 = (struct s_144ef62d0_0 *)sub_144e59150(a4->f0x9c_32);
        v26 = (struct s_1408876e0_40 *)sub_144ef62d0(v46, 0);
        if ((uint8_t)(uint64_t)v26 != 0) {
            a2->f0xe3_8 = a2->f0xe3_8 | 2;
            a2->f0x16c_8 = a2->f0x16c_8 | 1;
        }
    }
    if (__builtin_expect(!!(v27 && this->f0x15b_8 == 1), 0)) {
        v26 = (struct s_1408876e0_40 *)this->vf58();
        if (v26 == NULL) {
            a3->f0x5_8 = a3->f0x5_8 | 8;
        } else {
            v26 = (struct s_1408876e0_40 *)sub_144da6540(v26->f0x9c_32);
            if (v26 == NULL) {
                a3->f0x5_8 = a3->f0x5_8 | 8;
            } else {
                v26 = (struct s_1408876e0_40 *)sub_140acaf90(((struct s_14003d350_38 *)(*(uint64_u *)(((char *)((void *)v26)) + 1008))));
                if (v26 == NULL) {
                    a3->f0x5_8 = a3->f0x5_8 | 8;
                } else if (v26->f0x30_8 == 1) {
                    a3->f0x5_8 = a3->f0x5_8 | 8;
                }
            }
        }
    }
    if (__builtin_expect(!!(a3->f0x0_32 == -1), 0)) {
        a3->f0x0_32 = 29;
    }
    return (uint64_t)v26;
}

uint64_t sub_140887bf0(struct s_140887bf0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x1_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)((uint32_t)v1 << 7) * 3;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + ((*(uint32_u *)(((char *)((void *)a1)) + v3 + 240) >> 18) & 1));
            v3 = v3 + 384;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

void sub_140887c30(struct s_140887c30_0 *a1, void *a2)
{
    struct s_140887c30_32 *v1;
    uint32_t v2;
    struct s_140887c30_33 *v3;

    v1 = ((struct s_14003aff0_32 *)(*(ptr_u *)a2));
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        a1->f0x4_32 = v2;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)(a2)) + 8);
        v3 = (struct s_140887c30_33 *)sub_1452f7100(a1->f0x0_32, v2);
        if (v3 != NULL) {
            a1->f0x0_32 = v3->f0x20_32;
        }
    }
    return;
}

struct s_140887c70_16 *sub_140887c70(struct s_140887c70_0 *a1, struct s_140887c70_1 *a2, struct s_140887c70_2 *a3)
{
    bool v1;
    uint64_t v2;
    uint32_t v3, v6, v7, v9, v11, v12, v13, v15, v16, v17;
    uint16_t v4;
    void *v5;
    struct s_140887c70_16 *v8;
    struct s_140887c70_33 *v10;
    struct s_140887c70_35 *v14;

    a1->f0xc_8 = a1->f0xc_8 | 4;
    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = a3->f0x20_32;
        v3 = *(uint32_u *)(a3->f0x10_64 + 28);
    }
    v4 = a2->f0x118_16;
    v5 = (void *)a2->f0x110_64;
    v6 = (uint32_t)sub_140540ca0(v5, v4, v2);
    v7 = v6 != -1 ? v6 : 0;
    if (__builtin_expect(!!(v3 == 10), 0)) {
        a1->f0x7_8 = a1->f0x7_8 | 4;
        v8 = (struct s_140887c70_16 *)a2->f0x10_64;
    } else {
        if (v7 >= v4) {
            v9 = *(uint32_u *)(a2->f0x10_64 + 40);
        } else {
            v10 = ((struct s_140887c70_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v7 << 3))));
            if (v10 == NULL) {
                v9 = *(uint32_u *)(a2->f0x10_64 + 40);
            } else {
                v11 = *(uint32_u *)(v10->f0x10_64 + 224);
                if (v11 != 0) {
                    v9 = v11;
                } else {
                    v9 = *(uint32_u *)(a2->f0x10_64 + 40);
                }
            }
        }
        if (__builtin_expect(!!(v9 == 1), 0)) {
            v12 = a1->f0x8_32;
            a1->f0x8_32 = v12 | 0x100;
            v8 = (struct s_140887c70_16 *)a2->f0x10_64;
            if ((int8_t)v8->f0x351_8 < 0) {
                a1->f0x8_32 = v12 | 0x20000100;
            } else if ((v8->f0x34a_8 & 0xb) != 0) {
                a1->f0x5_8 = a1->f0x5_8 | 1;
            }
        } else if ((uint8_t)sub_140dbc1b0(v3, 0) == 0) {
            v8 = (struct s_140887c70_16 *)a2->f0x10_64;
            v13 = v8->f0x360_32;
            if ((v13 >> 20) & 1) {
                if (!v1) {
                    v14 = (struct s_140887c70_35 *)a3->f0x30_64;
                    if (v14 != NULL && (*(uint8_t *)(v14->f0x10_64 + 360) & 1) == 0) {
                        a1->f0x7_8 = a1->f0x7_8 | 0x20;
                    }
                }
            } else if ((v13 >> 19) & 1) {
                a1->f0x9_8 = a1->f0x9_8 | 2;
            }
        } else {
            v15 = a1->f0x4_32;
            a1->f0x4_32 = v15 | 0x8000000;
            v8 = (struct s_140887c70_16 *)a2->f0x10_64;
            if (__builtin_expect(!!((v8->f0x352_8 & 0x20) != 0), 0)) {
                v16 = v15 | 0x8000400;
                a1->f0x4_32 = v16;
            } else if ((v8->f0x34a_8 & 0xb) != 0) {
                v17 = v15 | 0x8000100;
                a1->f0x4_32 = v17;
            }
        }
    }
    if (__builtin_expect(!!((v8->f0x34d_8 & 0x20) != 0), 0)) {
        a1->f0x9_8 = a1->f0x9_8 | 0x10;
    }
    if (__builtin_expect(!!((v8->f0x348_8 & 4) != 0), 0)) {
        a1->f0xb_8 = a1->f0xb_8 | 2;
    }
    return v8;
}

uint64_t class_1463b8138::sub_140887e10(uint64_t a2)
{
    struct class_1463b8138 *self = this;
    uint32_t v1, v2, v4, v6, v10, v12, v13, v16, v18, v19, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    uint64_t v5, v7, v9, v22;
    void *v8, *v14, *v17;
    uint128_t v11, v15;
    uint64_t v26, v28, v30, v31, v32;
    uint64_t local_48;

    v1 = self->f0x190_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x190_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = self->f0x180_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 400)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
            v8 = (void *)self->f0x188_64;
            v9 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v10 = (v9 >> 33) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v8)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(((char *)(v17)) + (v19 << 4)) != a2) goto continue_140887f95;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) {
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 400)));
                            return v5;
                        }
                        v5 = *(uint64_u *)(((char *)(v8)) + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24);
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 400)));
                        return v5;
                    continue_140887f95:
                        v21 = (v18 - 1) & v18;
                        v18 = v21;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 400)));
                    return v5;
                }
                v12 = v13 + 1;
            }
        } else {
            v22 = v1;
            v23 = atomic_cas32((uint64_t)&self->f0x190_32, v1, v1 + 256);
            v24 = v1 == v23;
            if (v1 != v23) {
                v1 = v24 ? v22 : (uint64_t)v23;
                continue;
            }
            v25 = ((uint32_t)self->f0x198_64 >> 7) & 0xffffff;
            if (v25 != 0) {
                v26 = self->f0x198_64;
                v27 = v25;
                for (;;) {
                    if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                        pause();
                        v26 = self->f0x198_64;
                    } else {
                        v28 = atomic_cas64((uint64_t)&self->f0x198_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                        v29 = v26 == v28;
                        v30 = v29 ? v26 : v28;
                        if (v26 == v30) goto L_b17;
                        v26 = v30;
                    }
                    if (v27 == 1) break;
                    v27 = v27 - 1;
                }
            }
            v31 = self->f0x198_64;
            do {
                local_48 = v31;
                for (; v31 <= 4294967295; v31 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 408, 1, &local_48) != 0) goto L_b17;
                }
                v32 = atomic_cas64((uint64_t)&self->f0x198_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v33 = v31 == v32;
                v31 = v33 ? v31 : v32;
            } while (local_48 != (uint64_t)v31);
        L_b17:
            v1 = v22;
        }
    }
}

uint64_t class_14627aff0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_140888000_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v14;
    uint64_t v3, v5, v21;
    struct s_140888000_36 *v4;
    uint8_t v9, v13;
    struct s_140888000_35 *v10;
    struct s_140888000_33 *v12;
    struct s_145524260_1 *v15, *v18;
    struct s_145524260_0 *v16, *v17;
    struct s_140888000_34 *v19;
    void *v20;
    uint128_t local_48;

    this->vf73(&local_48);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = local_48;
    v1 = (struct s_140888000_32 *)this->vt->vf61(this);
    v2 = a2->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)v1), 0)) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x130_32 = v8;
    }
    a3->f0x0_32 = 0;
    v12 = (struct s_140888000_33 *)this->vf61();
    if (v12 != NULL) {
        a2->f0xd8_32 = v12->f0xa0_32;
        sub_140888210(a3, v12);
        a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
        v13 = v12->f0x30_8;
        v14 = v12->f0x9c_32;
        v15 = (struct s_145524260_1 *)sub_144fc0fb0(v13, v14);
        if (v15 != NULL) {
            v16 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264));
            sub_145524260(v16, v15);
        } else if (v13 == 2) {
            v17 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264));
            v18 = (struct s_145524260_1 *)sub_144eb3750(v14);
            sub_145524260(v17, v18);
        }
    }
    v19 = (struct s_140888000_34 *)sub_140886620(((struct class_1467149b0 *)(this)));
    if (v19 == NULL) {
        return (uint64_t)v19;
    }
    v20 = (void *)sub_144da10f0(v19->f0x9c_32);
    if (v20 == NULL) {
        v19 = (struct s_140888000_34 *)v20;
    } else {
        v21 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)(v20)) + 288)), 139);
        if ((uint32_t)v21 != -1) {
            v19 = (struct s_140888000_34 *)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v19, 0, 0))));
            if ((uint32_t)(uint64_t)v19 == 4) {
                a3->f0xc_8 = a3->f0xc_8 | 4;
            }
        } else {
            v19 = (struct s_140888000_34 *)v21;
        }
    }
    return (uint64_t)v19;
}

int32_t sub_140888210(struct s_140888210_0 *a1, struct s_140888210_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a2->f0x30_32;
    if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
        v2 = sub_140888250(a1, a2);
        v3 = (v2 & 0xffffffffffffff00) | a2->f0x30_8;
    } else {
        v3 = v1;
    }
    if ((uint8_t)v3 == 1) {
        a1->f0x5_8 = a1->f0x5_8 | 8;
    }
    return v3;
}

int8_t sub_140888250(struct s_140888250_0 *a1, struct s_140888250_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            if (v1 == 4) {
                sub_1456dd810(a1, a2);
            }
        } else {
            sub_14185b0a0(a1, a2);
        }
    } else {
        sub_140886cc0(a1, a2);
    }
    v2 = sub_141166920(a2);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        a1->f0x7_8 = a1->f0x7_8 | 1;
    }
    return v2;
}

void sub_1408882b0(struct s_1408882b0_0 *a1, struct s_1408882b0_1 *a2)
{
    struct s_1408882b0_32 *v1;
    uint32_t v2, v4;
    int32_t v3;
    struct s_1408882b0_33 *v5;
    uint8_t local_40[32];

    a1->f0x6_8 = a1->f0x6_8 | 4;
    v1 = (struct s_1408882b0_32 *)sub_141035530(a2->f0x9c_32);
    sub_140886c70(a1, v1->f0x0_32, v1->f0x4_32);
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e71070(v2) != 0), 0)) {
        v3 = (uint32_t)sub_1456dd860(v2);
        if (v3 < 1) {
            v4 = v2;
        } else {
            sub_1451acce0(((struct s_14012ea30_0 *)(local_40)));
            sub_140e4fdb0(local_40);
            if (__builtin_expect(!!((int32_t)((uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(local_40)), 1970) - v3) > 60), 0)) {
                a1->f0x6_8 = a1->f0x6_8 | 1;
            }
            v4 = a2->f0x9c_32;
        }
    } else {
        v4 = v2;
    }
    v5 = (struct s_1408882b0_33 *)sub_144db7b80(v4);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((v5->f0x15_8 & 8) != 0) {
            a1->f0x8_8 = a1->f0x8_8 | 8;
        }
    }
    return;
}

uint64_t class_1463b8138::sub_140888360(uint64_t a2, struct s_1405c7120_32 *a3, uint32_t a4)
{
    struct class_1463b8138 *self = this;
    uint32_t v1, v2, v10, v12, v15, v17, v19;
    bool v3, v16, v21, v25;
    struct s_140888360_32 *v4;
    int32_t v5, v8;
    int64_t v6, v18, v20, v22, v23, v24;
    struct s_1458928d0_1 *v7;
    uint8_t v9;
    uint64_t v11, v13, v14;
    uint8_t local_68[17];
    uint8_t local_50[16];

    *(uint64_u *)local_50 = a2;
    v1 = self->f0x190_32;
    *(ptr_u *)&local_50[8] = self;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x190_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_140888360_32 *)sub_141153a10(a3, ((struct class_14659e650 *)(*(uint64_u *)&g_146a9a0e0)));
            v5 = a3->f0xb18_32;
            if (v5 >= 1) {
                v6 = 0;
                v7 = ((struct s_1458928d0_1 *)(((char *)((void *)a3)) + 208));
                v8 = v5;
                do {
                    if (__builtin_expect(!!((a4 >> ((uint32_t)v6 & 0x1f)) & 1), 0)) {
                        sub_1458928d0(((struct class_1463b8128 *)(v4)), v7);
                        v8 = a3->f0xb18_32;
                    }
                    v6 = v6 + 1;
                    v7 = ((struct s_1458928d0_1 *)(((char *)((void *)v7)) + 264));
                } while (v6 < v8);
            }
            sub_145c488c0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_50[8] + 384)), ((struct s_1400155c0_1 *)(local_68)), local_50);
            v9 = *(uint8_t *)&local_68[16];
            if (v9 != 1) {
                if (((v4 == NULL) | v9) == 0) {
                    VCALL(v4, 0)(v4, 1);
                }
            } else {
                v10 = *(uint32_u *)&local_68[12];
                v11 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + *(uint64_u *)local_68);
                *(uint64_u *)(v11 + 16) = *(uint64_u *)local_50;
                *(ptr_u *)(v11 + 24) = v4;
            }
            v12 = *(uint32_u *)&local_68[12];
            v13 = *(uint64_u *)(((v12 & 0xf) << 4) + ((uint64_t)(v12 >> 4) * 272 + *(uint64_u *)local_68) + 24);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 400)));
            return v13;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&self->f0x190_32, v1, v1 + 0x10000);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)self->f0x1a0_64 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = self->f0x1a0_64;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = self->f0x1a0_64;
                } else {
                    v20 = atomic_cas64((uint64_t)&self->f0x1a0_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = self->f0x1a0_64;
        do {
            *(uint64_u *)local_68 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 416, 1, local_68) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&self->f0x1a0_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_68 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}
