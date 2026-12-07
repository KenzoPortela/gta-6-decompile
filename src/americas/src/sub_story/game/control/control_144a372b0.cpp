#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a372b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140747520.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/peds/peds_1412d82c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/control/control_144a40a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/system/system_145228fb0.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466cb1e0 *class_1466cb1e0::vf4()
{
    struct s_144a372b0_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v20, v44, v51, v53, v54, v55, v56, v58;
    bool v6;
    uint32_t v7, v14, v16, v18, v19, v27, v62, v64, v66, v67;
    void *v9, *v12, *v23, *v24, *v25, *v28, *v29, *v34, *v35, *v40, *v42, *v45, *v49, *v50, *v52, *v60,
        *v68, *v71;
    struct class_1466cb1e0 *v10;
    struct s_144a372b0_34 *v11;
    struct s_144a372b0_35 *v13;
    struct s_144a372b0_36 *v15;
    struct s_144a372b0_37 *v17;
    struct s_140747520_1 *v21;
    uint8_t v22, v30, v31, v32, v33, v36, v37, v38, v39, v41, v43, v46, v47, v48, v57, v72, v73;
    v256_t v26;
    struct s_144a372b0_38 *v59;
    struct s_144a372b0_39 *v61;
    struct s_144a372b0_44 *v63;
    struct s_144a372b0_45 *v65;
    struct s_1403813a0_0 *v69;
    struct s_1403823f0_1 *v70;
    struct class_1466cc9a0 *v74;
    struct s_144a372b0_40 *v75;
    struct class_1466cc9a8 *v76;
    struct s_144a372b0_43 *v77;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466cb1e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466cb1e0 *)(v10))->ctor_3();
            v11 = (struct s_144a372b0_34 *)this->f0x4c0_64;
            v12 = ((char *)((void *)v10)) + 1216;
            v13 = ((struct s_144a372b0_35 *)(*(ptr_u *)v12));
            if ((void *)v13 != v11) {
                if (v11 != NULL) {
                    v14 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                    v15 = (struct s_144a372b0_36 *)v11->f0x18_64;
                    if (v15 != NULL) {
                        v16 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                    }
                    v13 = ((struct s_144a372b0_35 *)(*(ptr_u *)v12));
                }
                if (v13 != NULL) {
                    v17 = (struct s_144a372b0_37 *)v13->f0x18_64;
                    v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                    if (v18 == 1) {
                        VCALL(v13, 0)(v13, 1);
                    }
                    if (v17 != NULL) {
                        v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                        if (v19 == 1) {
                            VCALL(v17, 0)(v17, 1);
                        }
                    }
                }
                *(ptr_u *)v12 = v11;
            }
            sub_140747fe0(((struct s_140747fe0_0 *)(((char *)((void *)v10)) + 1224)), ((struct class_14667eb80 *)(v11)));
            *(uint64_u *)(((char *)((void *)v10)) + 1280) = this->f0x500_64;
            v20 = this->f0x520_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1320) = this->f0x528_32;
            *(uint64_u *)(((char *)((void *)v10)) + 1312) = v20;
            *(uint64_u *)(((char *)((void *)v10)) + 1332) = this->f0x534_64;
            *(uint64_u *)(((char *)((void *)v10)) + 1352) = this->f0x548_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1348) = this->f0x544_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1340) = this->f0x53c_32;
            v21 = (struct s_140747520_1 *)this->f0x588_64;
            if (v21 != NULL) {
                sub_140747520(((struct s_140747520_0 *)(v12)), v21);
            }
            *(uint32_u *)(((char *)((void *)v10)) + 2748) = this->f0xabc_32;
            *(uint32_u *)(((char *)((void *)v10)) + 2756) = this->f0xac4_32;
            *(uint32_u *)(((char *)((void *)v10)) + 2764) = this->f0xacc_32;
            *(uint32_u *)(((char *)((void *)v10)) + 2760) = this->f0xac8_32;
            *(uint32_u *)(((char *)((void *)v10)) + 2744) = this->f0xab8_32;
            *(uint64_u *)(((char *)((void *)v10)) + 2708) = this->f0xa94_64;
            *(uint32_u *)(((char *)((void *)v10)) + 2716) = this->f0xa9c_32;
            *(uint64_u *)(((char *)((void *)v10)) + 2720) = this->f0xaa0_64;
            *(uint32_u *)(((char *)((void *)v10)) + 2700) = this->f0xa8c_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1852) = this->f0x73c_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1884) = this->f0x75c_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1916) = this->f0x77c_32;
            v22 = this->f0x798_8;
            v23 = ((char *)((void *)v10)) + 1944;
            if (v22 != *(uint8_t *)v23) {
                *(uint8_t *)v23 = v22;
            }
            v24 = ((char *)((void *)this)) + 2144;
            v25 = ((char *)((void *)v10)) + 2144;
            if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v24)), ((struct s_1453ed290_1 *)(v25))) == 0) {
                v26 = *(v256_u *)v24;
                *(v256_u *)(((char *)((void *)v10)) + 2160) = *(v256_u *)(((char *)((void *)this)) + 2160);
                *(v256_u *)v25 = v26;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v10)) + 2192)), ((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 2192)));
                v27 = this->f0x8ab_32;
                *(uint32_u *)(((char *)((void *)v10)) + 2216) = this->f0x8a8_32;
                *(uint32_u *)(((char *)((void *)v10)) + 2219) = v27;
            }
            *(uint8_t *)(((char *)((void *)v10)) + 2856) = this->f0xb28_8;
            v28 = ((char *)((void *)v10)) + 2857;
            v29 = ((char *)((void *)v10)) + 2858;
            v30 = *(uint8_t *)v29 & 0xfb;
            v31 = (*(uint8_t *)v28 & 0xfe) | (this->f0xb29_8 & 1);
            *(uint8_t *)v28 = v31;
            v32 = (v31 & 0xfd) | (this->f0xb29_8 & 2);
            *(uint8_t *)v28 = v32;
            *(uint8_t *)v28 = (v32 & 0x7f) | (this->f0xb29_8 & 0x80);
            v33 = v30 | (this->f0xb2a_8 & 4);
            *(uint8_t *)v29 = v33;
            *(uint8_t *)v29 = (v33 & 0xbf) | (this->f0xb2a_8 & 0x40);
            v34 = ((char *)((void *)v10)) + 2860;
            *(uint8_t *)v34 = (*(uint8_t *)v34 & 0x7f) | (this->f0xb2c_8 & 0x80);
            *(uint32_u *)(((char *)((void *)v10)) + 2680) = this->f0xa78_32;
            v35 = ((char *)((void *)v10)) + 2861;
            v36 = (*(uint8_t *)v35 & 0xfe) | (this->f0xb2d_8 & 1);
            *(uint8_t *)v35 = v36;
            v37 = (v36 & 0xfd) | (this->f0xb2d_8 & 2);
            *(uint8_t *)v35 = v37;
            v38 = (v37 & 0xfb) | (this->f0xb2d_8 & 4);
            *(uint8_t *)v35 = v38;
            v39 = (v38 & 0xf7) | (this->f0xb2d_8 & 8);
            *(uint8_t *)v35 = v39;
            *(uint8_t *)v35 = (v39 & 0xef) | (this->f0xb2d_8 & 0x10);
            v40 = ((char *)((void *)v10)) + 2862;
            v41 = (*(uint8_t *)v40 & 0xbf) | (this->f0xb2e_8 & 0x40);
            *(uint8_t *)v40 = v41;
            *(uint8_t *)v40 = (v41 & 0x7f) | (this->f0xb2e_8 & 0x80);
            v42 = ((char *)((void *)v10)) + 2863;
            v43 = (*(uint8_t *)v42 & 0xef) | (this->f0xb2f_8 & 0x10);
            *(uint8_t *)v42 = v43;
            *(uint8_t *)v42 = (v43 & 0xdf) | (this->f0xb2f_8 & 0x20);
            sub_1413efe80(v10, this->f0xa70_64, this->f0xb14_32);
            v44 = this->f0xb04_64;
            *(uint64_u *)(((char *)((void *)v10)) + 2820) = v44;
            v45 = ((char *)((void *)v10)) + 2864;
            v46 = (*(uint8_t *)v45 & 0xfb) | (this->f0xb30_8 & 4);
            v47 = v46;
            *(uint8_t *)v45 = v46;
            *(uint32_u *)(((char *)((void *)v10)) + 2704) = this->f0xa90_32;
            v48 = this->f0x118_8;
            v49 = ((char *)((void *)v10)) + 280;
            if (v48 != *(uint8_t *)v49) {
                *(uint8_t *)v49 = v48;
            }
            if ((this->f0xc5_8 & 8) != 0) {
                v50 = ((char *)((void *)v10)) + 197;
                *(uint8_t *)v50 = *(uint8_t *)v50 | 8;
            }
            v51 = this->f0xa68_64;
            v52 = ((char *)((void *)v10)) + 2664;
            *(uint64_u *)v52 = v51;
            v53 = *(uint64_u *)&g_14abce178;
            v54 = v53 + 0x1fffff;
            if (((v54 >= v51) & (v53 <= v51)) == 1) {
                v55 = *(uint64_u *)&g_14abce1e8;
                v56 = (uint64_t)v52 - v55;
                v57 = (v56 > 0xffffff) | ((uint64_t)v52 < v55);
                v54 = (v54 & 0xffffffffffffff00) | v57;
                if (v57 == 0) {
                    v58 = *(uint64_u *)&g_14abce1f8;
                    *(uint8_t *)(v58 + (v56 >> 9)) = 1;
                    v47 = *(uint8_t *)v45;
                }
            }
            *(uint32_u *)(((char *)((void *)v10)) + 2828) = this->f0xb0c_32;
            *(v256_u *)(((char *)((void *)v10)) + 2464) = *(v256_u *)(((char *)((void *)this)) + 2464);
            *(uint8_t *)v42 = (*(uint8_t *)v42 & 0xbf) | (this->f0xb2f_8 & 0x40);
            *(uint8_t *)v45 = (v47 & 0xfe) | (this->f0xb30_8 & 1);
            v59 = (struct s_144a372b0_38 *)this->f0x960_64;
            v60 = ((char *)((void *)v10)) + 2400;
            v61 = ((struct s_144a372b0_39 *)(*(ptr_u *)v60));
            if ((void *)v61 != v59) {
                if (v59 != NULL) {
                    v62 = atomic_add32((uint64_t)&v59->f0x10_32, 1);
                    v63 = (struct s_144a372b0_44 *)v59->f0x18_64;
                    if (v63 != NULL) {
                        v64 = atomic_add32((uint64_t)&v63->f0x10_32, 1);
                    }
                    v61 = ((struct s_144a372b0_39 *)(*(ptr_u *)v60));
                }
                if (v61 != NULL) {
                    v65 = (struct s_144a372b0_45 *)v61->f0x18_64;
                    v66 = atomic_add32((uint64_t)&v61->f0x10_32, 0xffffffff);
                    if (v66 == 1) {
                        VCALL(v61, 0)(v61, 1, v54);
                    }
                    if (v65 != NULL) {
                        v67 = atomic_add32((uint64_t)&v65->f0x10_32, 0xffffffff);
                        if (v67 == 1) {
                            VCALL(v65, 0)(v65, 1);
                        }
                    }
                }
                *(ptr_u *)v60 = v59;
            }
            *(uint64_u *)(((char *)((void *)v10)) + 2684) = this->f0xa7c_64;
            v68 = (void *)this->f0xa10_64;
            if (v68 != NULL) {
                v69 = (struct s_1403813a0_0 *)sub_145228fb0(v10);
                v70 = (struct s_1403823f0_1 *)VCALL(v68, 22)(v68);
                sub_1403813a0(v69, v70);
            }
            v71 = ((char *)((void *)v10)) + 2859;
            v72 = *(uint8_t *)v71 & 0xfe;
            *(uint8_t *)v29 = (*(uint8_t *)v29 & 0x7f) | (this->f0xb2a_8 & 0x80);
            v73 = v72 | (this->f0xb2b_8 & 1);
            *(uint8_t *)v71 = v73;
            *(uint8_t *)v71 = (v73 & 0xef) | (this->f0xb2b_8 & 0x10);
            *(uint128_t *)(((char *)((void *)v10)) + 2528) = *(uint128_t *)(((char *)((void *)this)) + 2528);
            *(uint128_t *)(((char *)((void *)v10)) + 2544) = *(uint128_t *)(((char *)((void *)this)) + 2544);
            if (this->f0xb40_64 != 0) {
                v74 = (struct class_1466cc9a0 *)sub_144f97130(24);
                v74->vt = ((struct class_1466cc9a0_vtbl *)((void *)&g_1466cc9a0));
                v74->f0x8_64 = 0x3f800000bf800000;
                v74->f0x10_16 = 0;
                *(ptr_u *)(((char *)((void *)v10)) + 2880) = v74;
                v75 = (struct s_144a372b0_40 *)this->f0xb40_64;
                v74->f0x8_64 = v75->f0x8_64;
                v74->f0x10_16 = v75->f0x10_16;
            }
            if (this->f0xb38_64 != 0) {
                v76 = (struct class_1466cc9a8 *)sub_144f97130(88);
                v76->vt = ((struct class_1466cc9a8_vtbl *)((void *)&g_1466cc9a8));
                v76->f0x8_64 = 0x3f80000041200000;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v76->f0x10_32 = 0;
                }
                v76->f0x14_64 = 0x3fa000003f000000;
                v76->f0x1c_64 = 0;
                v76->f0x38_64 = 0;
                *(uint128_u *)(((char *)((void *)v76)) + 40) = 0;
                v76->f0x40_64 = 0x20ffffffff;
                v76->f0x48_32 = 0;
                v76->f0x4c_8 = 0;
                v76->f0x50_16 = 0;
                v76->f0x52_8 = 0;
                *(ptr_u *)(((char *)((void *)v10)) + 2872) = v76;
                v77 = (struct s_144a372b0_43 *)this->f0xb38_64;
                v76->f0x14_64 = v77->f0x14_64;
                v76->f0x8_64 = v77->f0x8_64;
                v76->f0x52_8 = v77->f0x52_8;
                v76->f0x1c_64 = v77->f0x1c_64;
                v76->f0x50_8 = v77->f0x50_8;
                v76->f0x51_8 = v77->f0x51_8;
                v76->f0x10_32 = v77->f0x10_32;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 2852) = this->f0xb24_32;
            *(uint32_u *)(((char *)((void *)v10)) + 2812) = this->f0xafc_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
