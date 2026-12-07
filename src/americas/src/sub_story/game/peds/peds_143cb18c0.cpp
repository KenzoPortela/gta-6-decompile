#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1404df920.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ae40.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b790.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078bdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c4b0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/network/network_141c8ceb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33810.h"
#include "americas/src/sub_story/game/task/ai_1422390c0.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/task/ai_142838450.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/peds/peds_1440fa900.h"
#include "americas/src/sub_story/game/network/network_145ab63b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20a00.h"
#include "americas/src/sub_story/game/peds/peds_145b77080.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3d630.h"
#include "americas/src/sub_story/game/physics/physics_145d736b0.h"
#include "americas/src/sub_story/game/audio/audio_145de5f50.h"
#include "americas/src/sub_story/game/network/network_145ed6110.h"
#include "americas/src/sub_story/game/task/ai_145edc4d0.h"

struct class_14653ec90 *class_14653ec90::ctor()
{
    struct class_14653ec90 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v21, *v22, *v31, *v32, *v41,
        *v42, *v51, *v52, *v61, *v62, *v71, *v72, *v81, *v82, *v91, *v92, *v101, *v102;
    struct s_143cb18c0_32 *v13;
    uint64_t v14, v15, v16, v17, v20, v24, v25, v26, v27, v30, v34, v35, v36, v37, v40, v44, v45, v46,
        v47, v50, v54, v55, v56, v57, v60, v64, v65, v66, v67, v70, v74, v75, v76, v77, v80, v84, v85,
        v86, v87, v90, v94, v95, v96, v97, v100;
    bool v18, v28, v38, v48, v58, v68, v78, v88, v98;
    uint32_t v19, v29, v39, v49, v59, v69, v79, v89, v99;
    struct s_143cb18c0_35 *v23;
    struct s_143cb18c0_36 *v33;
    struct s_143cb18c0_37 *v43;
    struct s_143cb18c0_38 *v53;
    struct s_143cb18c0_39 *v63;
    struct s_143cb18c0_33 *v73;
    struct s_143cb18c0_34 *v83;
    struct s_143cb18c0_40 *v93;

