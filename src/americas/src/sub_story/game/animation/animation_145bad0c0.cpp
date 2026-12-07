#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/stats/stats_140986c20.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf9120.h"
#include "americas/src/sub_story/game/stats/stats_1420c6f90.h"
#include "americas/src/sub_story/game/animation/animation_144353b10.h"
#include "americas/src/sub_story/game/animation/animation_144353b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14586eda0.h"
#include "americas/src/sub_story/game/animation/animation_145873f80.h"

struct class_1465e2470 *class_1465e2470::ctor()
{
    this->vt = ((struct class_1465e2470_vtbl *)((void *)&g_1465e2470));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x20_8 = 1;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x38_8 = 1;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x50_8 = 1;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x68_8 = 1;
    this->sub_145bad120((uint64_t)(__noarg));
    return this;
}

void class_1465e2470::sub_145bad120(uint64_t x1)
{
    uint16_t v1, v12, v14, v26, v37, v39, v50;
    struct s_145bad120_32 *v2, *v4, *v10, *v13;
    uint64_t v3, v5, v9, v16, v18, v21, v23, v29, v31, v41, v43, v47;
    void *v6, *v11, *v19, *v25, *v32, *v36, *v44, *v49;
    uint32_t v7, v20, v33, v45;
    struct class_1465e2430 *v8;
    struct s_145bad120_33 *v15, *v17, *v24, *v27, *v28, *v30, *v35, *v38;
    struct class_1465e2450 *v22;
    struct class_1465e2450 *v34;
    struct s_145bad120_34 *v40, *v42, *v48, *v51;
    struct class_1465e8960 *v46;

    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (struct s_145bad120_32 *)this->f0x10_64;
        v3 = v1;
        v4 = v2;
        do {
            v5 = v3 >> 1;
            v6 = ((char *)((void *)v4)) + (v5 << 4);
            v7 = *(uint32_u *)v6;
            v3 = v7 > 0xe4df46d4 ? v5 : ~v5 + v3;
            v4 = (struct s_145bad120_32 *)(v7 < 0xe4df46d5 ? (uint64_t)v6 + 16 : (uint64_t)v4);
        } while ((int64_t)v3 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == 0xe4df46d5 && v4->f0x8_64 != 0) goto L_b9;
    }
    v8 = (struct class_1465e2430 *)sub_144f97130(80);
    if (v8 == NULL) {
        v9 = v1;
    } else {
        ((struct class_1465e2430 *)(v8))->ctor(1);
        v9 = this->f0x18_16;
    }
    this->f0x8_8 = 0;
    if ((uint16_t)v9 == this->f0x1a_16) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 16)), (uint64_t)(uint16_t)v9 + 16, (uint16_t)v9);
        v9 = this->f0x18_16;
    }
    v10 = (struct s_145bad120_32 *)this->f0x10_64;
    this->f0x18_16 = v9 + 1;
    v11 = ((char *)((void *)v10)) + ((uint32_t)(uint16_t)v9 << 4);
    *(uint32_u *)v11 = 0xe4df46d5;
    *(ptr_u *)(((char *)(v11)) + 8) = v8;
    if (this->f0x8_8 == 0) {
        v12 = this->f0x18_16;
        if (v12 != 0) {
            v13 = (struct s_145bad120_32 *)this->f0x10_64;
            sub_140a03670(((struct s_140a03670_0 *)(v13)), ((struct s_140a03670_0 *)(((char *)((void *)v13)) + ((uint32_t)v12 << 4))), v12);
        }
        this->f0x8_8 = 1;
    }
L_b9:
    v14 = this->f0x30_16;
    if (v14 != 0) {
        v15 = (struct s_145bad120_33 *)this->f0x28_64;
        v16 = v14;
        v17 = v15;
        do {
            v18 = v16 >> 1;
            v19 = ((char *)((void *)v17)) + (v18 << 4);
            v20 = *(uint32_u *)v19;
            v16 = v20 > 0x4d7a5336 ? v18 : ~v18 + v16;
            v17 = (struct s_145bad120_33 *)(v20 < 0x4d7a5337 ? (uint64_t)v19 + 16 : (uint64_t)v17);
        } while ((int64_t)v16 > 0);
        if ((uint64_t)v17 != (uint64_t)v15 + ((uint32_t)v14 << 4) && v17->f0x0_32 == 0x4d7a5337 && v17->f0x8_64 != 0) {
            v21 = v14;
            goto L_b18;
        }
    }
    v22 = (struct class_1465e2450 *)sub_144f97130(240);
    if (v22 == NULL) {
        v23 = v14;
    } else {
        ((struct class_1465e2450 *)(v22))->ctor(1);
        v23 = this->f0x30_16;
    }
    this->f0x20_8 = 0;
    if ((uint16_t)v23 == this->f0x32_16) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 40)), (uint64_t)(uint16_t)v23 + 16, (uint16_t)v23);
        v23 = this->f0x30_16;
    }
    v24 = (struct s_145bad120_33 *)this->f0x28_64;
    this->f0x30_16 = v23 + 1;
    v25 = ((char *)((void *)v24)) + ((uint32_t)(uint16_t)v23 << 4);
    *(uint32_u *)v25 = 0x4d7a5337;
    *(ptr_u *)(((char *)(v25)) + 8) = v22;
    v26 = this->f0x30_16;
    if (this->f0x20_8 != 0) {
        v21 = v26;
    } else {
        if (v26 == 0) {
            v21 = 0;
        } else {
            v27 = (struct s_145bad120_33 *)this->f0x28_64;
            sub_140a03670(((struct s_140a03670_0 *)(v27)), ((struct s_140a03670_0 *)(((char *)((void *)v27)) + ((uint32_t)v26 << 4))), v26);
            v21 = this->f0x30_16;
        }
        this->f0x20_8 = 1;
    }
