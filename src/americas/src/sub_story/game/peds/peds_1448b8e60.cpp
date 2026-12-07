#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1453c8090.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/system/system_145b34b70.h"

struct class_146692f10 *sub_1448b8e60(void)
{
    struct class_146692f10 *v1;

    v1 = (struct class_146692f10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1056, 8);
    if (v1 != NULL) {
        ((struct class_146692f10 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448b8e90(uint64_t a1, struct class_146692f10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692f10 *)(a2))->ctor(); return;
}

struct class_146692f10 *class_146692f10::ctor()
{
    ((struct class_146692eb0 *)((struct class_146692eb0 *)this))->ctor();
    this->vt = ((struct class_146692f10_vtbl *)((void *)&g_146692f10));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x40_64 = (uint64_t)&g_14671df78;
    this->f0x58_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_64 = (uint64_t)&g_14671df88;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_64 = (uint64_t)&g_14671df88;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_64 = (uint64_t)&g_14671df98;
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 408) = 0;
    this->f0x1a8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_64 = (uint64_t)&g_14671df48;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x238_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 576) = 0;
    this->f0x250_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x268_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_64 = (uint64_t)&g_14671df48;
    *(uint128_u *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_64 = (uint64_t)&g_14671df28;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0x2c8_64 = (uint64_t)&g_14671df28;
    *(uint128_u *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 744) = 0;
    this->f0x2f8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 768) = 0;
    this->f0x310_64 = (uint64_t)&g_14671df08;
    *(uint128_u *)(((char *)((void *)this)) + 792) = 0;
    this->f0x328_64 = (uint64_t)&g_14671df08;
    *(uint128_u *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    this->f0x358_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 864) = 0;
    this->f0x370_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 888) = 0;
    this->f0x388_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 912) = 0;
    this->f0x3a0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 936) = 0;
    this->f0x3b8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 960) = 0;
    this->f0x3d0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 984) = 0;
    this->f0x3e8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1008) = 0;
    this->f0x400_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1032) = 0;
    this->f0x418_64 = 0;
    return this;
}

struct class_146692eb0 *class_146692eb0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692eb0_vtbl *)((void *)&g_146692eb0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_14659e650 *class_14671df08__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de6d68));
}

struct class_14659e650 *class_14671df28__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de6ee8));
}

struct class_14659e650 *class_14671df98__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de73b8));
}

struct class_14659e650 *class_14671df78__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de7238));
}

struct class_14671df68 *class_14671df68::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671df68_vtbl *)((void *)&g_14671df68));
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14671df68__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de7218));
}

struct class_146692f10 *class_146692f10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_146692f10__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea988;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8f98 + 104));
        *(uint64_u *)&g_149fea988 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692f10__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8f98));
}

