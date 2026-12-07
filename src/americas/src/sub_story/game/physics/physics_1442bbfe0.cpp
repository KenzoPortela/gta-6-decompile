#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442bbfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_14190ca00.h"
#include "americas/src/sub_story/game/network/network_14190dd60.h"
#include "americas/src/sub_story/game/physics/physics_1442bbf80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145f06fa0.h"

struct class_1465ce9a0 *class_1465d8230::vf3()
{
    struct class_1465ce9a0 *v1;

    v1 = (struct class_1465ce9a0 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465ce9a0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ce9a0 *class_1465ce9a0::ctor(struct class_1465d8230 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ce9a0_vtbl *)((void *)&g_1465ce9a0));
    this->f0x18_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    return this;
}

int8_t class_1465ce9a0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71e5f742) | (a2 == 0xd48ae2e2);
}

void *class_1465ce9a0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd48ae2e2;
    return a2;
}

struct class_1465ce9a0 *class_1465ce9a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int32_t class_1465ce9a0::vf5(struct s_1442bc0c0_1 *a2, struct s_140210fd0_1 *a3)
{
    uint64_t rbp;
    struct s_1442bc0c0_33 *v1;
    struct s_1442bc0c0_34 *v2;
    uint64_t v3, v4, v9, v12, v14, v16, v18, v19, v22, v25, v26, v28, v29, v44, v46, v47, v48, v49, v58,
        v59, v60, v61, v63, v64, v65, v66;
    struct s_1442bc0c0_35 *v5;
    uint32_t v6, v7, v10, v15, v21, v23, v30, v32, v34, v43, v45, v50, v52, v56, v57, v62;
    struct s_140c05810_0 *v8;
    struct s_1442bc0c0_36 *v11;
    void *v13, *v17, *v20, *v27, *v31, *v33, *v37, *v40;
    struct s_1442bc0c0_38 *v24;
    struct class_1462e6510 *v35;
    struct s_1442bc0c0_39 *v36;
    v256_t v38;
    struct s_1442bc0c0_40 *v39;
    struct s_1442bc0c0_41 *v41, *v53;
    struct s_1442bc0c0_42 *v42;
    struct s_1442bc0c0_44 *v51;
    struct s_1442bc0c0_45 *v54;
    struct s_1442bc0c0_46 *v55;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_18c;
    uint8_t local_188[104];
    uint64_t local_120;
    uint8_t local_118[176];

