#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141350960.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140072050.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_14068df50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/physics/physics_1409f5840.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e800.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/network/network_141221830.h"
#include "americas/src/sub_story/game/network/network_1412218c0.h"
#include "americas/src/sub_story/game/scene/scene_14159daa0.h"
#include "americas/src/sub_story/game/task/ai_14283f990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/audio/audio_1452a1d80.h"
#include "americas/src/sub_story/game/animation/animation_145752ab0.h"

int8_t sub_141350960(struct s_141350960_0 *a1, void *a2)
{
    uint64_t v1, v4, v5;
    uint8_t v2;
    void *v3;
    struct s_141350960_33 *v6;
    uint8_t local_5b9;
    uint128_t local_5b8;
    uint8_t local_5a8[32];
    uint8_t local_588[72];

    local_5b9 = 0;
    v1 = sub_141350ab0(((struct class_14652b910 *)(a1)), a2, &local_5b9);
    if ((uint8_t)v1 != 0) {
        v2 = local_5b9;
    } else {
        local_5b8 = *(uint128_t *)a2;
        if (__builtin_expect(!!((uint8_t)sub_1406deca0(a1, &local_5b8) == 0), 1)) {
            return 0;
        }
        v3 = *(ptr_u *)(*(uint64_u *)a1->f0x18_64 + 16);
        v4 = VCALL(v3, 7)(v3);
        v5 = a1->f0x18_64;
        *(ptr_u *)local_5a8 = a2;
        *(uint32_u *)&local_5a8[8] = v4;
        *(uint64_u *)&local_5a8[16] = v5;
        *(uint64_u *)&local_5a8[24] = v5 + 48;
        *(uint128_t *)&local_588[16] = 0;
        *(uint64_u *)&local_588[32] = 0x100000001;
        *(uint32_u *)&local_588[40] = 63;
        *(uint16_u *)&local_588[52] = 0;
        *(uint32_u *)&local_588[56] = 0;
        *(uint8_t *)&local_588[60] = 0;
        *(uint64_u *)&local_588[64] = 164;
        if ((uint8_t)sub_141350d00(((struct s_141350d00_0 *)(local_5a8))) == 0) {
            return 0;
        }
        v6 = (struct s_141350960_33 *)sub_141350b70(a1, a2, local_588, *(uint64_u *)&local_588[16], *(uint32_u *)&local_588[36], *(uint64_u *)&local_588[24], *(uint32_u *)&local_588[32]);
        if (v6 == NULL) {
            return 0;
        }
        sub_1413515e0();
        if ((uint8_t)sub_141351000(((struct s_141350d00_0 *)(local_5a8))) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 11))(v6)   != 0) {
                sub_1413515d0();
                sub_1406dfaa0(((struct class_14652bb90 *)(a1)), v6);
                return 1;
            }
        }
        sub_1400bd3c0(v6);
        sub_1413515d0();
        v2 = 0;
    }
    return v2;
}

int8_t sub_141350ab0(struct s_141350ab0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7, v11;
    void *v2, *v8, *v10, *v13;
    uint64_t v3, v5, v6, v9, v12;
    struct s_141350ab0_32 *v4;

    *(uint8_t *)a3 = 0;
    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x50_64;
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            v4 = ((struct s_14002dec0_36 *)(*(ptr_u *)v2));
            if (v4->f0x80_64 == (uint64_t)a2) {
                sub_1406dffe0(a1, v2);
                ((int32_t (*)(FD_ANYARGS))sub_140a6e800)(a1, v4,   &v5);
                *(uint8_t *)a3 = 1;
                return 1;
            }
            v2 = ((char *)(v2)) + 8;
            v6 = v3 - 8;
            if (v3 == 8) break;
            v3 = v6;
        }
    }
    v7 = a1->f0x3c_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)a1->f0x40_64;
        v5 = (uint64_t)v7 << 3;
        v9 = 0;
        for (;;) {
            if (*(uint64_u *)(*(uint64_u *)(((char *)(v8)) + v9) + 128) == (uint64_t)a2) {
                return 1;
            }
            v9 = v9 + 8;
            if (v5 == v9) break;
        }
    }
    v10 = (void *)a1->f0x30_64;
    v11 = a1->f0x2c_32;
    v12 = (uint64_t)v11 << 3;
    v13 = ((char *)(v10)) + v12;
    if (v11 == 0) {
        return v10 != v13;
    }
    do {
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)v10 + 128) == (uint64_t)a2), 1)) {
            return v10 != v13;
        }
        v10 = ((char *)(v10)) + 8;
        v12 = v12 - 8;
    } while (v12 != 0);
    v10 = v13;
    return v10 != v13;
}

