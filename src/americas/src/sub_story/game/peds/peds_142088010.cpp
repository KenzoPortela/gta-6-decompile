#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142088010.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_1400c6300.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_14056e580.h"
#include "americas/src/sub_story/game/control/control_14199c8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653d6c0 *class_14653d6c0::ctor()
{
    ((struct class_14653d640 *)((struct class_14653d640 *)this))->ctor();
    this->vt = ((struct class_14653d6c0_vtbl *)((void *)&g_14653d6c0));
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x70_32 = 3;
    this->f0x74_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_32 = 3;
    this->f0x9c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0xc0_32 = 3;
    this->f0xc4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    this->f0xe8_32 = 3;
    this->f0xec_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x110_32 = 3;
    this->f0x114_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    this->f0x138_32 = 3;
    this->f0x13c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    this->f0x160_32 = 3;
    this->f0x164_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    this->f0x188_32 = 3;
    this->f0x18c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    this->f0x1b0_32 = 3;
    this->f0x1b4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 440) = v256(0, 0, 0, 0);
    this->f0x1d8_32 = 3;
    this->f0x1dc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    this->f0x200_32 = 3;
    this->f0x204_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v256(0, 0, 0, 0);
    this->f0x228_32 = 3;
    this->f0x22c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    this->f0x250_32 = 3;
    this->f0x254_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    this->f0x278_32 = 3;
    this->f0x27c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 640) = v256(0, 0, 0, 0);
    this->f0x2a0_32 = 3;
    this->f0x2a4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 680) = v256(0, 0, 0, 0);
    this->f0x2c8_32 = 3;
    this->f0x2cc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    this->f0x2f0_32 = 3;
    this->f0x2f4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 760) = v256(0, 0, 0, 0);
    this->f0x318_32 = 3;
    this->f0x31c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0, 0, 0, 0);
    this->f0x340_32 = 3;
    this->f0x344_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 840) = v256(0, 0, 0, 0);
    this->f0x368_32 = 3;
    this->f0x36c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 880) = v256(0, 0, 0, 0);
    this->f0x390_32 = 3;
    this->f0x394_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 920) = v256(0, 0, 0, 0);
    this->f0x3b8_32 = 3;
    this->f0x3bc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 960) = v256(0, 0, 0, 0);
    this->f0x3e0_32 = 3;
    this->f0x3e4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1000) = v256(0, 0, 0, 0);
    this->f0x408_32 = 3;
    this->f0x40c_8 = 0;
    return this;
}

struct class_14653d6c0 *class_14653d6c0::vf0(uint32_t a2)
{
    struct s_144d9c190_0 *v1;
    uint32_t v2, v6, v10, v14, v18, v22, v26, v30, v34, v38, v42, v46, v50, v54, v58, v62, v66, v70, v74,
        v78, v82, v86, v90, v94, v98, v100, v101, v102, v104;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v31, v32, v35, v36, v39,
        v40, v43, v44, v47, v48, v51, v52, v55, v56, v59, v60, v63, v64, v67, v68, v71, v72, v75, v76,
        v79, v80, v83, v84, v87, v88, v91, v92, v95, v96, v99, v103, v105;
    struct s_144d9c190_0 *v5;
    struct s_144d9c190_0 *v9;
    struct s_144d9c190_0 *v13;
    struct s_144d9c190_0 *v17;
    struct s_144d9c190_0 *v21;
    struct s_144d9c190_0 *v25;
    struct s_144d9c190_0 *v29;
    struct s_144d9c190_0 *v33;
    struct s_144d9c190_0 *v37;
    struct s_144d9c190_0 *v41;
    struct s_144d9c190_0 *v45;
    struct s_144d9c190_0 *v49;
    struct s_144d9c190_0 *v53;
    struct s_144d9c190_0 *v57;
    struct s_144d9c190_0 *v61;
    struct s_144d9c190_0 *v65;
    struct s_144d9c190_0 *v69;
    struct s_144d9c190_0 *v73;
    struct s_144d9c190_0 *v77;
    struct s_144d9c190_0 *v81;
    struct s_144d9c190_0 *v85;
    struct s_144d9c190_0 *v89;
    struct s_144d9c190_0 *v93;
    struct s_142088220_32 *v97;
    bool v106;

