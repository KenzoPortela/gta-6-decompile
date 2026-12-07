#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145bfada0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf9120.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dbb0.h"
#include "americas/src/sub_story/game/stats/stats_143b78d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b96a30.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145bfada0(void)
{
    struct class_14652f1d8 *v1;

    v1 = (struct class_14652f1d8 *)sub_144f97130(80);
    *(ptr_u *)&g_149298170 = v1;
    v1->vt = ((struct class_14652f1d8_vtbl *)((void *)&g_14652f1d8));
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v1->f0x8_8 = 1;
    v1->f0x28_64 = 0;
    v1->f0x30_32 = 0;
    v1->f0x20_8 = 1;
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0;
    v1->f0x38_8 = 1;
    ((struct class_14652f1d8 *)(v1))->sub_145bfae00((uint64_t)(1));
    ((struct class_14652f1d8 *)(*(uint64_u *)&g_149298170))->sub_145bfae70(); return;
}

void class_14652f1d8::sub_145bfae00(uint64_t x1)
{
    sub_145bfae20(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), ((uint64_t)(((char *)((void *)this)) + 8))); return;
}

void sub_145bfae20(struct s_144079490_0 *a1, uint64_t a2)
{
    sub_141795170(a1, ((void *)("common:/data/ai/searchpointsofinterest")), ((void *)("meta")), sub_145bfae60(), a2);
    return;
}

struct class_14659e650 *sub_145bfae60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c16b58));
}