void *sub_141350b70(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v3, v11;
    uint64_t v2, v5, v7, v8, v9, v12;
    struct s_141350b70_32 *v4;
    void *v6, *v13;
    bool v10, v14;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275068));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) {
            v6 = NULL;
            break;
        }
        v7 = (uint64_t)(uint32_t)v5 << 2;
        v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v8);
        v10 = v5 == v9;
        if (v5 == v9) {
            v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v12 = v4->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
            v13 = (void *)v4->f0x0_64;
            v6 = ((char *)(v13)) + v4->f0x8_32 * (uint32_t)v5;
            v14 = v13 == NULL;
            if (__builtin_expect(!!(v14 || v4->f0x18_64 == 0), 0)) {
                if (v14) {
                    v6 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v4, v6);
            }
            ((struct class_14652c320 *)((struct class_14652c320 *)v6))->ctor(((uint64_t)(a1)), ((uint64_t)(a2)), a3, a4, v1, v2, v3);
            break;
        }
        v5 = v10 ? v5 : v9;
    }
    return v6;
}

struct class_14652c320 *class_14652c320::ctor(uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = a8;
    ((struct class_14652c220 *)((struct class_14652c220 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14652c320_vtbl *)((void *)&g_14652c320));
    this->f0x80_64 = a3;
    this->f0x88_64 = v1;
    this->f0x90_64 = v2;
    this->f0x98_32 = v3;
    this->f0x9c_32 = v4;
    this->f0xa0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a4;
    sub_1412218c0(((struct s_140d880e0_1 *)(this)), v3);
    return this;
}

int8_t sub_141350d00(struct s_141350d00_0 *a1)
{
    struct s_141350d00_32 *v1, *v38;
    uint32_t v2, v8, v9, v10, v18, v21, v22, v24, v25, v26, v32, v39;
    struct s_141350d00_33 *v3;
    struct s_141350d00_34 *v4;
    struct s_141350d00_35 *v5;
    void *v6, *v15, *v27, *v41;
    uint64_t v7, v12, v16, v17, v23, v28, v34, v44, v45, v46;
    struct s_141350d00_36 *v11;
    struct s_141350d00_37 *v13;
    struct s_141350d00_41 *v14;
    struct s_141350d00_42 *v19;
    uint8_t v20;
    int64_t v29, v30, v31;
    struct s_141350d00_38 *v33;
    struct s_144fb8980_0 *v35;
    struct s_141350d00_39 *v36;
    struct s_141350d00_40 *v37;
    int32_t v40;
    float v42, v43;

    v1 = (struct s_141350d00_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1->f0x18_8 != 0), 0)) {
        v2 = 45;
        a1->f0x48_32 = v2;
        return 0;
    }
    v3 = (struct s_141350d00_33 *)v1->f0x10_64;
    v4 = ((struct s_141350d00_34 *)(*(ptr_u *)a1->f0x10_64));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v5 = (struct s_141350d00_35 *)v4->f0x8_64;
        if (v3->f0xb0_32 != v5->f0x6c_32) {
            v2 = 45;
            a1->f0x48_32 = v2;
            return 0;
        }
        v6 = (void *)v4->f0x10_64;
        v7 = VCALL(v6, 7)(v6, v5);
        v8 = v3->f0x70_32;
        if (v8 != (uint32_t)sub_14159dcf0((uint32_t)v7)) {
            v2 = 45;
            a1->f0x48_32 = v2;
            return 0;
        }
        a1->f0x30_64 = v3->f0x38_64;
        a1->f0x38_64 = v3->f0xd8_64;
        v9 = v3->f0xe0_32;
        a1->f0x40_32 = v9;
        if (*(uint8_t *)&g_1492def81 != 0) {
            v10 = v9;
        } else {
            v10 = v3->f0x50_32;
        }
        a1->f0x44_32 = v10;
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)v3)) + 96);
    } else {
        v11 = (struct s_141350d00_36 *)sub_1406def20(((struct s_14004cb50_0 *)(*(uint64_u *)(v4->f0x8_64 + 112))), 0, 0, 0, a1->f0x18_64);
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            a1->f0x30_64 = 0;
            v2 = 40;
            a1->f0x48_32 = v2;
            return 0;
        }
        v12 = v11->f0x10_64;
        a1->f0x30_64 = v12;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            v2 = 40;
            a1->f0x48_32 = v2;
            return 0;
        }
        v13 = (struct s_141350d00_37 *)v11->f0x8_64;
        if (v13 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0x38e4dd71)   != 0), 0)) {
                v14 = (struct s_141350d00_41 *)v13->f0x10_64;
                if (v14 == NULL) goto L_b11;
                v15 = (void *)a1->f0x18_64;
                v16 = *(uint64_u *)v15;
                v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                *(uint64_u *)v15 = v17;
                v18 = ((uint32_t)v17 & 0x7fffffff) % 100;
                v19 = (struct s_141350d00_42 *)sub_14068df90(((void *)(v14->f0x8_64)), v14->f0x10_16, v18);
                if (v19 == NULL || v19->f0x20_16 == 0) goto L_b11;
                a1->f0x38_64 = (uint64_t)v19;
                v20 = v19->f0x29_8;
                v21 = v19->f0x2a_8;
                a1->f0x40_32 = v20;
                if (*(uint8_t *)&g_1492def81 != 0) {
                    v22 = v20;
                    a1->f0x44_32 = v22;
                    goto L_b11;
                }
                v23 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                *(uint64_u *)v15 = v23;
                v24 = v20;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0xd09b163)   == 0) goto L_b11;
                v25 = v13->f0x8_32;
                v21 = v13->f0xc_32;
                a1->f0x40_32 = v25;
                if (*(uint8_t *)&g_1492def81 != 0) {
                    v26 = v25;
                    a1->f0x44_32 = v26;
                    goto L_b11;
                }
                v27 = (void *)a1->f0x18_64;
                v28 = *(uint64_u *)v27;
                v23 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                *(uint64_u *)v27 = v23;
                v24 = v25;
            }
            v29 = (uint32_t)v23 & 0x7fffffff;
            v30 = (int32_t)(v21 - v24 + 1);
            v31 = v29 / v30;
            if ((int32_t)v31 != v31) __trap("de");
            v32 = v24 + (uint32_t)(v29 % v30);
            a1->f0x44_32 = v32;
        }
    L_b11:
        v33 = (struct s_141350d00_38 *)a1->f0x30_64;
        v34 = sub_1406dfe00(((void *)(v33->f0x10_64)), v33->f0x18_16, 0);
        v35 = (struct s_144fb8980_0 *)sub_1450f80c0((uint32_t)v34);
        if (__builtin_expect(!!(v35 == NULL), 0)) {
            v2 = 43;
            a1->f0x48_32 = v2;
            return 0;
        }
        v36 = (struct s_141350d00_39 *)sub_144fb8980(v35, 0xffffffff, 0);
        v37 = (struct s_141350d00_40 *)sub_144db6300(v36->f0x20_64, v36->f0x28_64);
        v38 = (struct s_141350d00_32 *)a1->f0x0_64;
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)v38;
        v39 = a1->f0x8_32;
        if (__builtin_expect(!!(v39 != 1), 0)) {
            if (v39 == 2) {
                v40 = v37->f0x1fc_32;
                if (__builtin_expect(!!((int32_t)sub_145752ab0(v38->f0xc_32) < v40), 0)) {
                    v2 = 44;
                    a1->f0x48_32 = v2;
                    return 0;
                }
            }
        } else {
            v41 = (void *)a1->f0x18_64;
            v42 = v37->f0x98_f32;
            v43 = v37->f0x9c_f32;
            v44 = *(uint64_u *)v41;
            v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
            *(uint64_u *)v41 = v45;
            a1->f0x28_f32 = f32_fma((float)(int32_t)((uint32_t)v45 & 0x7fffff), (v42 - v43) * 1.1920929e-7f, v43 + a1->f0x28_f32);
        }
    }
    v46 = sub_141351000(a1);
    if ((uint8_t)v46 != 0) {
        return 1;
    }
    v2 = 41;
    a1->f0x48_32 = v2;
    return 0;
}

