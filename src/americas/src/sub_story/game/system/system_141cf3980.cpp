#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cf3980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/audio/audio_1418ab570.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t class_1465aac30::vf33()
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v7;
    struct s_141cf3980_32 *v8;
    struct s_141307e40_0 *v9;
    uint32_t v10, v13, v14, v16, v19, v20, v22, v25, v26, v28, v31, v32, v34, v37, v38, v40, v43, v44,
        v46, v49, v50;
    uint64_t v11, v17, v23, v29, v35, v41, v47;
    struct s_141cf3980_33 *v12;
    void *v15, *v21, *v27, *v33, *v39, *v45, *v51;
    struct s_141cf3980_34 *v18;
    struct s_141cf3980_35 *v24;
    struct s_141cf3980_36 *v30;
    struct s_141cf3980_37 *v36;
    struct s_141cf3980_38 *v42;
    struct s_141cf3980_39 *v48;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 1688)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 1696)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    this->f0x6f0_32 = 0;
    this->f0x6fc_64 = 0xff7fffff;
    this->f0x715_8 = this->f0x715_8 & 0xe3;
    this->f0x280_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 608) = v256(0, 0, 0, 0);
    this->f0x288_8 = this->f0x288_8 & 0xfe;
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    this->f0x2b0_32 = 0;
    this->f0x2b8_8 = this->f0x2b8_8 & 0xfe;
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    this->f0x2e0_32 = 0;
    this->f0x2e8_8 = this->f0x2e8_8 & 0xfe;
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    this->f0x310_32 = 0;
    this->f0x318_8 = this->f0x318_8 & 0xfe;
    this->f0x340_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0, 0, 0, 0);
    this->f0x348_8 = this->f0x348_8 & 0xfe;
    this->f0x370_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    this->f0x378_8 = this->f0x378_8 & 0xfe;
    this->f0x3a0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 896) = v256(0, 0, 0, 0);
    this->f0x3a8_8 = this->f0x3a8_8 & 0xfe;
    this->f0x3d0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 944) = v256(0, 0, 0, 0);
    this->f0x3d8_8 = this->f0x3d8_8 & 0xfe;
    this->f0x400_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 992) = v256(0, 0, 0, 0);
    this->f0x408_8 = this->f0x408_8 & 0xfe;
    this->f0x430_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1040) = v256(0, 0, 0, 0);
    this->f0x438_8 = this->f0x438_8 & 0xfe;
    this->f0x460_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1088) = v256(0, 0, 0, 0);
    this->f0x468_8 = this->f0x468_8 & 0xfe;
    this->f0x490_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1136) = v256(0, 0, 0, 0);
    this->f0x498_8 = this->f0x498_8 & 0xfe;
    this->f0x4c0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1184) = v256(0, 0, 0, 0);
    this->f0x4c8_8 = this->f0x4c8_8 & 0xfe;
    this->f0x4f0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v256(0, 0, 0, 0);
    this->f0x4f8_8 = this->f0x4f8_8 & 0xfe;
    this->f0x520_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1280) = v256(0, 0, 0, 0);
    this->f0x528_8 = this->f0x528_8 & 0xfe;
    sub_1418ab570(this);
    this->f0x578_64 = 0;
    this->f0x580_64 = 0xffffffff00000000;
    this->f0x588_32 = 0;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 1704)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 1712)));
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 1720)));
    if (v5 != NULL) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 1736)));
    if (v6 != NULL) {
        sub_1409519a0(v6, 1, 0x7585d45d);
    }
    this->f0x6d0_32 = 0;
    v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 1728)));
    if (v7 != NULL) {
        sub_1409519a0(v7, 1, 0x7585d45d);
    }
    this->f0x6d8_32 = 0;
    this->f0xba0_64 = 0;
    this->f0x714_8 = 0;
    this->f0x690_64 = 0;
    this->f0x715_8 = this->f0x715_8 & 0x9f;
    this->f0x704_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2256) = v256(0, 0, 0, 0);
    this->f0x8f0_32 = 0;
    this->f0x8f4_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2304) = v256(0, 0, 0, 0);
    this->f0x920_32 = 0;
    this->f0x924_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v256(0, 0, 0, 0);
    this->f0x950_32 = 0;
    this->f0x954_64 = 0xffffffff;
    this->f0x980_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2400) = v256(0, 0, 0, 0);
    this->f0x984_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2448) = v256(0, 0, 0, 0);
    this->f0x9b0_32 = 0;
    this->f0x9b4_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    this->f0x9e0_32 = 0;
    this->f0x9e4_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2544) = v256(0, 0, 0, 0);
    this->f0xa10_32 = 0;
    this->f0xa14_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2592) = v256(0, 0, 0, 0);
    this->f0xa40_32 = 0;
    this->f0xa44_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2640) = v256(0, 0, 0, 0);
    this->f0xa70_32 = 0;
    this->f0xa74_64 = 0xffffffff;
    this->f0xaa0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2688) = v256(0, 0, 0, 0);
    this->f0xaa4_64 = 0xffffffff;
    this->f0xad0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2736) = v256(0, 0, 0, 0);
    this->f0xad4_64 = 0xffffffff;
    this->f0xb00_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2784) = v256(0, 0, 0, 0);
    this->f0xb04_64 = 0xffffffff;
    this->f0xb30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2832) = v256(0, 0, 0, 0);
    this->f0xb34_64 = 0xffffffff;
    this->f0xb60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2880) = v256(0, 0, 0, 0);
    this->f0xb64_64 = 0xffffffff;
    this->f0xb90_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2928) = v256(0, 0, 0, 0);
    this->f0xb94_64 = 0xffffffff;
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xd6c5cd74, 0.0f);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xa849395f, 0.0f);
    v8 = (struct s_141cf3980_32 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
    if (sub_1453df200(v8->f0x30_8) != 0) {
        v9 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v9 != NULL) {
            sub_141307e40(v9, v8);
        }
    }
    v10 = this->f0x540_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 != NULL) {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) == v10 >> 22 && (v14 = v12->f0x30_32, (v13 & v14) == v14)) {
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    sub_141cf41e0(this, ((struct s_1400016d0_33 *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32)), 0);
                }
            }
        }
    }
    v16 = this->f0x544_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 != 0x1ffff) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 != NULL) {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) == v16 >> 22 && (v20 = v18->f0x30_32, (v19 & v20) == v20)) {
                v21 = (void *)v18->f0x0_64;
                if (v21 != NULL) {
                    sub_141cf41e0(this, ((struct s_1400016d0_33 *)(((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32)), 1);
                }
            }
        }
    }
    v22 = this->f0x548_32;
    v23 = (uint64_t)v22 & 0x1ffff;
    if (v23 != 0x1ffff) {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 != NULL) {
            v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            if (((v25 >> 17) & 0x3ff) == v22 >> 22 && (v26 = v24->f0x30_32, (v25 & v26) == v26)) {
                v27 = (void *)v24->f0x0_64;
                if (v27 != NULL) {
                    sub_141cf41e0(this, ((struct s_1400016d0_33 *)(((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32)), 2);
                }
            }
        }
    }
    v28 = this->f0x54c_32;
    v29 = (uint64_t)v28 & 0x1ffff;
    if (v29 != 0x1ffff) {
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
        if (v30 != NULL) {
            v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
            if (((v31 >> 17) & 0x3ff) == v28 >> 22 && (v32 = v30->f0x30_32, (v31 & v32) == v32)) {
                v33 = (void *)v30->f0x0_64;
                if (v33 != NULL) {
                    sub_141cf41e0(this, ((struct s_1400016d0_33 *)(((char *)(v33)) + (uint32_t)v29 * v30->f0x8_32)), 3);
                }
            }
        }
    }
    v34 = this->f0x550_32;
    v35 = (uint64_t)v34 & 0x1ffff;
    if (v35 != 0x1ffff) {
        v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
        if (v36 != NULL) {
            v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
            if (((v37 >> 17) & 0x3ff) == v34 >> 22 && (v38 = v36->f0x30_32, (v37 & v38) == v38)) {
                v39 = (void *)v36->f0x0_64;
                if (v39 != NULL) {
                    sub_141cf41e0(this, ((struct s_1400016d0_33 *)(((char *)(v39)) + (uint32_t)v35 * v36->f0x8_32)), 4);
                }
            }
        }
    }
    v40 = this->f0x554_32;
    v41 = (uint64_t)v40 & 0x1ffff;
    if (v41 != 0x1ffff) {
        v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
        if (v42 != NULL) {
            v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
            if (((v43 >> 17) & 0x3ff) == v40 >> 22 && (v44 = v42->f0x30_32, (v43 & v44) == v44)) {
                v45 = (void *)v42->f0x0_64;
                if (v45 != NULL) {
                    sub_141cf41e0(this, ((struct s_1400016d0_33 *)(((char *)(v45)) + (uint32_t)v41 * v42->f0x8_32)), 5);
                }
            }
        }
    }
    v46 = this->f0x558_32;
    v47 = (uint64_t)v46 & 0x1ffff;
    if (v47 == 0x1ffff) {
        return v47;
    }
    v48 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
    if (v48 == NULL) {
        return v47;
    }
    v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
    if (((v49 >> 17) & 0x3ff) == v46 >> 22 && (v50 = v48->f0x30_32, (v49 & v50) == v50)) {
        v51 = (void *)v48->f0x0_64;
        if (v51 != NULL) {
            return sub_141cf41e0(this, ((struct s_1400016d0_33 *)(((char *)(v51)) + (uint32_t)v47 * v48->f0x8_32)), 6);
        }
    }
    return v47;
}

uint64_t sub_141cf41e0(void *a1, struct s_141cf41e0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_141cf41e0_32 *v4;
    struct s_141307e40_0 *v7;

    v1 = (uint64_t)a1 + ((uint64_t)a3 << 2) + 1344;
    v2 = *(uint32_u *)v1;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return v3;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return v3;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return v3;
    }
    v3 = (uint32_t)v3 * v4->f0x8_32 + v4->f0x0_64;
    if (v3 != (uint64_t)a2) {
        return v3;
    }
    if (a2->f0x30_8 == 4) {
        v3 = ((uint64_t)(sub_1453df200(4)));
        if (v3 != 0) {
            v7 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1499fc918));
            if (v7 != NULL) {
                v3 = sub_141307e40(v7, a2);
            }
        }
    }
    *(uint32_u *)v1 = 0x1ffff;
    return v3;
}
