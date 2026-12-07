#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1410ed660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410edbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"
#include "americas/src/sub_story/game/physics/physics_14525f310.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void class_1465f6400::sub_1410ed660(uint32_t a2)
{
    this->sub_1410ed670(a2 + 1, a2); return;
}

void class_1465f6400::sub_1410ed670(uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v7, v10, v13, v14, v16, v38, v40;
    struct s_1410ed670_33 *v2;
    struct s_1410ed670_32 *v3;
    struct s_1410ed670_34 *v6;
    uint8_t v8, v17, v41, v42;
    uint64_t v9, v11, v19, v23, v35, v36, v37;
    void *v12, *v20, *v22, *v24, *v34, *v39;
    struct s_1410ed670_35 *v15;
    uint16_t v18, v21;
    v256_t v25, v26, v27, v32, v33;
    uint128_t v28, v29, v30, v31;
    uint8_t local_59;

    v1 = this->f0xf4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1410ed670_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_1410ed670_34 *)sub_14525f310(v1, this->f0x19c_32);
    v7 = this->f0x8_32;
    v8 = (uint8_t)sub_1410ed9f0(v2);
    local_59 = v8;
    v9 = sub_1410edac0(v2);
    v10 = v7 - 1;
    v11 = ((uint64_t)(sub_1410eda30(((struct s_1401513b0_33 *)(v6)), v2->f0x9c_32)));
    v12 = (void *)v6->f0xb8_64;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = *(uint32_u *)v12;
    }
    v14 = *(uint32_u *)v11;
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), a2);
    this->f0x19c_32 = a3;
    v15 = (struct s_1410ed670_35 *)sub_14525f310(this->f0xf4_32, a3);
    v16 = this->f0x19c_32;
    if (v16 != v10 && v16 != this->f0x198_32) {
        v17 = this->f0x1bd_8 | 4;
        this->f0x1bd_8 = v17;
        this->f0x1bd_8 = (v17 & 0xf7) | ((uint8_t)(v15->f0x100_32 >> 6) & 8);
        this->f0x180_32 = 0;
    }
    v18 = v15->f0x8_16;
    if (this->f0x12a_16 >= v18) {
        this->f0x128_16 = v18;
        if (v18 != 0) {
            v19 = (uint64_t)v18 << 2;
            v20 = (void *)this->f0x120_64;
            memset(v20, 0, v19);
        }
    } else {
        v21 = this->f0x128_16;
        v22 = (void *)this->f0x120_64;
        v23 = (uint64_t)v18 << 2;
        v24 = (void *)sub_144d9c140(4, v23);
        if (v21 != 0) {
            if (v21 != 16) {
                if (v21 != 32) {
                    memcpy(v24, v22, (uint32_t)v21 << 2);
                    goto L_b10;
                }
                v25 = *(v256_u *)(((char *)(v22)) + 64);
                v26 = *(v256_u *)v22;
                v27 = *(v256_u *)(((char *)(v22)) + 32);
                *(v256_u *)(((char *)(v24)) + 96) = *(v256_u *)(((char *)(v22)) + 96);
                *(v256_u *)(((char *)(v24)) + 64) = v25;
                v28 = trunc128_256(v27);
                v29 = extract128_256(v27, 128);
                v30 = trunc128_256(v26);
                v31 = extract128_256(v26, 128);
            } else {
                v32 = *(v256_u *)v22;
                v33 = *(v256_u *)(((char *)(v22)) + 32);
                v28 = trunc128_256(v33);
                v29 = extract128_256(v33, 128);
                v30 = trunc128_256(v32);
                v31 = extract128_256(v32, 128);
            }
            *(v256_u *)(((char *)(v24)) + 32) = concat256_128(v29, v28);
            *(v256_u *)v24 = concat256_128(v31, v30);
            sub_144d9c130(((uint64_t)(v22)));
            goto L_1410ed7cd;
        }
    L_b10:
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
    L_1410ed7cd:
        this->f0x12a_16 = v18;
        this->f0x120_64 = (uint64_t)v24;
        this->f0x128_16 = v18;
        memset(v24, 0, v23);
    }
    v34 = (void *)v15->f0xf0_64;
    if (v34 != NULL) {
        v35 = sub_144f3aef0(v2->f0x9c_32);
        if (v35 != 0) {
            sub_145478af0(((void *)(v35 + 16)), *(uint32_u *)v34, *(uint32_u *)&g_14abbef40);
        }
    }
    v36 = sub_1410ed9f0(v2);
    v37 = sub_1410edac0(v2);
    this->f0x1bc_8 = (this->f0x1bc_8 & 0xfb) | ((((uint8_t)v9 ^ (uint8_t)v37) | (v8 ^ (uint8_t)v36)) << 2);
    v38 = *(uint32_u *)sub_1410eda30(((struct s_1401513b0_33 *)(v15)), v2->f0x9c_32);
    v39 = (void *)v15->f0xb8_64;
    if (v39 == NULL) {
        v40 = 0;
    } else {
        v40 = *(uint32_u *)v39;
    }
    v41 = this->f0x1bc_8;
    v42 = (v41 & 0xfd) | (((v40 != v13) | ((v41 & 2) >> 1) | (v38 != v14)) << 1);
    this->f0x1bc_8 = v42;
    this->f0x190_32 = v38;
    this->f0x1bc_8 = (v42 & 0xbf) | ((((((uint32_t)1 << ((uint8_t)v10 & 0x1f)) & v15->f0x104_32) != 0) & (v10 < 21)) << 6);
    return;
}