int32_t sub_141351000(struct s_141351000_0 *a1)
{
    uint64_t r14;
    uint128_t xmm15;
    uint8_t v1, v8, v10, v21, v22, v23, v25, v63, v64;
    struct s_141351000_32 *v2;
    int32_t v3, v5, v20, v33, v37, v42, v43, v47, v52, v53, v59, v62, v66, v68, v79, v81, v82, v84;
    struct s_141351000_39 *v4;
    float v6, v7, v11, v12, v26, v27, v39, v40, v41, v75;
    uint64_t v9, v13, v24, v38, v44, v45, v46, v51, v70, v83;
    struct s_141351000_40 *v14;
    struct s_141351000_41 *v15;
    uint128_t v16, v17, v18, v28, v29, v30, v31, v32, v49, v50, v55, v56, v72, v73, v74;
    struct s_141351800_0 *v19;
    int32_t v34, v35, v36, v48, v54, v65;
    struct s_141351610_0 *v57;
    void *v58, *v60, *v69, *v71;
    struct s_141351000_33 *v61;
    struct s_141351000_34 *v67;
    struct s_141351000_37 *v76;
    struct s_141351000_38 *v77;
    struct s_141351000_35 *v78;
    struct s_141351000_36 *v80;
    uint8_t local_14c;
    uint8_t local_14b;
    uint8_t local_14a;
    uint8_t local_149;
    uint64_t local_148;
    uint32_t local_13c;
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_12c[4];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint8_t local_108[48];

    v1 = a1->f0x5c_8;
    v2 = (struct s_141351000_32 *)a1->f0x30_64;
    local_148 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v3 = (r14 & 0xffffffffffffff00) | 1;
        if (a1->f0x58_32 == *(uint32_u *)&g_14928db80) {
            return v3;
        }
        v4 = (struct s_141351000_39 *)sub_1409f5840(((void *)(v2->f0x10_64)), 0);
        v5 = a1->f0x64_32;
        if (v5 == 0) {
            return v3;
        }
        v6 = a1->f0x4c_f32;
        v7 = a1->f0x50_f32;
        v8 = a1->f0x54_8;
        v9 = (uint64_t)v5 << 3;
        v10 = a1->f0x55_8;
        v11 = v7 * v7;
        v12 = v6 * v6;
        v13 = 0;
        do {
            v14 = ((struct s_141351000_40 *)(*(ptr_u *)(local_148 + v13 + 104)));
            sub_1413515e0();
            sub_1413515d0();
            if (v14->f0x18_8 != 1) goto continue_b39;
            v15 = (struct s_141351000_41 *)v14->f0x20_64;
            if (v15 != NULL) {
                v16 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)(local_148 + 32));
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1413516d0)(v4->f0x1c8_32, v4->f0x264_32, v15->f0x1c8_32, v15->f0x264_32, v8, v10, (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v11, v12)   != 0) {
                    return 0;
                }
            }
        continue_b39:
            v13 = v13 + 8;
        } while (v9 != v13);
        return v3;
    }
    a1->f0x58_32 = *(uint32_u *)&g_14928db80;
    a1->f0x5c_8 = 1;
    v19 = (struct s_141351800_0 *)sub_1409f5840(((void *)(v2->f0x10_64)), 0);
    v20 = a1->f0x8_32;
    v3 = (r14 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v20 > 2), 0)) {
        return v3;
    }
    *(ptr_u *)&local_108[16] = v19;
    local_120 = 0;
    v21 = (uint8_t)v20 & 7;
    v22 = lshr8(4, v21);
    local_14a = lshr8(1, v21);
    local_124 = 0;
    local_149 = v22;
    v23 = v22 & 1;
    local_11c = 0;
    v24 = ((uint64_t)(uint32_t)((__clobbered_r8 & 0xffffffffffffff00) | v22) & 0xffffffffffffff00) | v23;
    v25 = (uint8_t)v20 & 1;
    local_14b = v25;
    if ((uint8_t)sub_141351800(v19, v25, v23, &local_120, ((uint64_t)(&local_124)), ((uint64_t)(&local_11c))) == 0) {
        return 0;
    }
    v26 = as_f32(local_120);
    a1->f0x4c_f32 = v26;
    v27 = as_f32(local_124);
    a1->f0x50_f32 = v27;
    a1->f0x54_8 = v25;
    a1->f0x55_8 = v23;
    v28 = local_11c;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v31 = v_fsub32x4(v30, v29);
    v32 = v_fadd32x4(v29, v30);
    v33 = (int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v31))) >> 5;
    v34 = ((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v32))) >> 5) - v33;
    *(uint64_u *)&local_108[24] = v33;
    if (__builtin_expect(!!(v34 < 0), 0)) {
        return v3;
    }
    v35 = (int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3)))) >> 5;
    v36 = (int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)))) >> 5;
    v37 = v36 - v35;
    local_138 = (uint32_t)v35;
    if (v36 < v35) {
        return v3;
    }
    *(uint32_u *)local_12c = v20;
    v38 = local_138;
    v39 = as_f32((uint32_t)v29) * as_f32((uint32_t)v29);
    v40 = v27 * v27;
    v41 = v26 * v26;
    v42 = v37 + 1;
    local_14c = v23;
    *(uint64_u *)&local_108[8] = (uint32_t)v34;
    local_130 = v34 + 1;
    local_13c = v42;
    v43 = 0;
    v44 = v42;
    do {
        v45 = v43;
        v46 = *(uint64_u *)&local_108[24];
        *(uint64_u *)&local_108[32] = v45;
        v47 = v45 + v46;
        local_128 = v47;
        v48 = v47 << 5;
        v49 = insert128(xmm15, as_u32((float)v48), 0, 32);
        v50 = insert128(xmm15, as_u32((float)(v48 + 32)), 0, 32);
        v51 = 0;
        v52 = v47;
        do {
            v53 = v51 + v38;
            *(uint32_u *)local_108 = v52;
            *(uint32_u *)&local_108[4] = v53;
            v54 = v53 << 5;
            v55 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v50, insert128(xmm15, as_u32((float)(v54 + 32)), 0, 32), 0, 4, 2, 3), v50, 0, 1, 4, 4), v_shuffle32x4(v_shuffle32x4(v49, insert128(xmm15, as_u32((float)v54), 0, 32), 0, 4, 2, 3), v49, 0, 1, 4, 4)), v30);
            v56 = v_fmul32x4(v55, v55);
            if (!(v39 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))))) goto continue_b29;
            v57 = (struct s_141351610_0 *)sub_1452a1d80(((struct s_1400f4bb0_1 *)(local_108)));
            if (v57 == NULL) goto continue_b29;
            *(uint128_t *)local_118 = 0;
            sub_141351610(v57, ((struct s_140003fc0_0 *)(local_118)));
            v58 = *(ptr_u *)&local_118[8];
            v59 = *(uint32_u *)&local_118[4];
            if (__builtin_expect(!!(v59 == 0), 1)) {
                v24 = (v24 & 0xffffffffffffff00) | 1;
            } else {
                v60 = ((char *)(v58)) + ((uint64_t)v59 << 3);
                do {
                    v61 = ((struct s_141351000_33 *)(*(ptr_u *)v58));
                    v62 = v61->f0x0_32;
                    v63 = v62 == 0;
                    v64 = v62 == 1;
                    if ((local_149 & (v62 == 2)) == 0 && (v63 & local_14a) == 0 && (v64 & *(uint8_t *)local_12c) == 0) goto continue_b24;
                    v65 = v61->f0x24_32;
                    if (v65 < 1) goto continue_b24;
                    *(ptr_u *)&local_108[40] = v60;
                    v66 = 0;
                    do {
                        v67 = (struct s_141351000_34 *)sub_1413515f0(v61->f0x24_32, ((void *)(v61->f0x28_64)), v66);
                        v68 = v67->f0x4_32;
                        if (v68 == 0) goto continue_b23;
                        v69 = (void *)v67->f0x8_64;
                        v70 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 5);
                        v24 = 0;
                        do {
                            v71 = ((char *)(v69)) + v24;
                            v72 = v_fsub32x4(*(uint128_t *)v71, *(uint128_u *)(local_148 + 32));
                            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                            v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
                            if (v75 > v39) goto continue_b22;
                            sub_1413515e0();
                            sub_1413515d0();
                            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v71)) + 24) == 1), 0)) {
                                v76 = ((struct s_140b9aa30_32 *)(*(ptr_u *)(((char *)(v71)) + 32)));
                                if (v76 != NULL) {
                                    v77 = ((struct s_140b9aa30_32 *)(*(ptr_u *)&local_108[16]));
                                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1413516d0)(v77->f0x1c8_32, v77->f0x264_32, v76->f0x1c8_32, v76->f0x264_32, local_14b, local_14c, v75, v40, v41)   == 0) goto continue_b22;
                                    v24 = 0;
                                    v44 = local_13c;
                                    v38 = local_138;
                                    goto break_b25;
                                }
                            }
                            v78 = (struct s_141351000_35 *)local_148;
                            v79 = v78->f0x64_32;
                            if (v79 != v78->f0x60_32) {
                                v80 = (struct s_141351000_36 *)local_148;
                                v80->f0x64_32 = v79 + 1;
                                *(ptr_u *)(((char *)((void *)v80)) + ((uint64_t)v79 << 3) + 104) = v71;
                            }
                        continue_b22:
                            v24 = v24 + 48;
                        } while (v70 != v24);
                    continue_b23:
                        v81 = v66 + 1;
                        v66 = v81;
                    } while (v66 != (uint32_t)v65);
                    v60 = *(ptr_u *)&local_108[40];
                    v44 = local_13c;
                    v38 = local_138;
                continue_b24:
                    v58 = ((char *)(v58)) + 8;
                    v24 = (v24 & 0xffffffffffffff00) | 1;
                } while (v58 != v60);
            break_b25:
                v58 = *(ptr_u *)&local_118[8];
                v52 = local_128;
            }
            *(uint32_u *)&local_118[4] = 0;
            if (v58 != NULL) {
                sub_144d9c130(((uint64_t)(v58)));
            }
            if ((uint8_t)v24 == 0) {
                return 0;
            }
        continue_b29:
            v82 = (uint32_t)v51 + 1;
            v51 = v82;
        } while (v82 != (uint32_t)v44);
        v83 = *(uint64_u *)&local_108[32];
        v84 = v83 + 1;
        v43 = v84;
    } while (v43 != local_130);
    return (v44 & 0xffffffffffffff00) | (uint8_t)((int32_t)v83 >= *(int32_u *)&local_108[8]);
}