L_b18:
    if ((uint16_t)v21 != 0) {
        v28 = (struct s_145bad120_33 *)this->f0x28_64;
        v29 = (uint16_t)v21;
        v30 = v28;
        do {
            v31 = v29 >> 1;
            v32 = ((char *)((void *)v30)) + (v31 << 4);
            v33 = *(uint32_u *)v32;
            v29 = v33 > 0x741229 ? v31 : ~v31 + v29;
            v30 = (struct s_145bad120_33 *)(v33 < 0x74122a ? (uint64_t)v32 + 16 : (uint64_t)v30);
        } while ((int64_t)v29 > 0);
        if ((uint64_t)v30 != (uint64_t)v28 + ((uint32_t)(uint16_t)v21 << 4) && v30->f0x0_32 == 0x74122a && v30->f0x8_64 != 0) goto L_b30;
    }
    v34 = (struct class_1465e2450 *)sub_144f97130(240);
    if (v34 != NULL) {
        ((struct class_1465e2450 *)(v34))->ctor(1);
        v21 = this->f0x30_16;
    }
    this->f0x20_8 = 0;
    if ((uint16_t)v21 == this->f0x32_16) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 40)), (uint64_t)(uint16_t)v21 + 16, (uint16_t)v21);
        v21 = this->f0x30_16;
    }
    v35 = (struct s_145bad120_33 *)this->f0x28_64;
    this->f0x30_16 = v21 + 1;
    v36 = ((char *)((void *)v35)) + ((uint32_t)(uint16_t)v21 << 4);
    *(uint32_u *)v36 = 0x74122a;
    *(ptr_u *)(((char *)(v36)) + 8) = v34;
    if (this->f0x20_8 == 0) {
        v37 = this->f0x30_16;
        if (v37 != 0) {
            v38 = (struct s_145bad120_33 *)this->f0x28_64;
            sub_140a03670(((struct s_140a03670_0 *)(v38)), ((struct s_140a03670_0 *)(((char *)((void *)v38)) + ((uint32_t)v37 << 4))), v37);
        }
        this->f0x20_8 = 1;
    }
L_b30:
    v39 = this->f0x48_16;
    if (v39 != 0) {
        v40 = (struct s_145bad120_34 *)this->f0x40_64;
        v41 = v39;
        v42 = v40;
        do {
            v43 = v41 >> 1;
            v44 = ((char *)((void *)v42)) + (v43 << 4);
            v45 = *(uint32_u *)v44;
            v41 = v45 > 0xaa2b639a ? v43 : ~v43 + v41;
            v42 = (struct s_145bad120_34 *)(v45 < 0xaa2b639b ? (uint64_t)v44 + 16 : (uint64_t)v42);
        } while ((int64_t)v41 > 0);
        if ((uint64_t)v42 != (uint64_t)v40 + ((uint32_t)v39 << 4) && v42->f0x0_32 == 0xaa2b639b && v42->f0x8_64 != 0) {
            return;
        }
    }
    v46 = (struct class_1465e8960 *)sub_144f97130(16);
    if (v46 == NULL) {
        v47 = v39;
    } else {
        v46->vt = ((struct class_1465e8960_vtbl *)((void *)&g_1465e8960));
        sub_1457f6d10(((struct class_14662f2f0 *)(v46)));
        v47 = this->f0x48_16;
    }
    this->f0x38_8 = 0;
    if ((uint16_t)v47 == this->f0x4a_16) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)(uint16_t)v47 + 16, (uint16_t)v47);
        v47 = this->f0x48_16;
    }
    v48 = (struct s_145bad120_34 *)this->f0x40_64;
    this->f0x48_16 = v47 + 1;
    v49 = ((char *)((void *)v48)) + ((uint32_t)(uint16_t)v47 << 4);
    *(uint32_u *)v49 = 0xaa2b639b;
    *(ptr_u *)(((char *)(v49)) + 8) = v46;
    if (this->f0x38_8 != 0) {
        return;
    }
    v50 = this->f0x48_16;
    if (v50 != 0) {
        v51 = (struct s_145bad120_34 *)this->f0x40_64;
        sub_140a03670(((struct s_140a03670_0 *)(v51)), ((struct s_140a03670_0 *)(((char *)((void *)v51)) + ((uint32_t)v50 << 4))), v50);
    }
    this->f0x38_8 = 1;
    return;
}