    v1 = (struct s_1442bc0c0_33 *)sub_144ecff10(((struct s_140051d40_34 *)(a3->f0x8_64)));
    v2 = (struct s_1442bc0c0_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = v2->f0x6e68_64;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    v4 = (rbp & 0xffffffffffffff00) | 1;
    if (a2->f0x1a4_32 == 0) {
        return v4;
    }
    v5 = (struct s_1442bc0c0_35 *)a2->f0x1a8_64;
    v6 = v5->f0x8_32;
    v7 = v5->f0x0_32;
    if (((v7 == 0) | (v6 == 0)) != 0) {
        return v4;
    }
    v8 = (struct s_140c05810_0 *)sub_140c05930(v7);
    if (v8 == NULL) {
        return v4;
    }
    v9 = ((uint64_t)(sub_140c05810(v8, v6, 1)));
    if (v9 == 0) {
        return v4;
    }
    *(uint64_u *)&local_188[72] = v9;
    *(ptr_u *)&local_188[80] = v1;
    *(uint64_u *)&local_188[96] = v3;
    *(ptr_u *)&local_188[88] = this;
    local_1a0 = (uint64_t)a2;
    *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    v10 = a2->f0x1f4_32;
    if (v10 != 0) {
        v11 = (struct s_1442bc0c0_36 *)local_1a0;
        v12 = ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3);
        local_198 = v12;
        v13 = (void *)v11->f0x1f8_64;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = NULL;
        do {
            v18 = *(uint64_u *)(((char *)(v13)) + v14);
            v19 = v15;
            if (v16 != v19) {
                v20 = v17;
                v4 = v19;
            } else {
                v21 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 3);
                if (v15 != 0) {
                    v19 = v19 << 3;
                    memcpy(v20, v17, v19);
                }
                if (v17 != NULL) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
                v12 = local_198;
                *(ptr_u *)&local_188[8] = v20;
                *(uint32_u *)local_188 = v21;
                v17 = v20;
                v4 = v19;
                v19 = v21;
            }
            v22 = v16 + 1;
            v14 = v14 + 12;
            *(uint32_u *)&local_188[4] = v22;
            *(uint64_u *)(((char *)(v20)) + (v16 << 3)) = v18;
            v15 = v19;
            v16 = v22;
        } while (v12 != v14);
    }
    v23 = *(uint32_u *)(local_1a0 + 548);
    if (v23 != 0) {
        v24 = (struct s_1442bc0c0_38 *)local_1a0;
        v4 = *(uint32_u *)&local_188[16];
        v25 = *(uint32_u *)&local_188[20];
        v26 = ((uint64_t)v23 << 2) + ((uint64_t)v23 << 3);
        local_198 = v26;
        v27 = (void *)v24->f0x228_64;
        v28 = 0;
        do {
            v29 = *(uint64_u *)(((char *)(v27)) + v28);
            if (__builtin_expect(!!((uint32_t)v25 != (uint32_t)v4), 0)) {
                v30 = v4;
                v31 = *(ptr_u *)&local_188[24];
            } else {
                v32 = ((uint32_t)v4 < 2 ? 1 : (uint32_t)v4 >> 1) + (uint32_t)v4;
                v31 = (void *)sub_144d9c140(4, (uint64_t)v32 << 3);
                v33 = *(ptr_u *)&local_188[24];
                if ((uint32_t)v4 != 0) {
                    memcpy(v31, v33, (uint64_t)(uint32_t)v4 << 3);
                }
                if (v33 != NULL) {
                    sub_144d9c130(((uint64_t)(v33)));
                }
                v26 = local_198;
                *(ptr_u *)&local_188[24] = v31;
                *(uint32_u *)&local_188[16] = v32;
                v30 = v32;
            }
            v34 = v25 + 1;
            v28 = v28 + 12;
            v4 = v30;
            *(uint32_u *)&local_188[20] = v34;
            *(uint64_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v25 << 3)) = v29;
            v25 = v34;
        } while (v26 != v28);
    }
    v35 = ((struct class_1462e6510 *)(*(ptr_u *)&local_188[80]));
    v36 = ((struct class_14667eb80 *)(*(ptr_u *)&local_188[72]));
    v37 = (void *)(local_1a0 + 656);
    sub_14190b280(local_118, v35, v36, ((uint64_t)(v37)), 0, ((uint64_t)(local_188)));
    v38 = *(v256_u *)local_118;
    v39 = ((struct s_1442bc0c0_40 *)(*(ptr_u *)&local_188[88]));
    v40 = ((char *)((void *)v39)) + 32;
    *(v256_u *)(((char *)((void *)v39)) + 64) = *(v256_u *)&local_118[32];
    *(v256_u *)v40 = v38;
    v41 = (struct s_1442bc0c0_41 *)v39->f0x18_64;
    if (v41 != NULL) {
        if (__builtin_expect(!!((uint64_t)v36 == v41->f0xa8_64), 0)) {
            sub_14190b2c0(v35, v40, ((struct s_140c7e5c0_0 *)(local_188)), 0, 0, 1);
            sub_14190b8b0(((struct s_14190a140_48 *)(v39->f0x18_64)), ((struct s_140c7e5c0_0 *)(local_188)));
            goto L_b61;
        }
        ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)v41 + 208)))->ctor_6();
        v42 = (struct s_1442bc0c0_42 *)v41->f0xa8_64;
        if (__builtin_expect(!!(v42 != NULL), 0)) {
            v4 = v42->f0x18_64;
            v43 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v43 == 1), 0)) {
                VCALL(v42, 0)(v42, 1);
            }
            v39 = ((struct s_1442bc0c0_40 *)(*(ptr_u *)&local_188[88]));
            v35 = ((struct class_1462e6510 *)(*(ptr_u *)&local_188[80]));
            v36 = ((struct class_14667eb80 *)(*(ptr_u *)&local_188[72]));
            if (__builtin_expect(!!(v4 != 0), 1)) {
                v44 = v4 + 16;
                v45 = atomic_add32(v44, 0xffffffff);
                if (v45 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
            }
        }
        v41->f0x9c_32 = 0;
        v46 = v41->f0xa0_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
        v41->f0x98_32 = 0;
        v41->f0xa0_64 = 0;
        v41->f0x8c_32 = 0;
        v47 = v41->f0x90_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        v41->f0x88_32 = 0;
        v41->f0x90_64 = 0;
        v41->f0x7c_32 = 0;
        v48 = v41->f0x80_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
        v41->f0x78_32 = 0;
        v41->f0x80_64 = 0;
        v41->f0x6c_32 = 0;
        v49 = v41->f0x70_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 224);
        v39->f0x18_64 = 0;
    }
    sub_14190b2c0(v35, v40, ((struct s_140c7e5c0_0 *)(local_188)), 0, 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_18c = 1;
    local_120 = (uint64_t)v36;
    v50 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
    v51 = (struct s_1442bc0c0_44 *)v36->f0x18_64;
    if (v51 != NULL) {
        v52 = atomic_add32((uint64_t)&v51->f0x10_32, 1);
    }
    sub_145f06fa0(((struct s_145f06fa0_0 *)(local_118)), v35, &local_120, ((struct s_141302cd0_1 *)(v37)), ((uint64_t)(local_188)), ((uint64_t)(&local_18c)));
    v53 = (struct s_1442bc0c0_41 *)sub_144f97130(736);
    if (v53 != NULL) {
        sub_14190dd60(v53, ((struct s_14190dd60_1 *)(local_118)));
    }
    v39->f0x18_64 = (uint64_t)v53;
    v54 = ((struct s_1442bc0c0_45 *)(*(ptr_u *)&local_118[168]));
    if (v54 != NULL) {
        v55 = (struct s_1442bc0c0_46 *)v54->f0x18_64;
        v56 = atomic_add32((uint64_t)&v54->f0x10_32, 0xffffffff);
        if (v56 == 1) {
            VCALL(v54, 0)(v54, 1);
        }
        if (v55 != NULL) {
            v57 = atomic_add32((uint64_t)&v55->f0x10_32, 0xffffffff);
            if (v57 == 1) {
                VCALL(v55, 0)(v55, 1);
            }
        }
    }
    *(uint32_u *)&local_118[156] = 0;
    v58 = *(uint64_u *)&local_118[160];
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    *(uint32_u *)&local_118[152] = 0;
    *(uint64_u *)&local_118[160] = 0;
    *(uint32_u *)&local_118[140] = 0;
    v59 = *(uint64_u *)&local_118[144];
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    *(uint32_u *)&local_118[136] = 0;
    *(uint64_u *)&local_118[144] = 0;
    *(uint32_u *)&local_118[124] = 0;
    v60 = *(uint64_u *)&local_118[128];
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    *(uint32_u *)&local_118[120] = 0;
    *(uint64_u *)&local_118[128] = 0;
    *(uint32_u *)&local_118[108] = 0;
    v61 = *(uint64_u *)&local_118[112];
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
L_b61:
    sub_14190ca00(((struct s_14190a140_48 *)(v39->f0x18_64)));
    sub_140315730(((struct s_14014bcc0_33 *)(*(uint64_u *)&local_188[96])), local_118);
    *(uint32_u *)&local_188[52] = 0;
    v62 = *(uint32_u *)local_118;
    v63 = *(uint64_u *)&local_188[56];
    v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v62 == 0x20cda4a9);
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&local_188[48] = 0;
    *(uint64_u *)&local_188[56] = 0;
    *(uint32_u *)&local_188[36] = 0;
    v64 = *(uint64_u *)&local_188[40];
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    *(uint32_u *)&local_188[32] = 0;
    *(uint64_u *)&local_188[40] = 0;
    *(uint32_u *)&local_188[20] = 0;
    v65 = *(uint64_u *)&local_188[24];
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    *(uint32_u *)&local_188[16] = 0;
    *(uint64_u *)&local_188[24] = 0;
    *(uint32_u *)&local_188[4] = 0;
    v66 = *(uint64_u *)&local_188[8];
    if (v66 == 0) {
        return v4;
    }
    sub_144d9c130(v66);
    return v4;
}

void class_1465ce9a0::dtor()
{
    struct s_1442bc780_32 *v1;
    struct s_1442bc780_33 *v2;
    struct s_1442bc780_34 *v3;
    uint32_t v4, v5;
    uint64_t v6, v7, v8, v9;

    this->vt = ((struct class_1465ce9a0_vtbl *)((void *)&g_1465ce9a0));
    v1 = (struct s_1442bc780_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)v1 + 208)))->ctor_6();
    v2 = (struct s_1442bc780_33 *)v1->f0xa8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1442bc780_34 *)v2->f0x18_64;
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v4 == 1), 0)) {
            VCALL(v2, 0)(v2, 1);
        }
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
    }
    v1->f0x9c_32 = 0;
    v6 = v1->f0xa0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v1->f0x98_32 = 0;
    v1->f0xa0_64 = 0;
    v1->f0x8c_32 = 0;
    v7 = v1->f0x90_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v1->f0x88_32 = 0;
    v1->f0x90_64 = 0;
    v1->f0x7c_32 = 0;
    v8 = v1->f0x80_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v1->f0x78_32 = 0;
    v1->f0x80_64 = 0;
    v1->f0x6c_32 = 0;
    v9 = v1->f0x70_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    this->f0x18_64 = 0;
    return;
}