void sub_1413515d0(void)
{
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928db60))); return;
}

void sub_1413515e0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14928db60))); return;
}

void *sub_1413515f0(uint32_t a1, void *a2, uint32_t a3)
{
    return ((char *)(a2)) + ((uint64_t)(a1 > a3 ? a3 : 0) << 4);
}

void sub_141351610(struct s_141351610_0 *a1, struct s_141351610_1 *a2)
{
    void *v1, *v3, *v7;
    uint32_t v2;
    uint64_t v4, v5, v6;

    v1 = ((char *)((void *)a1)) + 224;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint64_t)a1 + 104 == (uint64_t)a2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    a2->f0x4_32 = 0;
    v2 = a1->f0x6c_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = (uint64_t)v2 << 3;
    v3 = (void *)a1->f0x70_64;
    if (a2->f0x0_32 < v2) {
        v5 = a2->f0x8_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
        v6 = sub_144d9c140(8, v4);
        a2->f0x8_64 = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        a2->f0x0_32 = v2;
    }
    v7 = (void *)a2->f0x8_64;
    if (v2 != 1) {
        memcpy(v7, v3, v4);
    } else {
        *(uint64_u *)v7 = *(uint64_u *)v3;
    }
    a2->f0x4_32 = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_1413516d0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t v1;
    uint8_t stack_arg_3[8];
    uint8_t stack_arg_4[8];

    v1 = ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_141351730)(a1, a3, a5, a6)));
    return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v1)), v1, (uint128_t)*(uint32_u *)(a4 == a2 ? (uint64_t)stack_arg_3 : (uint64_t)stack_arg_4))) > as_f32(a7);
}