uint64_t class_146692f10__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea990;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8f98 + 104));
        *(uint64_u *)&g_149fea990 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692f10__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea998;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8f98 + 104));
        *(uint64_u *)&g_149fea998 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146692f10::dtor()
{
    void *v1, *v2, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38, *v41, *v44, *v47,
        *v50, *v53, *v56, *v59, *v62, *v65, *v68, *v71, *v74, *v77, *v80, *v83, *v86, *v89, *v92;
    uint32_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57,
        v60, v63, v66, v69, v72, v75, v78, v81, v84, v87, v90, v93;
    uint64_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v58,
        v61, v64, v67, v70, v73, v76, v79, v82, v85, v88, v91, v94;

    this->vt = ((struct class_146692f10_vtbl *)((void *)&g_146692f10));
    v1 = (void *)this->f0x418_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x400_64 = (uint64_t)&g_14671def8;
    v2 = (void *)this->f0x410_64;
    v3 = this->f0x40c_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v2 = (void *)this->f0x410_64;
    }
    this->f0x40c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x408_32 = 0;
    this->f0x410_64 = 0;
    this->f0x3e8_64 = (uint64_t)&g_14671def8;
    v5 = (void *)this->f0x3f8_64;
    v6 = this->f0x3f4_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
        v5 = (void *)this->f0x3f8_64;
    }
    this->f0x3f4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x3f0_32 = 0;
    this->f0x3f8_64 = 0;
    this->f0x3d0_64 = (uint64_t)&g_14671def8;
    v8 = (void *)this->f0x3e0_64;
    v9 = this->f0x3dc_32;
    if (v9 != 0) {
        v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        do {
            VCALL(v8, 0)(v8, 0);
            v8 = ((char *)(v8)) + 24;
            v10 = v10 - 24;
        } while (v10 != 0);
        v8 = (void *)this->f0x3e0_64;
    }
    this->f0x3dc_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = 0;
    this->f0x3b8_64 = (uint64_t)&g_14671def8;
    v11 = (void *)this->f0x3c8_64;
    v12 = this->f0x3c4_32;
    if (v12 != 0) {
        v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
        do {
            VCALL(v11, 0)(v11, 0);
            v11 = ((char *)(v11)) + 24;
            v13 = v13 - 24;
        } while (v13 != 0);
        v11 = (void *)this->f0x3c8_64;
    }
    this->f0x3c4_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x3c0_32 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3a0_64 = (uint64_t)&g_14671def8;
    v14 = (void *)this->f0x3b0_64;
    v15 = this->f0x3ac_32;
    if (v15 != 0) {
        v16 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 24;
            v16 = v16 - 24;
        } while (v16 != 0);
        v14 = (void *)this->f0x3b0_64;
    }
    this->f0x3ac_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x3a8_32 = 0;
    this->f0x3b0_64 = 0;
    this->f0x388_64 = (uint64_t)&g_14671def8;
    v17 = (void *)this->f0x398_64;
    v18 = this->f0x394_32;
    if (v18 != 0) {
        v19 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
        do {
            VCALL(v17, 0)(v17, 0);
            v17 = ((char *)(v17)) + 24;
            v19 = v19 - 24;
        } while (v19 != 0);
        v17 = (void *)this->f0x398_64;
    }
    this->f0x394_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0x390_32 = 0;
    this->f0x398_64 = 0;
    this->f0x370_64 = (uint64_t)&g_14671def8;
    v20 = (void *)this->f0x380_64;
    v21 = this->f0x37c_32;
    if (v21 != 0) {
        v22 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
        do {
            VCALL(v20, 0)(v20, 0);
            v20 = ((char *)(v20)) + 24;
            v22 = v22 - 24;
        } while (v22 != 0);
        v20 = (void *)this->f0x380_64;
    }
    this->f0x37c_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x378_32 = 0;
    this->f0x380_64 = 0;
    this->f0x358_64 = (uint64_t)&g_14671def8;
    v23 = (void *)this->f0x368_64;
    v24 = this->f0x364_32;
    if (v24 != 0) {
        v25 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4);
        do {
            VCALL(v23, 0)(v23, 0);
            v23 = ((char *)(v23)) + 24;
            v25 = v25 - 24;
        } while (v25 != 0);
        v23 = (void *)this->f0x368_64;
    }
    this->f0x364_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    this->f0x360_32 = 0;
    this->f0x368_64 = 0;
    this->f0x340_64 = (uint64_t)&g_14671def8;
    v26 = (void *)this->f0x350_64;
    v27 = this->f0x34c_32;
    if (v27 != 0) {
        v28 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4);
        do {
            VCALL(v26, 0)(v26, 0);
            v26 = ((char *)(v26)) + 24;
            v28 = v28 - 24;
        } while (v28 != 0);
        v26 = (void *)this->f0x350_64;
    }
    this->f0x34c_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    this->f0x348_32 = 0;
    this->f0x350_64 = 0;
    this->f0x328_64 = (uint64_t)&g_14671df08;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 816)));
    this->f0x310_64 = (uint64_t)&g_14671df08;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 792)));
    this->f0x2f8_64 = (uint64_t)&g_14671def8;
    v29 = (void *)this->f0x308_64;
    v30 = this->f0x304_32;
    if (v30 != 0) {
        v31 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
        do {
            VCALL(v29, 0)(v29, 0);
            v29 = ((char *)(v29)) + 24;
            v31 = v31 - 24;
        } while (v31 != 0);
        v29 = (void *)this->f0x308_64;
    }
    this->f0x304_32 = 0;
    if (v29 != NULL) {
        sub_144d9c130(((uint64_t)(v29)));
    }
    this->f0x300_32 = 0;
    this->f0x308_64 = 0;
    this->f0x2e0_64 = (uint64_t)&g_14671def8;
    v32 = (void *)this->f0x2f0_64;
    v33 = this->f0x2ec_32;
    if (v33 != 0) {
        v34 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4);
        do {
            VCALL(v32, 0)(v32, 0);
            v32 = ((char *)(v32)) + 24;
            v34 = v34 - 24;
        } while (v34 != 0);
        v32 = (void *)this->f0x2f0_64;
    }
    this->f0x2ec_32 = 0;
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    this->f0x2e8_32 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2c8_64 = (uint64_t)&g_14671df28;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 720)));
    this->f0x2b0_64 = (uint64_t)&g_14671df28;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 696)));
    this->f0x298_64 = (uint64_t)&g_14671df48;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 672)));
    this->f0x280_64 = (uint64_t)&g_14671def8;
    v35 = (void *)this->f0x290_64;
    v36 = this->f0x28c_32;
    if (v36 != 0) {
        v37 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 4);
        do {
            VCALL(v35, 0)(v35, 0);
            v35 = ((char *)(v35)) + 24;
            v37 = v37 - 24;
        } while (v37 != 0);
        v35 = (void *)this->f0x290_64;
    }
    this->f0x28c_32 = 0;
    if (v35 != NULL) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    this->f0x268_64 = (uint64_t)&g_14671def8;
    v38 = (void *)this->f0x278_64;
    v39 = this->f0x274_32;
    if (v39 != 0) {
        v40 = ((uint64_t)v39 << 3) + ((uint64_t)v39 << 4);
        do {
            VCALL(v38, 0)(v38, 0);
            v38 = ((char *)(v38)) + 24;
            v40 = v40 - 24;
        } while (v40 != 0);
        v38 = (void *)this->f0x278_64;
    }
    this->f0x274_32 = 0;
    if (v38 != NULL) {
        sub_144d9c130(((uint64_t)(v38)));
    }
    this->f0x270_32 = 0;
    this->f0x278_64 = 0;
    this->f0x250_64 = (uint64_t)&g_14671def8;
    v41 = (void *)this->f0x260_64;
    v42 = this->f0x25c_32;
    if (v42 != 0) {
        v43 = ((uint64_t)v42 << 3) + ((uint64_t)v42 << 4);
        do {
            VCALL(v41, 0)(v41, 0);
            v41 = ((char *)(v41)) + 24;
            v43 = v43 - 24;
        } while (v43 != 0);
        v41 = (void *)this->f0x260_64;
    }
    this->f0x25c_32 = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    this->f0x238_64 = (uint64_t)&g_14671def8;
    v44 = (void *)this->f0x248_64;
    v45 = this->f0x244_32;
    if (v45 != 0) {
        v46 = ((uint64_t)v45 << 3) + ((uint64_t)v45 << 4);
        do {
            VCALL(v44, 0)(v44, 0);
            v44 = ((char *)(v44)) + 24;
            v46 = v46 - 24;
        } while (v46 != 0);
        v44 = (void *)this->f0x248_64;
    }
    this->f0x244_32 = 0;
    if (v44 != NULL) {
        sub_144d9c130(((uint64_t)(v44)));
    }
    this->f0x240_32 = 0;
    this->f0x248_64 = 0;
    this->f0x220_64 = (uint64_t)&g_14671def8;
    v47 = (void *)this->f0x230_64;
    v48 = this->f0x22c_32;
    if (v48 != 0) {
        v49 = ((uint64_t)v48 << 3) + ((uint64_t)v48 << 4);
        do {
            VCALL(v47, 0)(v47, 0);
            v47 = ((char *)(v47)) + 24;
            v49 = v49 - 24;
        } while (v49 != 0);
        v47 = (void *)this->f0x230_64;
    }
    this->f0x22c_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(((uint64_t)(v47)));
    }
    this->f0x228_32 = 0;
    this->f0x230_64 = 0;
    this->f0x208_64 = (uint64_t)&g_14671def8;
    v50 = (void *)this->f0x218_64;
    v51 = this->f0x214_32;
    if (v51 != 0) {
        v52 = ((uint64_t)v51 << 3) + ((uint64_t)v51 << 4);
        do {
            VCALL(v50, 0)(v50, 0);
            v50 = ((char *)(v50)) + 24;
            v52 = v52 - 24;
        } while (v52 != 0);
        v50 = (void *)this->f0x218_64;
    }
    this->f0x214_32 = 0;
    if (v50 != NULL) {
        sub_144d9c130(((uint64_t)(v50)));
    }
    this->f0x210_32 = 0;
    this->f0x218_64 = 0;
    this->f0x1f0_64 = (uint64_t)&g_14671def8;
    v53 = (void *)this->f0x200_64;
    v54 = this->f0x1fc_32;
    if (v54 != 0) {
        v55 = ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4);
        do {
            VCALL(v53, 0)(v53, 0);
            v53 = ((char *)(v53)) + 24;
            v55 = v55 - 24;
        } while (v55 != 0);
        v53 = (void *)this->f0x200_64;
    }
    this->f0x1fc_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    this->f0x1d8_64 = (uint64_t)&g_14671def8;
    v56 = (void *)this->f0x1e8_64;
    v57 = this->f0x1e4_32;
    if (v57 != 0) {
        v58 = ((uint64_t)v57 << 3) + ((uint64_t)v57 << 4);
        do {
            VCALL(v56, 0)(v56, 0);
            v56 = ((char *)(v56)) + 24;
            v58 = v58 - 24;
        } while (v58 != 0);
        v56 = (void *)this->f0x1e8_64;
    }
    this->f0x1e4_32 = 0;
    if (v56 != NULL) {
        sub_144d9c130(((uint64_t)(v56)));
    }
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1c0_64 = (uint64_t)&g_14671df48;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 456)));
    this->f0x1a8_64 = (uint64_t)&g_14671def8;
    v59 = (void *)this->f0x1b8_64;
    v60 = this->f0x1b4_32;
    if (v60 != 0) {
        v61 = ((uint64_t)v60 << 3) + ((uint64_t)v60 << 4);
        do {
            VCALL(v59, 0)(v59, 0);
            v59 = ((char *)(v59)) + 24;
            v61 = v61 - 24;
        } while (v61 != 0);
        v59 = (void *)this->f0x1b8_64;
    }
    this->f0x1b4_32 = 0;
    if (v59 != NULL) {
        sub_144d9c130(((uint64_t)(v59)));
    }
    this->f0x1b0_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x190_64 = (uint64_t)&g_14671def8;
    v62 = (void *)this->f0x1a0_64;
    v63 = this->f0x19c_32;
    if (v63 != 0) {
        v64 = ((uint64_t)v63 << 3) + ((uint64_t)v63 << 4);
        do {
            VCALL(v62, 0)(v62, 0);
            v62 = ((char *)(v62)) + 24;
            v64 = v64 - 24;
        } while (v64 != 0);
        v62 = (void *)this->f0x1a0_64;
    }
    this->f0x19c_32 = 0;
    if (v62 != NULL) {
        sub_144d9c130(((uint64_t)(v62)));
    }
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x178_64 = (uint64_t)&g_14671df98;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 384)));
    this->f0x160_64 = (uint64_t)&g_14671df88;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 360)));
    this->f0x148_64 = (uint64_t)&g_14671df88;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 336)));
    this->f0x130_64 = (uint64_t)&g_14671def8;
    v65 = (void *)this->f0x140_64;
    v66 = this->f0x13c_32;
    if (v66 != 0) {
        v67 = ((uint64_t)v66 << 3) + ((uint64_t)v66 << 4);
        do {
            VCALL(v65, 0)(v65, 0);
            v65 = ((char *)(v65)) + 24;
            v67 = v67 - 24;
        } while (v67 != 0);
        v65 = (void *)this->f0x140_64;
    }
    this->f0x13c_32 = 0;
    if (v65 != NULL) {
        sub_144d9c130(((uint64_t)(v65)));
    }
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    this->f0x118_64 = (uint64_t)&g_14671def8;
    v68 = (void *)this->f0x128_64;
    v69 = this->f0x124_32;
    if (v69 != 0) {
        v70 = ((uint64_t)v69 << 3) + ((uint64_t)v69 << 4);
        do {
            VCALL(v68, 0)(v68, 0);
            v68 = ((char *)(v68)) + 24;
            v70 = v70 - 24;
        } while (v70 != 0);
        v68 = (void *)this->f0x128_64;
    }
    this->f0x124_32 = 0;
    if (v68 != NULL) {
        sub_144d9c130(((uint64_t)(v68)));
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->f0x100_64 = (uint64_t)&g_14671def8;
    v71 = (void *)this->f0x110_64;
    v72 = this->f0x10c_32;
    if (v72 != 0) {
        v73 = ((uint64_t)v72 << 3) + ((uint64_t)v72 << 4);
        do {
            VCALL(v71, 0)(v71, 0);
            v71 = ((char *)(v71)) + 24;
            v73 = v73 - 24;
        } while (v73 != 0);
        v71 = (void *)this->f0x110_64;
    }
    this->f0x10c_32 = 0;
    if (v71 != NULL) {
        sub_144d9c130(((uint64_t)(v71)));
    }
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    this->f0xe8_64 = (uint64_t)&g_14671def8;
    v74 = (void *)this->f0xf8_64;
    v75 = this->f0xf4_32;
    if (v75 != 0) {
        v76 = ((uint64_t)v75 << 3) + ((uint64_t)v75 << 4);
        do {
            VCALL(v74, 0)(v74, 0);
            v74 = ((char *)(v74)) + 24;
            v76 = v76 - 24;
        } while (v76 != 0);
        v74 = (void *)this->f0xf8_64;
    }
    this->f0xf4_32 = 0;
    if (v74 != NULL) {
        sub_144d9c130(((uint64_t)(v74)));
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0xd0_64 = (uint64_t)&g_14671def8;
    v77 = (void *)this->f0xe0_64;
    v78 = this->f0xdc_32;
    if (v78 != 0) {
        v79 = ((uint64_t)v78 << 3) + ((uint64_t)v78 << 4);
        do {
            VCALL(v77, 0)(v77, 0);
            v77 = ((char *)(v77)) + 24;
            v79 = v79 - 24;
        } while (v79 != 0);
        v77 = (void *)this->f0xe0_64;
    }
    this->f0xdc_32 = 0;
    if (v77 != NULL) {
        sub_144d9c130(((uint64_t)(v77)));
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xb8_64 = (uint64_t)&g_14671def8;
    v80 = (void *)this->f0xc8_64;
    v81 = this->f0xc4_32;
    if (v81 != 0) {
        v82 = ((uint64_t)v81 << 3) + ((uint64_t)v81 << 4);
        do {
            VCALL(v80, 0)(v80, 0);
            v80 = ((char *)(v80)) + 24;
            v82 = v82 - 24;
        } while (v82 != 0);
        v80 = (void *)this->f0xc8_64;
    }
    this->f0xc4_32 = 0;
    if (v80 != NULL) {
        sub_144d9c130(((uint64_t)(v80)));
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xa0_64 = (uint64_t)&g_14671def8;
    v83 = (void *)this->f0xb0_64;
    v84 = this->f0xac_32;
    if (v84 != 0) {
        v85 = ((uint64_t)v84 << 3) + ((uint64_t)v84 << 4);
        do {
            VCALL(v83, 0)(v83, 0);
            v83 = ((char *)(v83)) + 24;
            v85 = v85 - 24;
        } while (v85 != 0);
        v83 = (void *)this->f0xb0_64;
    }
    this->f0xac_32 = 0;
    if (v83 != NULL) {
        sub_144d9c130(((uint64_t)(v83)));
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0x88_64 = (uint64_t)&g_14671def8;
    v86 = (void *)this->f0x98_64;
    v87 = this->f0x94_32;
    if (v87 != 0) {
        v88 = ((uint64_t)v87 << 3) + ((uint64_t)v87 << 4);
        do {
            VCALL(v86, 0)(v86, 0);
            v86 = ((char *)(v86)) + 24;
            v88 = v88 - 24;
        } while (v88 != 0);
        v86 = (void *)this->f0x98_64;
    }
    this->f0x94_32 = 0;
    if (v86 != NULL) {
        sub_144d9c130(((uint64_t)(v86)));
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x70_64 = (uint64_t)&g_14671def8;
    v89 = (void *)this->f0x80_64;
    v90 = this->f0x7c_32;
    if (v90 != 0) {
        v91 = ((uint64_t)v90 << 3) + ((uint64_t)v90 << 4);
        do {
            VCALL(v89, 0)(v89, 0);
            v89 = ((char *)(v89)) + 24;
            v91 = v91 - 24;
        } while (v91 != 0);
        v89 = (void *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (v89 != NULL) {
        sub_144d9c130(((uint64_t)(v89)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x58_64 = (uint64_t)&g_14671def8;
    v92 = (void *)this->f0x68_64;
    v93 = this->f0x64_32;
    if (v93 != 0) {
        v94 = ((uint64_t)v93 << 3) + ((uint64_t)v93 << 4);
        do {
            VCALL(v92, 0)(v92, 0);
            v92 = ((char *)(v92)) + 24;
            v94 = v94 - 24;
        } while (v94 != 0);
        v92 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v92 != NULL) {
        sub_144d9c130(((uint64_t)(v92)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x40_64 = (uint64_t)&g_14671df68;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

uint64_t class_146692eb0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea958;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8ea0 + 104));
        *(uint64_u *)&g_149fea958 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692eb0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8ea0));
}

uint64_t class_146692eb0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea960;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8ea0 + 104));
        *(uint64_u *)&g_149fea960 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692eb0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea968;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8ea0 + 104));
        *(uint64_u *)&g_149fea968 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692ee0 *sub_1448ba420(void)
{
    struct class_146692ee0 *v1;

    v1 = (struct class_146692ee0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(280, 8);
    if (v1 != NULL) {
        ((struct class_146692ee0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448ba450(uint64_t a1, struct class_146692ee0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692ee0 *)(a2))->ctor(); return;
}

struct class_146692ee0 *class_146692ee0::ctor()
{
    uint128_t v1, v2;
    uint64_t v3, v4;

    ((struct class_146692eb0 *)((struct class_146692eb0 *)this))->ctor();
    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    this->vt = ((struct class_146692ee0_vtbl *)((void *)&g_146692ee0));
    this->f0x40_64 = 0x3f800000ffffffff;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 89) = v256(0, 0, 0, 0);
    this->f0x79_16 = 255;
    this->f0x7c_32 = 0;
    this->f0x80_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 132) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    v2 = (uint16_t)v1;
    this->f0xb0_32 = v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        this->f0xe8_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        this->f0xf0_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        this->f0xf8_64 = 0;
    }
    this->f0x100_64 = 0;
    sub_1453c8090(((struct s_14031bc70_0 *)(((char *)((void *)this)) + 264)));
    this->f0x110_64 = 0;
    return this;
}

struct class_146692ee0 *class_146692ee0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_146692ee0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea970;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8ec0 + 104));
        *(uint64_u *)&g_149fea970 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692ee0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8ec0));
}