int32_t sub_1410ed9f0(struct s_1410ed9f0_0 *a1)
{
    struct s_1410ed9f0_32 *v1;
    struct s_1410edb00_0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1410ed9f0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1410edb00_0 *)sub_1452e3580(((struct class_146628a10 *)(v1->f0x650_64)));
            if (v2 != NULL) {
                return sub_1410edb00(v2);
            }
        }
    }
    return 0;
}

void *sub_1410eda30(struct s_1410eda30_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1410eda30_32 *v2;
    struct s_144e409c0_0 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_28;

    v1 = (void *)a1->f0xd0_64;
    if (v1 == NULL || *(uint32_u *)v1 == 0) {
        return ((char *)((void *)a1)) + 16;
    }
    v2 = (struct s_1410eda30_32 *)sub_144dd7510(a2);
    if (v2 != NULL) {
        v3 = (struct s_144e409c0_0 *)sub_144db7a10(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_144e409c0(v3, &local_28);
            v4 = local_28;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (0.0625f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                return (void *)a1->f0xd0_64;
            }
        }
    }
    return ((char *)((void *)a1)) + 16;
}

int32_t sub_1410edac0(struct s_1410edac0_0 *a1)
{
    struct s_1410edac0_32 *v1;
    struct s_1410edbd0_0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1410edac0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1410edbd0_0 *)sub_1452e3580(((struct class_146628a10 *)(v1->f0x650_64)));
            if (v2 != NULL) {
                return sub_1410edbd0(v2);
            }
        }
    }
    return 0;
}

int8_t sub_1410edb00(struct s_1410edb00_0 *a1)
{
    uint64_t v1, v4, v11;
    struct s_1410edb00_32 *v2;
    uint32_t v3, v6, v7;
    struct s_1410edb00_33 *v5;
    void *v8;
    struct s_140d4a2b0_0 *v9;
    uint8_t v10;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1410edb00_32 *)sub_14525f2c0(a1, ((void *)(v1)));
    if ((v2->f0xfa_8 & 0x40) != 0) {
        return 1;
    }
    v3 = a1->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 0;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32));
    v10 = *(uint8_t *)(((char *)((void *)v9)) + 48);
    if (v10 != 3) {
        if (v10 != 2) {
            return 0;
        }
    } else {
        v9 = (struct s_140d4a2b0_0 *)sub_140d4a2b0(v9, __noarg, ((uint64_t)(v5)));
        if (v9 == NULL) {
            return 0;
        }
    }
    v11 = sub_144ee72e0(v9);
    return (uint8_t)v11 ^ 1;
}