    this->vt = ((struct class_14653d6c0_vtbl *)((void *)&g_14653d6c0));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 1000)));
    v1 = (struct s_144d9c190_0 *)this->f0x400_64;
    v2 = this->f0x3fc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_144d9c180(v1);
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_144d9c190_0 *)this->f0x400_64;
    }
    this->f0x3fc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x3f8_32 = 0;
    this->f0x400_64 = 0;
    this->f0x3ec_32 = 0;
    v4 = this->f0x3f0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x3e8_32 = 0;
    this->f0x3f0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 960)));
    v5 = (struct s_144d9c190_0 *)this->f0x3d8_64;
    v6 = this->f0x3d4_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        do {
            sub_144d9c180(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = (struct s_144d9c190_0 *)this->f0x3d8_64;
    }
    this->f0x3d4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x3d0_32 = 0;
    this->f0x3d8_64 = 0;
    this->f0x3c4_32 = 0;
    v8 = this->f0x3c8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x3c0_32 = 0;
    this->f0x3c8_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 920)));
    v9 = (struct s_144d9c190_0 *)this->f0x3b0_64;
    v10 = this->f0x3ac_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 4;
        do {
            sub_144d9c180(v9);
            v9 = ((struct s_140003c80_0 *)(((char *)((void *)v9)) + 16));
            v11 = v11 - 16;
        } while (v11 != 0);
        v9 = (struct s_144d9c190_0 *)this->f0x3b0_64;
    }
    this->f0x3ac_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x3a8_32 = 0;
    this->f0x3b0_64 = 0;
    this->f0x39c_32 = 0;
    v12 = this->f0x3a0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x398_32 = 0;
    this->f0x3a0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 880)));
    v13 = (struct s_144d9c190_0 *)this->f0x388_64;
    v14 = this->f0x384_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 4;
        do {
            sub_144d9c180(v13);
            v13 = ((struct s_140003c80_0 *)(((char *)((void *)v13)) + 16));
            v15 = v15 - 16;
        } while (v15 != 0);
        v13 = (struct s_144d9c190_0 *)this->f0x388_64;
    }
    this->f0x384_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x380_32 = 0;
    this->f0x388_64 = 0;
    this->f0x374_32 = 0;
    v16 = this->f0x378_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x370_32 = 0;
    this->f0x378_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 840)));
    v17 = (struct s_144d9c190_0 *)this->f0x360_64;
    v18 = this->f0x35c_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 4;
        do {
            sub_144d9c180(v17);
            v17 = ((struct s_140003c80_0 *)(((char *)((void *)v17)) + 16));
            v19 = v19 - 16;
        } while (v19 != 0);
        v17 = (struct s_144d9c190_0 *)this->f0x360_64;
    }
    this->f0x35c_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0x358_32 = 0;
    this->f0x360_64 = 0;
    this->f0x34c_32 = 0;
    v20 = this->f0x350_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x348_32 = 0;
    this->f0x350_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 800)));
    v21 = (struct s_144d9c190_0 *)this->f0x338_64;
    v22 = this->f0x334_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 4;
        do {
            sub_144d9c180(v21);
            v21 = ((struct s_140003c80_0 *)(((char *)((void *)v21)) + 16));
            v23 = v23 - 16;
        } while (v23 != 0);
        v21 = (struct s_144d9c190_0 *)this->f0x338_64;
    }
    this->f0x334_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    this->f0x330_32 = 0;
    this->f0x338_64 = 0;
    this->f0x324_32 = 0;
    v24 = this->f0x328_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x320_32 = 0;
    this->f0x328_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 760)));
    v25 = (struct s_144d9c190_0 *)this->f0x310_64;
    v26 = this->f0x30c_32;
    if (v26 != 0) {
        v27 = (uint64_t)v26 << 4;
        do {
            sub_144d9c180(v25);
            v25 = ((struct s_140003c80_0 *)(((char *)((void *)v25)) + 16));
            v27 = v27 - 16;
        } while (v27 != 0);
        v25 = (struct s_144d9c190_0 *)this->f0x310_64;
    }
    this->f0x30c_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    this->f0x2fc_32 = 0;
    v28 = this->f0x300_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 720)));
    v29 = (struct s_144d9c190_0 *)this->f0x2e8_64;
    v30 = this->f0x2e4_32;
    if (v30 != 0) {
        v31 = (uint64_t)v30 << 4;
        do {
            sub_144d9c180(v29);
            v29 = ((struct s_140003c80_0 *)(((char *)((void *)v29)) + 16));
            v31 = v31 - 16;
        } while (v31 != 0);
        v29 = (struct s_144d9c190_0 *)this->f0x2e8_64;
    }
    this->f0x2e4_32 = 0;
    if (v29 != NULL) {
        sub_144d9c130(((uint64_t)(v29)));
    }
    this->f0x2e0_32 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2d4_32 = 0;
    v32 = this->f0x2d8_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    this->f0x2d0_32 = 0;
    this->f0x2d8_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 680)));
    v33 = (struct s_144d9c190_0 *)this->f0x2c0_64;
    v34 = this->f0x2bc_32;
    if (v34 != 0) {
        v35 = (uint64_t)v34 << 4;
        do {
            sub_144d9c180(v33);
            v33 = ((struct s_140003c80_0 *)(((char *)((void *)v33)) + 16));
            v35 = v35 - 16;
        } while (v35 != 0);
        v33 = (struct s_144d9c190_0 *)this->f0x2c0_64;
    }
    this->f0x2bc_32 = 0;
    if (v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    this->f0x2b8_32 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2ac_32 = 0;
    v36 = this->f0x2b0_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    this->f0x2a8_32 = 0;
    this->f0x2b0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 640)));
    v37 = (struct s_144d9c190_0 *)this->f0x298_64;
    v38 = this->f0x294_32;
    if (v38 != 0) {
        v39 = (uint64_t)v38 << 4;
        do {
            sub_144d9c180(v37);
            v37 = ((struct s_140003c80_0 *)(((char *)((void *)v37)) + 16));
            v39 = v39 - 16;
        } while (v39 != 0);
        v37 = (struct s_144d9c190_0 *)this->f0x298_64;
    }
    this->f0x294_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    this->f0x290_32 = 0;
    this->f0x298_64 = 0;
    this->f0x284_32 = 0;
    v40 = this->f0x288_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    this->f0x280_32 = 0;
    this->f0x288_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 600)));
    v41 = (struct s_144d9c190_0 *)this->f0x270_64;
    v42 = this->f0x26c_32;
    if (v42 != 0) {
        v43 = (uint64_t)v42 << 4;
        do {
            sub_144d9c180(v41);
            v41 = ((struct s_140003c80_0 *)(((char *)((void *)v41)) + 16));
            v43 = v43 - 16;
        } while (v43 != 0);
        v41 = (struct s_144d9c190_0 *)this->f0x270_64;
    }
    this->f0x26c_32 = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    this->f0x268_32 = 0;
    this->f0x270_64 = 0;
    this->f0x25c_32 = 0;
    v44 = this->f0x260_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 560)));
    v45 = (struct s_144d9c190_0 *)this->f0x248_64;
    v46 = this->f0x244_32;
    if (v46 != 0) {
        v47 = (uint64_t)v46 << 4;
        do {
            sub_144d9c180(v45);
            v45 = ((struct s_140003c80_0 *)(((char *)((void *)v45)) + 16));
            v47 = v47 - 16;
        } while (v47 != 0);
        v45 = (struct s_144d9c190_0 *)this->f0x248_64;
    }
    this->f0x244_32 = 0;
    if (v45 != NULL) {
        sub_144d9c130(((uint64_t)(v45)));
    }
    this->f0x240_32 = 0;
    this->f0x248_64 = 0;
    this->f0x234_32 = 0;
    v48 = this->f0x238_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 520)));
    v49 = (struct s_144d9c190_0 *)this->f0x220_64;
    v50 = this->f0x21c_32;
    if (v50 != 0) {
        v51 = (uint64_t)v50 << 4;
        do {
            sub_144d9c180(v49);
            v49 = ((struct s_140003c80_0 *)(((char *)((void *)v49)) + 16));
            v51 = v51 - 16;
        } while (v51 != 0);
        v49 = (struct s_144d9c190_0 *)this->f0x220_64;
    }
    this->f0x21c_32 = 0;
    if (v49 != NULL) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    this->f0x218_32 = 0;
    this->f0x220_64 = 0;
    this->f0x20c_32 = 0;
    v52 = this->f0x210_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    this->f0x208_32 = 0;
    this->f0x210_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 480)));
    v53 = (struct s_144d9c190_0 *)this->f0x1f8_64;
    v54 = this->f0x1f4_32;
    if (v54 != 0) {
        v55 = (uint64_t)v54 << 4;
        do {
            sub_144d9c180(v53);
            v53 = ((struct s_140003c80_0 *)(((char *)((void *)v53)) + 16));
            v55 = v55 - 16;
        } while (v55 != 0);
        v53 = (struct s_144d9c190_0 *)this->f0x1f8_64;
    }
    this->f0x1f4_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x1e4_32 = 0;
    v56 = this->f0x1e8_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 440)));
    v57 = (struct s_144d9c190_0 *)this->f0x1d0_64;
    v58 = this->f0x1cc_32;
    if (v58 != 0) {
        v59 = (uint64_t)v58 << 4;
        do {
            sub_144d9c180(v57);
            v57 = ((struct s_140003c80_0 *)(((char *)((void *)v57)) + 16));
            v59 = v59 - 16;
        } while (v59 != 0);
        v57 = (struct s_144d9c190_0 *)this->f0x1d0_64;
    }
    this->f0x1cc_32 = 0;
    if (v57 != NULL) {
        sub_144d9c130(((uint64_t)(v57)));
    }
    this->f0x1c8_32 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1bc_32 = 0;
    v60 = this->f0x1c0_64;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 400)));
    v61 = (struct s_144d9c190_0 *)this->f0x1a8_64;
    v62 = this->f0x1a4_32;
    if (v62 != 0) {
        v63 = (uint64_t)v62 << 4;
        do {
            sub_144d9c180(v61);
            v61 = ((struct s_140003c80_0 *)(((char *)((void *)v61)) + 16));
            v63 = v63 - 16;
        } while (v63 != 0);
        v61 = (struct s_144d9c190_0 *)this->f0x1a8_64;
    }
    this->f0x1a4_32 = 0;
    if (v61 != NULL) {
        sub_144d9c130(((uint64_t)(v61)));
    }
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    this->f0x194_32 = 0;
    v64 = this->f0x198_64;
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 360)));
    v65 = (struct s_144d9c190_0 *)this->f0x180_64;
    v66 = this->f0x17c_32;
    if (v66 != 0) {
        v67 = (uint64_t)v66 << 4;
        do {
            sub_144d9c180(v65);
            v65 = ((struct s_140003c80_0 *)(((char *)((void *)v65)) + 16));
            v67 = v67 - 16;
        } while (v67 != 0);
        v65 = (struct s_144d9c190_0 *)this->f0x180_64;
    }
    this->f0x17c_32 = 0;
    if (v65 != NULL) {
        sub_144d9c130(((uint64_t)(v65)));
    }
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    this->f0x16c_32 = 0;
    v68 = this->f0x170_64;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 320)));
    v69 = (struct s_144d9c190_0 *)this->f0x158_64;
    v70 = this->f0x154_32;
    if (v70 != 0) {
        v71 = (uint64_t)v70 << 4;
        do {
            sub_144d9c180(v69);
            v69 = ((struct s_140003c80_0 *)(((char *)((void *)v69)) + 16));
            v71 = v71 - 16;
        } while (v71 != 0);
        v69 = (struct s_144d9c190_0 *)this->f0x158_64;
    }
    this->f0x154_32 = 0;
    if (v69 != NULL) {
        sub_144d9c130(((uint64_t)(v69)));
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->f0x144_32 = 0;
    v72 = this->f0x148_64;
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    this->f0x140_32 = 0;
    this->f0x148_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 280)));
    v73 = (struct s_144d9c190_0 *)this->f0x130_64;
    v74 = this->f0x12c_32;
    if (v74 != 0) {
        v75 = (uint64_t)v74 << 4;
        do {
            sub_144d9c180(v73);
            v73 = ((struct s_140003c80_0 *)(((char *)((void *)v73)) + 16));
            v75 = v75 - 16;
        } while (v75 != 0);
        v73 = (struct s_144d9c190_0 *)this->f0x130_64;
    }
    this->f0x12c_32 = 0;
    if (v73 != NULL) {
        sub_144d9c130(((uint64_t)(v73)));
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x11c_32 = 0;
    v76 = this->f0x120_64;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 240)));
    v77 = (struct s_144d9c190_0 *)this->f0x108_64;
    v78 = this->f0x104_32;
    if (v78 != 0) {
        v79 = (uint64_t)v78 << 4;
        do {
            sub_144d9c180(v77);
            v77 = ((struct s_140003c80_0 *)(((char *)((void *)v77)) + 16));
            v79 = v79 - 16;
        } while (v79 != 0);
        v77 = (struct s_144d9c190_0 *)this->f0x108_64;
    }
    this->f0x104_32 = 0;
    if (v77 != NULL) {
        sub_144d9c130(((uint64_t)(v77)));
    }
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0xf4_32 = 0;
    v80 = this->f0xf8_64;
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 200)));
    v81 = (struct s_144d9c190_0 *)this->f0xe0_64;
    v82 = this->f0xdc_32;
    if (v82 != 0) {
        v83 = (uint64_t)v82 << 4;
        do {
            sub_144d9c180(v81);
            v81 = ((struct s_140003c80_0 *)(((char *)((void *)v81)) + 16));
            v83 = v83 - 16;
        } while (v83 != 0);
        v81 = (struct s_144d9c190_0 *)this->f0xe0_64;
    }
    this->f0xdc_32 = 0;
    if (v81 != NULL) {
        sub_144d9c130(((uint64_t)(v81)));
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xcc_32 = 0;
    v84 = this->f0xd0_64;
    if (v84 != 0) {
        sub_144d9c130(v84);
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 160)));
    v85 = (struct s_144d9c190_0 *)this->f0xb8_64;
    v86 = this->f0xb4_32;
    if (v86 != 0) {
        v87 = (uint64_t)v86 << 4;
        do {
            sub_144d9c180(v85);
            v85 = ((struct s_140003c80_0 *)(((char *)((void *)v85)) + 16));
            v87 = v87 - 16;
        } while (v87 != 0);
        v85 = (struct s_144d9c190_0 *)this->f0xb8_64;
    }
    this->f0xb4_32 = 0;
    if (v85 != NULL) {
        sub_144d9c130(((uint64_t)(v85)));
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v88 = this->f0xa8_64;
    if (v88 != 0) {
        sub_144d9c130(v88);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 120)));
    v89 = (struct s_144d9c190_0 *)this->f0x90_64;
    v90 = this->f0x8c_32;
    if (v90 != 0) {
        v91 = (uint64_t)v90 << 4;
        do {
            sub_144d9c180(v89);
            v89 = ((struct s_140003c80_0 *)(((char *)((void *)v89)) + 16));
            v91 = v91 - 16;
        } while (v91 != 0);
        v89 = (struct s_144d9c190_0 *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v89 != NULL) {
        sub_144d9c130(((uint64_t)(v89)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v92 = this->f0x80_64;
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 80)));
    v93 = (struct s_144d9c190_0 *)this->f0x68_64;
    v94 = this->f0x64_32;
    if (v94 != 0) {
        v95 = (uint64_t)v94 << 4;
        do {
            sub_144d9c180(v93);
            v93 = ((struct s_140003c80_0 *)(((char *)((void *)v93)) + 16));
            v95 = v95 - 16;
        } while (v95 != 0);
        v93 = (struct s_144d9c190_0 *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v93 != NULL) {
        sub_144d9c130(((uint64_t)(v93)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v96 = this->f0x58_64;
    if (v96 != 0) {
        sub_144d9c130(v96);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v97 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dcf70));
    v98 = ((uint64_t)this - v97->f0x0_64) / v97->f0x8_32;
    v99 = v97->f0x20_64;
    v100 = ((*(uint32_u *)(v97->f0x28_64 + ((uint64_t)v98 << 2)) & 0x7f000000) | v98) + 0x1000000;
    v101 = (v100 & 0x7f000000) != 0 ? v100 : (v98 & 0xffffff) | 0x1000000;
    v102 = atomic_add32((uint64_t)&v97->f0x10_32, 0xffffffff);
    v103 = v101 & 0xffffff;
    v104 = v101 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v97->f0x28_64 + (v103 << 2)) = ((uint32_t)v99 & 0xffffff) | v104;
        v105 = atomic_cas64((uint64_t)&v97->f0x20_64, v99, ((v99 & 0xffffffff00000000) | v103) + 0x100000000);
        v106 = v99 == v105;
        if (v99 != v105) {
            v99 = v106 ? v99 : v105;
        } else {
            break;
        }
    }
    if (v97->f0x18_64 != 0) {
        sub_140189080(v97, this);
    }
    return this;
}