uint64_t class_146692ee0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea978;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8ec0 + 104));
        *(uint64_u *)&g_149fea978 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692ee0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea980;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8ec0 + 104));
        *(uint64_u *)&g_149fea980 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146692ee0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146692ee0_vtbl *)((void *)&g_146692ee0));
    v1 = (void *)this->f0x100_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x110_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

struct class_146692eb0 *sub_1448ba750(void)
{
    struct class_146692eb0 *v1;

    v1 = (struct class_146692eb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146692eb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448ba780(uint64_t a1, struct class_146692eb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692eb0 *)(a2))->ctor(); return;
}

struct class_146692e80 *sub_1448ba790(void)
{
    struct class_146692e80 *v1;

    v1 = (struct class_146692e80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146692e80 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448ba7c0(uint64_t a1, struct class_146692e80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692e80 *)(a2))->ctor(); return;
}

struct class_146692e80 *class_146692e80::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692e80_vtbl *)((void *)&g_146692e80));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)this + 56)))->ctor();
    this->f0x50_32 = 0;
    return this;
}

struct class_146692e80 *class_146692e80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146692e80_vtbl *)((void *)&g_146692e80));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_146692e80__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea940;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8e78 + 104));
        *(uint64_u *)&g_149fea940 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692e80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8e78));
}