void class_14652f1d8::sub_145bfae70()
{
    struct class_14652f1e0 *v1;
    uint16_t v2, v7, v12, v17, v22, v27, v32, v37, v42, v47, v52, v57, v62, v66;
    uint64_t v3, v8, v13, v18, v23, v28, v33, v38, v43, v48, v53, v58, v63;
    struct s_140a03670_0 *v4, *v9, *v14, *v19, *v24, *v29, *v34, *v39, *v44, *v49, *v54, *v59, *v64, *v67;
    void *v5, *v10, *v15, *v20, *v25, *v30, *v35, *v40, *v45, *v50, *v55, *v60, *v65;
    struct class_14652f1f0 *v6;
    struct class_14652f200 *v11;
    struct class_14652f210 *v16;
    struct class_14652f220 *v21;
    struct class_14652f230 *v26;
    struct class_14652f240 *v31;
    struct class_14652f250 *v36;
    struct class_14652f260 *v41;
    struct class_14652f270 *v46;
    struct class_14652f280 *v51;
    struct class_14652f290 *v56;
    struct class_14652f2a0 *v61;

    v1 = (struct class_14652f1e0 *)sub_144f97130(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14652f1e0_vtbl *)((void *)&g_14652f1e0));
    }
    this->f0x38_8 = 0;
    v2 = this->f0x48_16;
    if (v2 != this->f0x4a_16) {
        v3 = v2;
    } else {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v2 + 16, v2);
        v3 = this->f0x48_16;
    }
    v4 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v3 + 1;
    v5 = ((char *)((void *)v4)) + ((uint32_t)(uint16_t)v3 << 4);
    *(uint32_u *)v5 = 0x3d6addac;
    *(ptr_u *)(((char *)(v5)) + 8) = v1;
    v6 = (struct class_14652f1f0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(8, __noarg);
    if (v6 != NULL) {
        v6->vt = ((struct class_14652f1f0_vtbl *)((void *)&g_14652f1f0));
    }
    this->f0x38_8 = 0;
    v7 = this->f0x48_16;
    if (__builtin_expect(!!(v7 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v7 + 16, v7);
        v8 = this->f0x48_16;
    } else {
        v8 = v7;
    }
    v9 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v8 + 1;
    v10 = ((char *)((void *)v9)) + ((uint32_t)(uint16_t)v8 << 4);
    *(uint32_u *)v10 = 0x88461bf6;
    *(ptr_u *)(((char *)(v10)) + 8) = v6;
    v11 = (struct class_14652f200 *)sub_144f97130(8);
    if (v11 != NULL) {
        v11->vt = ((struct class_14652f200_vtbl *)((void *)&g_14652f200));
    }
    this->f0x38_8 = 0;
    v12 = this->f0x48_16;
    if (__builtin_expect(!!(v12 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v12 + 16, v12);
        v13 = this->f0x48_16;
    } else {
        v13 = v12;
    }
    v14 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v13 + 1;
    v15 = ((char *)((void *)v14)) + ((uint32_t)(uint16_t)v13 << 4);
    *(uint32_u *)v15 = 0x53426472;
    *(ptr_u *)(((char *)(v15)) + 8) = v11;
    v16 = (struct class_14652f210 *)sub_144f97130(8);
    if (v16 != NULL) {
        v16->vt = ((struct class_14652f210_vtbl *)((void *)&g_14652f210));
    }
    this->f0x38_8 = 0;
    v17 = this->f0x48_16;
    if (__builtin_expect(!!(v17 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v17 + 16, v17);
        v18 = this->f0x48_16;
    } else {
        v18 = v17;
    }
    v19 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v18 + 1;
    v20 = ((char *)((void *)v19)) + ((uint32_t)(uint16_t)v18 << 4);
    *(uint32_u *)v20 = 0xe98551d;
    *(ptr_u *)(((char *)(v20)) + 8) = v16;
    v21 = (struct class_14652f220 *)sub_144f97130(8);
    if (v21 != NULL) {
        v21->vt = ((struct class_14652f220_vtbl *)((void *)&g_14652f220));
    }
    this->f0x38_8 = 0;
    v22 = this->f0x48_16;
    if (__builtin_expect(!!(v22 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v22 + 16, v22);
        v23 = this->f0x48_16;
    } else {
        v23 = v22;
    }
    v24 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v23 + 1;
    v25 = ((char *)((void *)v24)) + ((uint32_t)(uint16_t)v23 << 4);
    *(uint32_u *)v25 = 0xe896db20;
    *(ptr_u *)(((char *)(v25)) + 8) = v21;
    v26 = (struct class_14652f230 *)sub_144f97130(8);
    if (v26 != NULL) {
        v26->vt = ((struct class_14652f230_vtbl *)((void *)&g_14652f230));
    }
    this->f0x38_8 = 0;
    v27 = this->f0x48_16;
    if (__builtin_expect(!!(v27 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v27 + 16, v27);
        v28 = this->f0x48_16;
    } else {
        v28 = v27;
    }
    v29 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v28 + 1;
    v30 = ((char *)((void *)v29)) + ((uint32_t)(uint16_t)v28 << 4);
    *(uint32_u *)v30 = 0xb1091b1d;
    *(ptr_u *)(((char *)(v30)) + 8) = v26;
    v31 = (struct class_14652f240 *)sub_144f97130(8);
    if (v31 != NULL) {
        v31->vt = ((struct class_14652f240_vtbl *)((void *)&g_14652f240));
    }
    this->f0x38_8 = 0;
    v32 = this->f0x48_16;
    if (__builtin_expect(!!(v32 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v32 + 16, v32);
        v33 = this->f0x48_16;
    } else {
        v33 = v32;
    }
    v34 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v33 + 1;
    v35 = ((char *)((void *)v34)) + ((uint32_t)(uint16_t)v33 << 4);
    *(uint32_u *)v35 = 0x8ef4ab10;
    *(ptr_u *)(((char *)(v35)) + 8) = v31;
    v36 = (struct class_14652f250 *)sub_144f97130(8);
    if (v36 != NULL) {
        v36->vt = ((struct class_14652f250_vtbl *)((void *)&g_14652f250));
    }
    this->f0x38_8 = 0;
    v37 = this->f0x48_16;
    if (__builtin_expect(!!(v37 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v37 + 16, v37);
        v38 = this->f0x48_16;
    } else {
        v38 = v37;
    }
    v39 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v38 + 1;
    v40 = ((char *)((void *)v39)) + ((uint32_t)(uint16_t)v38 << 4);
    *(uint32_u *)v40 = 0xeddf6250;
    *(ptr_u *)(((char *)(v40)) + 8) = v36;
    v41 = (struct class_14652f260 *)sub_144f97130(8);
    if (v41 != NULL) {
        v41->vt = ((struct class_14652f260_vtbl *)((void *)&g_14652f260));
    }
    this->f0x38_8 = 0;
    v42 = this->f0x48_16;
    if (__builtin_expect(!!(v42 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v42 + 16, v42);
        v43 = this->f0x48_16;
    } else {
        v43 = v42;
    }
    v44 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v43 + 1;
    v45 = ((char *)((void *)v44)) + ((uint32_t)(uint16_t)v43 << 4);
    *(uint32_u *)v45 = 0x6b030425;
    *(ptr_u *)(((char *)(v45)) + 8) = v41;
    v46 = (struct class_14652f270 *)sub_144f97130(8);
    if (v46 != NULL) {
        v46->vt = ((struct class_14652f270_vtbl *)((void *)&g_14652f270));
    }
    this->f0x38_8 = 0;
    v47 = this->f0x48_16;
    if (__builtin_expect(!!(v47 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v47 + 16, v47);
        v48 = this->f0x48_16;
    } else {
        v48 = v47;
    }
    v49 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v48 + 1;
    v50 = ((char *)((void *)v49)) + ((uint32_t)(uint16_t)v48 << 4);
    *(uint32_u *)v50 = 0x2bf204eb;
    *(ptr_u *)(((char *)(v50)) + 8) = v46;
    v51 = (struct class_14652f280 *)sub_144f97130(8);
    if (v51 != NULL) {
        v51->vt = ((struct class_14652f280_vtbl *)((void *)&g_14652f280));
    }
    this->f0x38_8 = 0;
    v52 = this->f0x48_16;
    if (__builtin_expect(!!(v52 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v52 + 16, v52);
        v53 = this->f0x48_16;
    } else {
        v53 = v52;
    }
    v54 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v53 + 1;
    v55 = ((char *)((void *)v54)) + ((uint32_t)(uint16_t)v53 << 4);
    *(uint32_u *)v55 = 0x3cf13f6e;
    *(ptr_u *)(((char *)(v55)) + 8) = v51;
    v56 = (struct class_14652f290 *)sub_144f97130(8);
    if (v56 != NULL) {
        v56->vt = ((struct class_14652f290_vtbl *)((void *)&g_14652f290));
    }
    this->f0x38_8 = 0;
    v57 = this->f0x48_16;
    if (__builtin_expect(!!(v57 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v57 + 16, v57);
        v58 = this->f0x48_16;
    } else {
        v58 = v57;
    }
    v59 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v58 + 1;
    v60 = ((char *)((void *)v59)) + ((uint32_t)(uint16_t)v58 << 4);
    *(uint32_u *)v60 = 0xf4e77708;
    *(ptr_u *)(((char *)(v60)) + 8) = v56;
    v61 = (struct class_14652f2a0 *)sub_144f97130(8);
    if (v61 != NULL) {
        v61->vt = ((struct class_14652f2a0_vtbl *)((void *)&g_14652f2a0));
    }
    this->f0x38_8 = 0;
    v62 = this->f0x48_16;
    if (__builtin_expect(!!(v62 == this->f0x4a_16), 0)) {
        sub_141cf9120(((struct s_140123730_33 *)(((char *)((void *)this)) + 64)), (uint64_t)v62 + 16, v62);
        v63 = this->f0x48_16;
    } else {
        v63 = v62;
    }
    v64 = (struct s_140a03670_0 *)this->f0x40_64;
    this->f0x48_16 = v63 + 1;
    v65 = ((char *)((void *)v64)) + ((uint32_t)(uint16_t)v63 << 4);
    *(uint32_u *)v65 = 0x706e7bb9;
    *(ptr_u *)(((char *)(v65)) + 8) = v61;
    if (this->f0x38_8 == 0) {
        v66 = this->f0x48_16;
        if (v66 != 0) {
            v67 = (struct s_140a03670_0 *)this->f0x40_64;
            sub_140a03670(v67, ((struct s_140a03670_0 *)(((char *)((void *)v67)) + ((uint32_t)v66 << 4))), v66);
        }
        this->f0x38_8 = 1;
    }
    return;
}