    self->f0x8_64 = 0;
    self->vt = ((struct class_14653ec90_vtbl *)((void *)&g_14653ec90));
    *(v256_u *)(((char *)((void *)self)) + 16) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    self->f0x90_32 = 0;
    sub_142838450(((struct s_142838450_0 *)(((char *)((void *)self)) + 160)));
    self->f0x1058_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4168) = 0;
    self->f0x1060_8 = self->f0x1060_8 & 0xfc;
    self->f0x1130_64 = 0;
    sub_145ed6110(((struct s_145ed6110_0 *)(((char *)((void *)self)) + 4416)));
    *(uint64_u *)(((char *)((void *)self)) + 4816) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)self)) + 4824) = 0x7f8000007f800000;
    sub_145edc4d0(((struct s_140cf3050_35 *)(((char *)((void *)self)) + 4832)));
    self->f0x1330_64 = 0;
    self->f0x1338_16 = 0;
    self->f0x133c_32 = 0xffffffff;
    self->f0x13b0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 4928) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 4960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 4992) = v256(0, 0, 0, 0);
    ((struct class_14653f780 *)((struct class_14653f780 *)((uint64_t)self + 5048)))->ctor();
    v1 = ((char *)((void *)self)) + 5200;
    v2 = ((char *)((void *)self)) + 5360;
    v3 = ((char *)((void *)self)) + 5168;
    self->f0x1428_32 = 0;
    self->f0x1448_32 = 0;
    self->f0x1468_32 = 0;
    self->f0x1488_32 = 0;
    self->f0x14a8_32 = 0;
    self->f0x14c8_32 = 0;
    self->f0x14e8_32 = 0;
    self->f0x1508_32 = 0;
    self->f0x1528_32 = 0;
    self->f0x1548_32 = 0;
    self->f0x1568_32 = 0;
    self->f0x1588_32 = 0;
    self->f0x15a8_32 = 0;
    self->f0x15ac_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 5088) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 5100) = 0;
    *(uint128_t *)v3 = 0;
    *(uint128_t *)v1 = 0;
    v4 = ((char *)((void *)self)) + 5232;
    *(uint128_t *)v4 = 0;
    v5 = ((char *)((void *)self)) + 5264;
    *(uint128_t *)v5 = 0;
    v6 = ((char *)((void *)self)) + 5296;
    *(uint128_t *)v6 = 0;
    v7 = ((char *)((void *)self)) + 5328;
    *(uint128_t *)v7 = 0;
    *(uint128_t *)v2 = 0;
    v8 = ((char *)((void *)self)) + 5392;
    *(uint128_t *)v8 = 0;
    v9 = ((char *)((void *)self)) + 5424;
    *(uint128_t *)v9 = 0;
    v10 = ((char *)((void *)self)) + 5456;
    *(uint128_t *)v10 = 0;
    v11 = ((char *)((void *)self)) + 5488;
    *(uint128_t *)v11 = 0;
    v12 = ((char *)((void *)self)) + 5520;
    *(uint128_t *)v12 = 0;
    self->f0x15b0_64 = 4;
    *(uint64_u *)(((char *)((void *)self)) + 5568) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 5576) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 6608) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 6616) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 7648) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 7656) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 8688) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 8696) = 0x8080808080808080;
    self->f0x2604_32 = 0;
    self->f0x2600_32 = 24;
    *(uint128_u *)(((char *)((void *)self)) + 0x2788) = 0;
    ((struct class_14648da20 *)((struct class_14648da20 *)((uint64_t)self + 0x2798)))->ctor();
    self->f0x29d8_64 = 0;
    memset(((char *)((void *)self)) + 0x27d0, 0, 517);
    self->f0x29e0_64 = 0xbf800000bf800000;
    self->f0x29e8_8 = 0;
    self->f0x2e08_32 = 0;
    self->f0x2e00_64 = 0;
    self->f0x2e10_8 = 0;
    self->f0x2a10_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x29f0) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 0x2a20) = 0;
    self->f0x2a30_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2a40) = 0;
    self->f0x2a50_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2a60) = 0;
    self->f0x2a70_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2a80) = 0;
    self->f0x2a90_32 = 0;
    self->f0x2ab0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2aa0) = 0;
    self->f0x2ad0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2ac0) = 0;
    self->f0x2af0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2ae0) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2b00) = 0;
    self->f0x2b10_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2b20) = 0;
    self->f0x2b30_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2b40) = 0;
    self->f0x2b50_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2b60) = 0;
    self->f0x2b70_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2b80) = 0;
    self->f0x2b90_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2ba0) = 0;
    self->f0x2bb0_32 = 0;
    self->f0x2bd0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2bc0) = 0;
    self->f0x2bf0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2be0) = 0;
    self->f0x2c10_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2c00) = 0;
    self->f0x2c30_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2c20) = 0;
    self->f0x2c50_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2c40) = 0;
    self->f0x2c70_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2c60) = 0;
    self->f0x2c90_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2c80) = 0;
    self->f0x2cb0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2ca0) = 0;
    self->f0x2cd0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2cc0) = 0;
    self->f0x2cf0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2ce0) = 0;
    self->f0x2d10_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2d00) = 0;
    self->f0x2d30_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2d20) = 0;
    self->f0x2d50_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2d40) = 0;
    self->f0x2d70_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2d60) = 0;
    self->f0x2d90_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2d80) = 0;
    self->f0x2db0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2da0) = 0;
    self->f0x2dd0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2dc0) = 0;
    self->f0x2df0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2de0) = 0;
    self->f0x2e2e_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x2e20) = 0;
    self->f0x2e38_32 = 63;
    self->f0x2e40_64 = 0;
    sub_142842ac0(((struct s_142842ac0_0 *)(((char *)((void *)self)) + 0x2e50)));
    self->f0x3160_32 = 0;
    self->f0x3164_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x3168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x3174) = v256(0, 0, 0, 0);
    sub_14361fea0(((struct s_14361fea0_0 *)(((char *)((void *)self)) + 0x3198)));
    *(uint128_t *)(((char *)((void *)self)) + 0x32e0) = 0;
    self->f0x32f0_64 = 0;
    self->f0x32f8_64 = 0x20ffffffff;
    self->f0x3300_32 = 0;
    self->f0x3304_8 = 0;
    self->f0x3308_64 = 0;
    self->f0x3310_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x3320) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x3340) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 0x3348) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 0x3350) = 0;
    self->f0x3360_64 = 0;
    self->f0x3368_8 = 255;
    self->f0x336c_32 = 0;
    self->f0x3370_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x3388) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x3378) = v256(0, 0, 0, 0);
    self->f0x33a8_64 = 0x20ffffffff;
    self->f0x33b0_32 = 0;
    self->f0x33b4_8 = 0;
    self->f0x33b8_8 = 0;
    self->f0x33ba_16 = 255;
    self->f0x10e8_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 4296) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10a8_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x1088_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x1068_64 = v256(0, 0, 0, 0);
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa8d8));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_1465a7410 *)((struct class_1465a7410 *)v22))->ctor();
            self->f0x1068_64 = (uint64_t)v22;
            v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa8e0));
            v24 = v23->f0x20_64;
            for (;;) {
                if ((uint32_t)v24 == 0x1fffe) break;
                v25 = (uint64_t)(uint32_t)v24 << 2;
                v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
                v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
                v28 = v24 == v27;
                if (v24 == v27) {
                    v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                    v30 = v23->f0x28_64 + v25;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
                    v31 = (void *)v23->f0x0_64;
                    if (v31 == NULL) break;
                    v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
                    if (v23->f0x18_64 != 0) {
                        sub_14004c030(v23, v32);
                    }
                    ((struct class_1465a7440 *)((struct class_1465a7440 *)v32))->ctor();
                    self->f0x1070_64 = (uint64_t)v32;
                    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa908));
                    v34 = v33->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v34 == 0x1fffe) break;
                        v35 = (uint64_t)(uint32_t)v34 << 2;
                        v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
                        v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
                        v38 = v34 == v37;
                        if (v34 == v37) {
                            v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
                            v40 = v33->f0x28_64 + v35;
                            *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
                            v41 = (void *)v33->f0x0_64;
                            if (v41 == NULL) break;
                            v42 = ((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34;
                            if (v33->f0x18_64 != 0) {
                                sub_14004c030(v33, v42);
                            }
                            ((struct class_1465a7470 *)((struct class_1465a7470 *)v42))->ctor();
                            self->f0x1078_64 = (uint64_t)v42;
                            v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa10));
                            v44 = v43->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v44 == 0x1fffe) break;
                                v45 = (uint64_t)(uint32_t)v44 << 2;
                                v46 = (*(uint32_u *)(v43->f0x28_64 + v45) & 0x1ffff) | (v44 & 0xffffffff00000000);
                                v47 = atomic_cas64((uint64_t)&v43->f0x20_64, v44, v46);
                                v48 = v44 == v47;
                                if (v44 == v47) {
                                    v49 = atomic_add32((uint64_t)&v43->f0x10_32, 1);
                                    v50 = v43->f0x28_64 + v45;
                                    *(uint32_u *)v50 = *(uint32_u *)v50 | v43->f0x30_32;
                                    v51 = (void *)v43->f0x0_64;
                                    if (v51 == NULL) break;
                                    v52 = ((char *)(v51)) + v43->f0x8_32 * (uint32_t)v44;
                                    if (v43->f0x18_64 != 0) {
                                        sub_14004c030(v43, v52);
                                    }
                                    ((struct class_1465a74a0 *)((struct class_1465a74a0 *)v52))->ctor();
                                    self->f0x1080_64 = (uint64_t)v52;
                                    v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa68));
                                    v54 = v53->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v54 == 0x1fffe) break;
                                        v55 = (uint64_t)(uint32_t)v54 << 2;
                                        v56 = (*(uint32_u *)(v53->f0x28_64 + v55) & 0x1ffff) | (v54 & 0xffffffff00000000);
                                        v57 = atomic_cas64((uint64_t)&v53->f0x20_64, v54, v56);
                                        v58 = v54 == v57;
                                        if (v54 == v57) {
                                            v59 = atomic_add32((uint64_t)&v53->f0x10_32, 1);
                                            v60 = v53->f0x28_64 + v55;
                                            *(uint32_u *)v60 = *(uint32_u *)v60 | v53->f0x30_32;
                                            v61 = (void *)v53->f0x0_64;
                                            if (v61 == NULL) break;
                                            v62 = ((char *)(v61)) + v53->f0x8_32 * (uint32_t)v54;
                                            if (v53->f0x18_64 != 0) {
                                                sub_14004c030(v53, v62);
                                            }
                                            ((struct class_1465a7560 *)((struct class_1465a7560 *)v62))->ctor();
                                            self->f0x1088_64 = (uint64_t)v62;
                                            v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aac50));
                                            v64 = v63->f0x20_64;
                                            for (;;) {
                                                if ((uint32_t)v64 == 0x1fffe) break;
                                                v65 = (uint64_t)(uint32_t)v64 << 2;
                                                v66 = (*(uint32_u *)(v63->f0x28_64 + v65) & 0x1ffff) | (v64 & 0xffffffff00000000);
                                                v67 = atomic_cas64((uint64_t)&v63->f0x20_64, v64, v66);
                                                v68 = v64 == v67;
                                                if (v64 == v67) {
                                                    v69 = atomic_add32((uint64_t)&v63->f0x10_32, 1);
                                                    v70 = v63->f0x28_64 + v65;
                                                    *(uint32_u *)v70 = *(uint32_u *)v70 | v63->f0x30_32;
                                                    v71 = (void *)v63->f0x0_64;
                                                    if (v71 == NULL) break;
                                                    v72 = ((char *)(v71)) + v63->f0x8_32 * (uint32_t)v64;
                                                    if (v63->f0x18_64 != 0) {
                                                        sub_14004c030(v63, v72);
                                                    }
                                                    ((struct class_1462f7140 *)((struct class_1462f7140 *)v72))->ctor();
                                                    self->f0x1090_64 = (uint64_t)v72;
                                                    v73 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aac60));
                                                    v74 = v73->f0x20_64;
                                                    for (;;) {
                                                        if ((uint32_t)v74 == 0x1fffe) break;
                                                        v75 = (uint64_t)(uint32_t)v74 << 2;
                                                        v76 = (*(uint32_u *)(v73->f0x28_64 + v75) & 0x1ffff) | (v74 & 0xffffffff00000000);
                                                        v77 = atomic_cas64((uint64_t)&v73->f0x20_64, v74, v76);
                                                        v78 = v74 == v77;
                                                        if (v74 == v77) {
                                                            v79 = atomic_add32((uint64_t)&v73->f0x10_32, 1);
                                                            v80 = v73->f0x28_64 + v75;
                                                            *(uint32_u *)v80 = *(uint32_u *)v80 | v73->f0x30_32;
                                                            v81 = (void *)v73->f0x0_64;
                                                            if (v81 == NULL) break;
                                                            v82 = ((char *)(v81)) + v73->f0x8_32 * (uint32_t)v74;
                                                            if (v73->f0x18_64 != 0) {
                                                                sub_14004c030(v73, v82);
                                                            }
                                                            ((struct class_1461927b0 *)((struct class_1461927b0 *)v82))->ctor();
                                                            self->f0x1098_64 = (uint64_t)v82;
                                                            v83 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aab98));
                                                            v84 = v83->f0x20_64;
                                                            for (;;) {
                                                                if ((uint32_t)v84 == 0x1fffe) break;
                                                                v85 = (uint64_t)(uint32_t)v84 << 2;
                                                                v86 = (*(uint32_u *)(v83->f0x28_64 + v85) & 0x1ffff) | (v84 & 0xffffffff00000000);
                                                                v87 = atomic_cas64((uint64_t)&v83->f0x20_64, v84, v86);
                                                                v88 = v84 == v87;
                                                                if (v84 == v87) {
                                                                    v89 = atomic_add32((uint64_t)&v83->f0x10_32, 1);
                                                                    v90 = v83->f0x28_64 + v85;
                                                                    *(uint32_u *)v90 = *(uint32_u *)v90 | v83->f0x30_32;
                                                                    v91 = (void *)v83->f0x0_64;
                                                                    if (v91 == NULL) break;
                                                                    v92 = ((char *)(v91)) + v83->f0x8_32 * (uint32_t)v84;
                                                                    if (v83->f0x18_64 != 0) {
                                                                        sub_14004c030(v83, v92);
                                                                    }
                                                                    ((struct class_1465a7c30 *)((struct class_1465a7c30 *)v92))->ctor();
                                                                    self->f0x10a0_64 = (uint64_t)v92;
                                                                    v93 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaba8));
                                                                    v94 = v93->f0x20_64;
                                                                    for (;;) {
                                                                        if ((uint32_t)v94 == 0x1fffe) break;
                                                                        v95 = (uint64_t)(uint32_t)v94 << 2;
                                                                        v96 = (*(uint32_u *)(v93->f0x28_64 + v95) & 0x1ffff) | (v94 & 0xffffffff00000000);
                                                                        v97 = atomic_cas64((uint64_t)&v93->f0x20_64, v94, v96);
                                                                        v98 = v94 == v97;
                                                                        if (v94 == v97) {
                                                                            v99 = atomic_add32((uint64_t)&v93->f0x10_32, 1);
                                                                            v100 = v93->f0x28_64 + v95;
                                                                            *(uint32_u *)v100 = *(uint32_u *)v100 | v93->f0x30_32;
                                                                            v101 = (void *)v93->f0x0_64;
                                                                            if (v101 == NULL) break;
                                                                            v102 = ((char *)(v101)) + v93->f0x8_32 * (uint32_t)v94;
                                                                            if (v93->f0x18_64 != 0) {
                                                                                sub_14004c030(v93, v102);
                                                                            }
                                                                            ((struct class_1465a7c60 *)((struct class_1465a7c60 *)v102))->ctor();
                                                                            self->f0x10a8_64 = (uint64_t)v102;
                                                                            *(v256_u *)(((char *)((void *)self)) + 4336) = v256(0, 0, 0, 0);
                                                                            *(v256_u *)(((char *)((void *)self)) + 4368) = v256(0, 0, 0, 0);
                                                                            self->f0x1448_32 = 0;
                                                                            self->f0x1468_32 = 0;
                                                                            self->f0x1488_32 = 0;
                                                                            self->f0x14a8_32 = 0;
                                                                            self->f0x14c8_32 = 0;
                                                                            self->f0x14e8_32 = 0;
                                                                            self->f0x1508_32 = 0;
                                                                            self->f0x1528_32 = 0;
                                                                            self->f0x1548_32 = 0;
                                                                            self->f0x1568_32 = 0;
                                                                            self->f0x1588_32 = 0;
                                                                            *(v256_u *)(((char *)((void *)self)) + 5116) = v256(0, 0, 0, 0);
                                                                            *(v256_u *)(((char *)((void *)self)) + 5132) = v256(0, 0, 0, 0);
                                                                            self->f0x143f_32 = 0;
                                                                            *(uint128_t *)v3 = 0;
                                                                            self->f0x145f_32 = 0;
                                                                            *(uint128_t *)v1 = 0;
                                                                            self->f0x147f_32 = 0;
                                                                            *(uint128_t *)v4 = 0;
                                                                            self->f0x149f_32 = 0;
                                                                            *(uint128_t *)v5 = 0;
                                                                            self->f0x14bf_32 = 0;
                                                                            *(uint128_t *)v6 = 0;
                                                                            self->f0x14df_32 = 0;
                                                                            *(uint128_t *)v7 = 0;
                                                                            self->f0x14ff_32 = 0;
                                                                            *(uint128_t *)v2 = 0;
                                                                            self->f0x151f_32 = 0;
                                                                            *(uint128_t *)v8 = 0;
                                                                            self->f0x153f_32 = 0;
                                                                            *(uint128_t *)v9 = 0;
                                                                            self->f0x155f_32 = 0;
                                                                            *(uint128_t *)v10 = 0;
                                                                            self->f0x157f_32 = 0;
                                                                            *(uint128_t *)v11 = 0;
                                                                            self->f0x159f_32 = 0;
                                                                            *(uint128_t *)v12 = 0;
                                                                            return self;
                                                                        }
                                                                        v94 = v98 ? v94 : v97;
                                                                    }
                                                                    __trap("bp");
                                                                }
                                                                v84 = v88 ? v84 : v87;
                                                            }
                                                            __trap("bp");
                                                        }
                                                        v74 = v78 ? v74 : v77;
                                                    }
                                                    __trap("bp");
                                                }
                                                v64 = v68 ? v64 : v67;
                                            }
                                            __trap("bp");
                                        }
                                        v54 = v58 ? v54 : v57;
                                    }
                                    __trap("bp");
                                }
                                v44 = v48 ? v44 : v47;
                            }
                            __trap("bp");
                        }
                        v34 = v38 ? v34 : v37;
                    }
                    __trap("bp");
                }
                v24 = v28 ? v24 : v27;
            }
            __trap("bp");
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}