uint64_t class_146692e80__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea948;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8e78 + 104));
        *(uint64_u *)&g_149fea948 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692e80__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea950;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8e78 + 104));
        *(uint64_u *)&g_149fea950 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692e50 *sub_1448ba940(void)
{
    struct class_146692e50 *v1;

    v1 = (struct class_146692e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146692e50 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_146692e50__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea928;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8e48 + 104));
        *(uint64_u *)&g_149fea928 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692c90 *sub_1448ba9c0(void)
{
    struct class_146692c90 *v1;

    v1 = (struct class_146692c90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146692c90 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448ba9f0(uint64_t a1, struct class_146692c90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692c90 *)(a2))->ctor(); return;
}

struct class_146692c90 *class_146692c90::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692c90_vtbl *)((void *)&g_146692c90));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_8 = 0;
    this->f0x4c_32 = 0;
    return this;
}

struct class_146692c90 *class_146692c90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146692c90_vtbl *)((void *)&g_146692c90));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_146692c90__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea910;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8e20 + 104));
        *(uint64_u *)&g_149fea910 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692c90__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8e20));
}

uint64_t class_146692c90__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea918;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8e20 + 104));
        *(uint64_u *)&g_149fea918 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692c90__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea920;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8e20 + 104));
        *(uint64_u *)&g_149fea920 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692c30 *sub_1448bab80(void)
{
    struct class_146692c30 *v1;

    v1 = (struct class_146692c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_146692c30 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448babb0(uint64_t a1, struct class_146692c30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692c30 *)(a2))->ctor(); return;
}

struct class_146692c30 *class_146692c30::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692c30_vtbl *)((void *)&g_146692c30));
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0x13f800000;
    this->f0x88_32 = 0;
    return this;
}

struct class_14671b360 *class_14671b360::class_146692c30__deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t class_146692c30__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea8f8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8df0 + 104));
        *(uint64_u *)&g_149fea8f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692c30__vf2_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8df0));
}

uint64_t class_146692c30__vf3_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea900;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8df0 + 104));
        *(uint64_u *)&g_149fea900 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692c30__vf4_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea908;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8df0 + 104));
        *(uint64_u *)&g_149fea908 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