void sub_141351730(uint32_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    if (a1 == (uint32_t)a2) {
        return;
    }
    if (a1 != 0) {
        if (a1 > 2) {
            if (a1 - 3 > 1) {
                return;
            }
            if ((uint32_t)a2 == 0) goto L_b13;
            if ((uint32_t)a2 > 2) {
                return;
            }
        } else {
            if ((uint32_t)a2 == 0) goto L_b4;
            if ((uint32_t)a2 - 3 > 1) {
                return;
            }
        }
        if (a3 != 0) {
            return;
        }
        if (a4 == 0) {
            return;
        }
        return;
    }
    if ((uint32_t)(a2 - 1) > 1) {
        if ((uint32_t)a2 - 3 <= 1) goto L_b13;
        return;
    }
L_b4:
    if (a3 != 0) {
        return;
    }
    if (a4 == 0) {
        return;
    }
    return;
L_b13:
    if (a3 != 0) {
        return;
    }
    if (a4 == 0) {
        return;
    }
    return;
}

int8_t sub_141351800(struct s_141351800_0 *a1, uint8_t a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint8_t v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v3 = a1->f0x1c8_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if (__builtin_expect(!!(!(v3 > 2)), 1)) {
                *(uint32_u *)a4 = *(uint32_u *)&g_14926aaf0;
                *(uint32_u *)v1 = *(uint32_u *)&g_14926aaf4;
                v4 = *(uint32_u *)&g_14926aaf8;
            } else {
                *(uint32_u *)a4 = *(uint32_u *)&g_14926aafc;
                v4 = *(uint32_u *)&g_14926ab00;
                *(uint32_u *)v1 = v4;
            }
        } else {
            *(uint32_u *)a4 = *(uint32_u *)&g_14926aae0;
            *(uint32_u *)v1 = *(uint32_u *)&g_14926aae4;
            v4 = *(uint32_u *)&g_14926aaec;
        }
    } else if (a2 == 0) {
        *(uint32_u *)a4 = *(uint32_u *)&g_14926aab0;
        v4 = *(uint32_u *)&g_14926aab4;
        *(uint32_u *)v1 = v4;
    } else {
        *(uint32_u *)a4 = *(uint32_u *)&g_14926aacc;
        v4 = *(uint32_u *)&g_14926aad0;
        *(uint32_u *)v1 = v4;
    }
    *(uint32_u *)v2 = v4;
    v5 = (uint8_t)((uint32_t)v_fcmp_ugt32x4((uint128_t)*(uint32_u *)a4, 0) | (uint32_t)v_fcmp_ugt32x4((uint128_t)*(uint32_u *)v1, 0)) & 1;
    if (v5 != 0) {
        if (__builtin_expect(!!(*(float_u *)&g_14926aab8 > 0.0f), 0)) {
            if ((uint8_t)sub_14283f990() != 0) {
                *(uint32_u *)a4 = *(uint32_u *)&g_14926aab8;
                *(uint32_u *)v1 = *(uint32_u *)&g_14926aabc;
            }
        }
    }
    return v5;
}
