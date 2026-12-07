#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4e870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/camera/camera_140747410.h"
#include "americas/src/sub_story/game/camera/camera_140747520.h"
#include "americas/src/sub_story/game/camera/camera_1407478c0.h"
#include "americas/src/sub_story/game/camera/camera_140747c20.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_140d37ba0.h"
#include "americas/src/sub_story/game/camera/camera_140e9d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/renderer_1418efd60.h"
#include "americas/src/sub_story/game/peds/peds_141935200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466cb1e0 *class_1466cb1e0::ctor_4(struct s_144a4e870_1 *a2)
{
    struct class_1466cb1e0 *self = this;
    void *v1, *v2, *v3, *v4, *v9, *v35, *v38, *v45, *v47, *v79;
    uint64_t v5, v6, v7, v8, v34, v49, v51, v52, v54, v85, v87;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v39, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    v256_t v36;
    uint32_t v37, v43, v44, v46, v48, v50, v53, v55, v56, v80, v82, v83, v86, v88, v90;
    uint8_t v40, v81, v84, v89;
    struct class_1466cc990 *v41;
    struct class_1466cc990 *v42;
    uint8_t local_138[48];
    uint8_t local_108[31];

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466cb1e0_vtbl *)((void *)&g_1466cb1e0));
    self->f0x100_64 = (uint64_t)&g_1466cb600;
    self->f0x140_32 = 0;
    self->f0x148_64 = 0;
    self->f0x150_32 = 0;
    self->f0x158_64 = 0;
    self->f0x160_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    self->f0x130_8 = 0;
    self->f0x138_32 = 0;
    self->f0x13c_8 = 0;
    self->f0x168_64 = 4;
    self->f0x1f0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 504) = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 520)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 544)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 568)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 592)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 616)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 640)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 664)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 688)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 712)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 736)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 760)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 784)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 808)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 832)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 856)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 880)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 904)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 928)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 952)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 976)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1000)));
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 1024)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 1088)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 1152)))->ctor();
    v1 = ((char *)((void *)self)) + 1216;
    sub_140747c20(((struct s_140747520_0 *)(v1)));
    *(uint128_u *)(((char *)((void *)self)) + 1400) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1409) = 0;
    self->f0x570_64 = (uint64_t)&g_1463545f8;
    self->f0x598_8 = 0;
    self->f0x59c_32 = 0xfffffff;
    sub_1418efd60(((struct s_140821290_33 *)(((char *)((void *)self)) + 1440)));
    self->f0x700_64 = 0;
    self->f0x708_32 = 0;
    self->f0x70c_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 1808)));
    sub_140d37ba0(((char *)((void *)self)) + 1824);
    *(uint128_u *)(((char *)((void *)self)) + 1832) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1845) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1864) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1877) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1896) = 0;
    self->f0x778_32 = 0;
    self->f0x77c_64 = 0x3f800000;
    self->f0x784_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1928) = 0;
    self->f0x798_8 = 0;
    sub_140e9d5f0(((struct s_14093d2e0_0 *)(((char *)((void *)self)) + 1952)));
    v2 = ((char *)((void *)self)) + 2144;
    *(uint128_t *)(((char *)((void *)self)) + 2128) = 0;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f80000000000000;
    v3 = ((char *)((void *)self)) + 2160;
    *(uint128_t *)v3 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2176) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2184) = 0x3f8000003f800000;
    v4 = ((char *)((void *)self)) + 2192;
    *(uint128_t *)v4 = 0;
    self->f0x8a0_32 = 0x1ffff;
    self->f0x8a4_64 = 0;
    self->f0x8ac_16 = 255;
    self->f0x8ae_8 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v2)));
    *(uint64_u *)(((char *)((void *)self)) + 2224) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2232) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2240) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2248) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2256) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2264) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 2272) = 0;
    self->f0x8f0_32 = 0;
    ((struct class_14653d710 *)((struct class_14653d710 *)((uint64_t)self + 2304)))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 2384) = 0;
    self->f0x960_64 = 0;
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)self)) + 2416)));
    self->f0x9a0_64 = 0;
    self->f0x9b0_64 = 0;
    self->f0xa30_64 = 0;
    self->f0xa40_64 = 0;
    self->f0xa50_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2496) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2507) = 0;
    *(v256_u *)(((char *)((void *)self)) + 2560) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        self->f0xa58_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (v6 == 0) {
        self->f0xa60_64 = 0;
    }
    self->f0xa68_64 = 0;
    if (*(uint64_u *)&g_14abce178 == 0) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&self->f0xa68_64 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&self->f0xa68_64 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
        }
    }
    sub_14525fbb0(((char *)((void *)self)) + 2672);
    self->f0xa78_32 = 0x1ffff;
    self->f0xa7c_64 = 0;
    self->f0xa88_64 = 0xbf800000;
    self->f0xa90_32 = 0x3f800000;
    self->f0xa94_64 = a2->f0x18_64;
    self->f0xa9c_32 = 0;
    self->f0xaa0_32 = a2->f0x48_32;
    *(uint64_u *)(((char *)((void *)self)) + 2724) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)self)) + 2732) = 0xbf80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 2740) = v256(0, 0, 0, 0);
    sub_141935200(((struct s_141935200_0 *)(((char *)((void *)self)) + 2776)));
    self->f0xb08_32 = 0;
    *(uint128_u *)&self->f0xaf8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v5 == 0) {
        self->f0xb0c_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)self)) + 2832) = 0;
    self->f0xb20_64 = 0x1ffff00000000;
    self->f0xb28_16 = 0;
    self->f0xb2a_8 = self->f0xb2a_8 & 0xc;
    self->f0xb2b_8 = self->f0xb2b_8 & 0xf4;
    self->f0xb2c_16 = 8;
    self->f0xb2e_8 = self->f0xb2e_8 & 0xd0;
    self->f0xb2f_8 = self->f0xb2f_8 & 0xbf;
    self->f0xb30_8 = (self->f0xb30_8 & 0xe2) | 0x10;
    *(uint128_u *)(((char *)((void *)self)) + 2872) = 0;
    self->f0xb48_32 = 0xbf800000;
    sub_1407482e0(self);
    v9 = ((char *)((void *)a2)) + 100;
    v10 = *(uint128_u *)v9;
    v11 = a2->f0x60_32;
    v12 = *(uint128_u *)&a2->f0x50_32;
    v13 = v_shuffle32x4(v_shuffle32x4(insert128(v11, (uint64_t)v10, 64, 64), v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
    v14 = v_fmul32x4(v13, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v16, v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v15 & u128(0x100000001, 0x100000001);
    v22 = v_select32x4(v_eq32x4(v21, 0), v19, v20);
    v23 = v_select32x4(v_sub32x4(0, v21), v19, v20);
    v24 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = (uint32_t)v25;
    v27 = (uint32_t)v24;
    v28 = v_shuffle32x4(v24, v25, 2, 2, 6, 6);
    v29 = v_shuffle32x4(v25, v24, 2, 2, 6, 6);
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = a2->f0x58_32;
    *(uint128_t *)local_138 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v25, 1, 1, 5, 5), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_shuffle32x4(v28, v28, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v25, v24, 1, 1, 5, 5)), v_shuffle32x4(v29, v29, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v32 = v_shuffle32x4(v_shuffle32x4(v12, v31, 0, 1, 4, 3), v12, 0, 1, 2, 4);
    v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v32));
    v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), v31, 0, 1, 4, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
    *(uint64_u *)&local_138[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[40] = 0x3f8000003f800000;
    *(uint128_t *)local_108 = 0;
    *(uint32_u *)&local_108[16] = 0x1ffff;
    *(uint64_u *)&local_108[20] = 0;
    *(uint16_u *)&local_108[28] = 255;
    *(uint8_t *)&local_108[30] = 0;
    sub_1453b2ce0(local_138);
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_138)), ((struct s_1453ed290_1 *)(v2))) == 0) {
        v35 = ((char *)((void *)self)) + 2216;
        v36 = *(v256_u *)local_138;
        *(v256_u *)v3 = *(v256_u *)&local_138[16];
        *(v256_u *)v2 = v36;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(v4)), ((struct s_142b7ddb0_1 *)(local_108)));
        v37 = *(uint32_u *)&local_108[24];
        self->f0x8ab_32 = *(uint32_u *)&local_108[27];
        *(uint32_u *)v35 = v37;
        v12 = a2->f0x50_32;
    }
    v38 = ((char *)((void *)a2)) + 84;
    v39 = *(uint128_u *)v38;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v_shuffle32x4(insert128(v12, (uint64_t)v39, 64, 64), v39, 0, 2, 5, 7), v12, 0, 1, 2, 4), 0)) & 7) != 0) {
        self->f0xb28_8 = 24;
    }
    v40 = a2->f0x80_8 ^ 1;
    if (self->f0x118_8 != v40) {
        self->f0x118_8 = v40;
    }
    v41 = (struct class_1466cc990 *)sub_144f97130(512);
    if (v41 == NULL) {
        v42 = (struct class_1466cc990 *)self->f0x588_64;
        if (v42 != NULL) {
            v43 = v42->f0x70_32;
            v44 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v43 % *(uint32_u *)&g_14ab3ce90) << 2));
            if (v44 != -1) {
                v45 = *(ptr_u *)&g_14ab3ce78;
                v46 = v44;
                for (;;) {
                    v47 = ((char *)(v45)) + (uint64_t)v46 * 12;
                    if (*(uint32_u *)v47 != v43) goto continue_144a4f339;
                    if ((~*(uint32_u *)(((char *)(v47)) + 4) & 0x3fffff) == 0) break;
                    sub_144fefc30(((char *)((void *)self)) + 1436);
                    v42 = (struct class_1466cc990 *)self->f0x588_64;
                    break;
                continue_144a4f339:
                    v48 = *(uint32_u *)(((char *)(v47)) + 8);
                    if (v48 == -1) break;
                    v46 = v48;
                }
                if (v42 == NULL) goto L_b77;
            }
            v42->vt->vf0_deleting_dtor(v42, 1);
            self->f0x588_64 = 0;
        }
    } else {
        v41->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)v41)) + 8) = v256(0, 0, 0, 0);
        v41->vt = ((struct class_1466cc990_vtbl *)((void *)&g_1466cc990));
        *(v256_u *)(((char *)((void *)v41)) + 56) = v256(0, 0, 0, 0);
        v41->f0x58_32 = 0;
        v41->f0x30_64 = (uint64_t)&g_1466cc998;
        *(uint128_t *)(((char *)((void *)v41)) + 96) = 0;
        *(uint128_u *)(((char *)((void *)v41)) + 108) = 0;
        v41->f0x7c_32 = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v41)) + 128) = 0;
        v41->f0x90_32 = 0;
        v41->f0x94_64 = 0x3f800000;
        v41->f0x9c_8 = 0;
        v41->f0xa0_32 = 0;
        *(uint128_u *)(((char *)((void *)v41)) + 168) = 0;
        *(uint128_u *)(((char *)((void *)v41)) + 180) = 0;
        *(uint128_u *)(((char *)((void *)v41)) + 213) = 0;
        *(uint128_u *)(((char *)((void *)v41)) + 200) = 0;
        v41->f0xdc_32 = 0x41000000;
        *(uint128_u *)(((char *)((void *)v41)) + 245) = 0;
        *(uint128_u *)(((char *)((void *)v41)) + 232) = 0;
        v41->f0xfc_32 = 0x41000000;
        *(uint128_u *)(((char *)((void *)v41)) + 277) = 0;
        *(uint128_u *)(((char *)((void *)v41)) + 264) = 0;
        v41->f0x11c_32 = 0x41000000;
        *(uint128_u *)(((char *)((void *)v41)) + 296) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v49 = *(uint64_u *)v5;
        if (v49 == 0) {
            v41->f0x138_64 = 0;
        }
        *(uint128_t *)(((char *)((void *)v41)) + 320) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint64_u *)v5;
        }
        if (v49 == 0) {
            v41->f0x150_64 = 0;
        }
        *(uint128_u *)(((char *)((void *)v41)) + 344) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint64_u *)v5;
        }
        if (v49 == 0) {
            v41->f0x168_64 = 0;
            v50 = 0;
        } else {
            v50 = v41->f0x16c_32 & 1;
        }
        v41->f0x16c_32 = v50;
        v41->f0x180_8 = 0;
        *(uint128_t *)(((char *)((void *)v41)) + 368) = 0;
        *(uint128_u *)&v41->f0x188_64 = 0;
        v41->f0x198_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint64_u *)v5;
        }
        if (v49 == 0) {
            v41->f0x1a4_64 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint64_u *)v5;
        }
        if (v49 == 0) {
            v41->f0x1ac_64 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint64_u *)v5;
        }
        if (v49 == 0) {
            v41->f0x1b4_64 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint64_u *)v5;
        }
        if (v49 == 0) {
            v41->f0x1bc_64 = 0;
        }
        v41->f0x1c4_32 = 0;
        v41->f0xdc_32 = a2->f0x18_32;
        v41->f0xfc_32 = a2->f0x1c_32;
        v41->f0x11c_32 = a2->f0x48_32;
        v41->f0x1a0_32 = a2->f0x20_32;
        v51 = a2->f0x30_64;
        if (v51 != 0) {
            sub_1400f2130(((char *)((void *)v41)) + 420, ((void *)(v51)));
        }
        v52 = a2->f0x38_64;
        if (v52 != 0) {
            sub_1400f2130(((char *)((void *)v41)) + 428, ((void *)(v52)));
        }
        v53 = a2->f0x2c_32;
        if (v53 != 0) {
            v41->f0x1b4_32 = v53;
            v41->f0x1b8_32 = v53 & 1;
        }
        v54 = a2->f0x40_64;
        if (v54 != 0) {
            sub_1400f2130(((char *)((void *)v41)) + 444, ((void *)(v54)));
        }
        v55 = a2->f0x14_32;
        if (v55 != 0) {
            if (v41->f0xc0_32 != v55) {
                v41->f0xc0_32 = v55;
            }
        }
        v56 = a2->f0x0_32;
        if (v56 != 0) {
            v41->f0x70_32 = v56;
            v41->f0x74_32 = a2->f0x4_32;
            v41->f0x78_64 = a2->f0x8_64;
            v41->f0x94_32 = a2->f0x10_32;
        }
        v41->f0x1c4_64 = a2->f0x24_64;
        v57 = *(uint128_u *)v38;
        v58 = a2->f0x50_32;
        *(uint128_t *)(((char *)((void *)v41)) + 464) = v_shuffle32x4(v_shuffle32x4(insert128(v58, (uint64_t)v57, 64, 64), v57, 0, 2, 5, 7), v58, 0, 1, 2, 4);
        v59 = *(uint128_u *)v9;
        v60 = v_shuffle32x4(v59, *(uint128_u *)&a2->f0x60_32, 0, 1, 4, 4);
        v61 = v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v62 = v_fmul32x4(v61, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v64 = v_sitof32x4(v63);
        v65 = v_fmuladd32x4(v64, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v61, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v66 = v_fmul32x4(v65, v65);
        v67 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v68 = v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0);
        v69 = v_fmuladd32x4(v_fmul32x4(v65, v66), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
        v70 = v63 & u128(0x100000001, 0x100000001);
        v71 = v_select32x4(v_eq32x4(v70, 0), v69, v67);
        v72 = v_select32x4(v_sub32x4(0, v70), v69, v67);
        v73 = v_select32x4(v68, v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
        v74 = v_select32x4(v_eq32x4(v_sub32x4(v63, v_eq32x4(v68, v68)) & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
        v75 = (uint32_t)v73;
        v76 = (uint32_t)v74;
        v77 = v_shuffle32x4(v73, v74, 2, 2, 6, 6);
        v78 = v_shuffle32x4(v74, v73, 2, 2, 6, 6);
        *(uint128_t *)(((char *)((void *)v41)) + 480) = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v73, v74, 1, 1, 5, 5), v_shuffle32x4(v76, v76, 0, 0, 0, 0)), v_shuffle32x4(v77, v77, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v74, v73, 1, 1, 5, 5)), v_shuffle32x4(v78, v78, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        if ((uint32_t)(v59 >> 96) != 0) {
            v41->f0x19c_32 = (uint32_t)(v59 >> 96);
            v41->f0x198_32 = v56;
            v41->f0x188_64 = a2->f0x74_64;
        }
        sub_140747740(((struct s_140747520_0 *)(v1)), v41);
    }
L_b77:
    sub_1400f2130(((char *)((void *)self)) + 1280, ((void *)(a2->f0x30_64)));
    sub_1400f2130(((char *)((void *)self)) + 1296, ((void *)(a2->f0x38_64)));
    v79 = ((char *)((void *)self)) + 1288;
    sub_1400f2130(v79, ((void *)(a2->f0x40_64)));
    v80 = a2->f0x2c_32;
    self->f0x518_32 = v80;
    self->f0x51c_32 = v80 & 1;
    self->f0x56e_8 = v41->f0x180_8;
    v81 = self->f0x798_8;
    v82 = ((uint64_t)v79 & 0xffffffffffffff00) | v81;
    v83 = *(uint64_u *)(self->f0x588_64 + 444);
    v84 = (uint8_t)v83 & 1;
    if (v84 != (v81 & 4) >> 2) {
        v85 = v82;
        if (v84 == 0) {
            v86 = (v85 & 0xffffffffffffff00) | (v81 & 0xfb);
        } else {
            v86 = (v85 & 0xffffffffffffff00) | (v81 | 4);
        }
        if (v81 != (uint8_t)v86) {
            self->f0x798_8 = v86;
            v82 = v86;
        }
    }
    if ((uint8_t)((int16_t)v83 < 0) != ((uint8_t)v82 & 2) >> 1) {
        v87 = v82;
        if ((int16_t)v83 > -1) {
            v88 = (v87 & 0xffffffffffffff00) | ((uint8_t)v82 & 0xfd);
        } else {
            v88 = (v87 & 0xffffffffffffff00) | ((uint8_t)v82 | 2);
        }
        if ((uint8_t)v82 != (uint8_t)v88) {
            self->f0x798_8 = v88;
            v82 = v88;
        }
    }
    if ((uint8_t)((v83 >> 16) & 1) != ((uint8_t)v82 & 1)) {
        if ((v83 >> 16) & 1) {
            v89 = (uint8_t)v82 | 1;
        } else {
            v89 = (uint8_t)v82 & 0xfe;
        }
        if ((uint8_t)v82 != v89) {
            self->f0x798_8 = v89;
        }
    }
    v90 = a2->f0x4c_32;
    if (v90 != 0) {
        self->f0xaf8_32 = v90;
    }
    self->f0x9d9_8 = self->f0x500_8 & 1;
    return self;
}
