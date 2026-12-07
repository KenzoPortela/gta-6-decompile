#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce22f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/script/script_142aaa9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce2260.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_14591c270.h"

uint64_t class_14635b6e0::vf20(struct s_142ce22f0_1 *a2)
{
    struct s_142ce22f0_32 *v1;
    uint32_t v2, v4, v5, v18, v26, v29, v32, v37, v38;
    struct s_142ce22f0_33 *v3;
    void *v6, *v20, *v28, *v39, *v49, *v58, *v66;
    uint64_t v7, v10, v13, v14, v15, v16, v19, v22, v23, v24, v27, v42, v43, v48, v52, v53, v54, v56,
        v57, v67, v68, v70;
    struct s_142ce22f0_34 *v8;
    struct s_142ce22f0_35 *v9;
    struct s_142ce22f0_36 *v11;
    uint8_t v12, v30;
    bool v17, v25;
    struct s_142ce22f0_37 *v21;
    struct s_142ce22f0_38 *v31;
    v256_t v33, v35, v36, v40, v50, v51, v55, v59, v60, v61, v62, v63, v65, v69;
    uint128_t v34, v64;
    int32_t v41;
    uint16_t v44, v45, v46, v47;
    uint8_t local_278[32];
    uint8_t local_258[216];
    uint8_t local_180[72];
    uint8_t local_138[16];
    uint32_t local_128;

    v1 = (struct s_142ce22f0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = (struct s_142ce22f0_34 *)sub_144f200a0(v1->f0x68_32);
    v9 = (struct s_142ce22f0_35 *)sub_141c0d950();
    v10 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v6)) + v7 + 156))));
    if (v10 != 0) {
        v9 = (struct s_142ce22f0_35 *)sub_144ef6100(((void *)(v10)));
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = this->f0x24_8;
    v13 = v11->f0x20_64;
    if ((v9->f0x8_32 >> 12) & 1 || v12 != 0) {
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) {
                __trap("bp");
            }
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v11->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v11->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 != v16) {
                v13 = v17 ? v13 : v16;
            } else {
                break;
            }
        }
        v18 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
        v19 = v11->f0x28_64 + v14;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v11->f0x30_32;
        v20 = (void *)v11->f0x0_64;
        if (v20 == NULL) {
            __trap("bp");
        }
        v21 = ((struct s_142ce22f0_37 *)(((char *)(v20)) + v11->f0x8_32 * (uint32_t)v13));
        if (v11->f0x18_64 != 0) {
            sub_14004c030(v11, v21);
        }
        ((struct class_146674170 *)((struct class_146674170 *)v21))->ctor(v8, 0);
    } else {
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) {
                __trap("bp");
            }
            v22 = (uint64_t)(uint32_t)v13 << 2;
            v23 = (*(uint32_u *)(v11->f0x28_64 + v22) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v24 = atomic_cas64((uint64_t)&v11->f0x20_64, v13, v23);
            v25 = v13 == v24;
            if (v13 != v24) {
                v13 = v25 ? v13 : v24;
            } else {
                break;
            }
        }
        v26 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
        v27 = v11->f0x28_64 + v22;
        *(uint32_u *)v27 = *(uint32_u *)v27 | v11->f0x30_32;
        v28 = (void *)v11->f0x0_64;
        if (v28 == NULL) {
            __trap("bp");
        }
        v21 = ((struct s_142ce22f0_37 *)(((char *)(v28)) + v11->f0x8_32 * (uint32_t)v13));
        if (v11->f0x18_64 != 0) {
            sub_14004c030(v11, v21);
        }
        ((struct class_146673c30 *)((struct class_146673c30 *)v21))->ctor();
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
    if (v8 == NULL) {
        v29 = 0x1ffff;
    } else {
        v30 = v8->f0x30_8;
        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
        v32 = (uint32_t)(((uint64_t)v8 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
        v29 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_258[56] = v29;
    local_128 = this->f0x20_32;
    if (this->f0x25_8 == 1) {
        sub_142aaa9a0(((struct s_142aaa9a0_0 *)(local_258)));
    }
    v33 = *(v256_u *)local_258;
    v34 = *(uint128_u *)&local_258[32];
    v35 = *(v256_u *)&local_258[64];
    v36 = *(v256_u *)&local_258[96];
    v37 = *(uint32_u *)&local_258[56];
    v38 = *(uint32_u *)&local_258[60];
    v39 = ((char *)((void *)v21)) + 336;
    v21->f0x180_64 = *(uint64_u *)&local_258[48];
    v21->f0x188_32 = v37;
    v21->f0x18c_32 = v38;
    *(v256_u *)(((char *)((void *)v21)) + 432) = v36;
    *(v256_u *)(((char *)((void *)v21)) + 400) = v35;
    *(uint128_u *)(((char *)((void *)v21)) + 368) = v34;
    *(v256_u *)v39 = v33;
    v21->f0x1d0_8 = *(uint8_t *)&local_258[128];
    v21->f0x1d4_32 = *(uint32_u *)&local_258[132];
    v40 = *(v256_u *)&local_258[164];
    *(v256_u *)(((char *)((void *)v21)) + 472) = *(v256_u *)&local_258[136];
    *(v256_u *)(((char *)((void *)v21)) + 500) = v40;
    if ((void *)v39 != local_258) {
        v41 = *(uint32_u *)&local_258[212];
        v21->f0x224_32 = v41;
        if (v41 != 0) {
            v42 = (int64_t)v41 << 2;
            v43 = 0;
            do {
                *(uint32_u *)(((char *)((void *)v21)) + v43 + 532) = *(uint32_u *)(local_278 + v43 + 228);
                v43 = v43 + 4;
            } while (v42 != v43);
        }
    }
    if ((void *)&v21->f0x228_64 != local_180) {
        v44 = v21->f0x230_16;
        v45 = *(uint16_u *)&local_180[8];
        if (v44 == v45 || v21->f0x232_16 == 0) {
            v46 = v44;
            v47 = v45;
        } else {
            v48 = v21->f0x228_64;
            if (v48 == 0) {
                v46 = v44;
                v47 = v45;
            } else {
                sub_144d9c130(v48);
                v46 = v21->f0x230_16;
                v47 = *(uint16_u *)&local_180[8];
            }
        }
        if (v46 != v47) {
            v21->f0x230_16 = v47;
            v21->f0x232_16 = v47;
            if (v47 == 0) {
                v21->f0x228_64 = 0;
                goto L_b45;
            }
            v49 = (void *)sub_144d9c140(4, (uint32_t)v47 << 2);
            v50 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v51 = v_eq32x8(v50, v50);
            v52 = (uint64_t)v47 + 0x3fffffffffffffff;
            v53 = v52 & 0x3fffffffffffffff;
            v54 = v53 - ((uint32_t)v52 & 7) + 8;
            v55 = or256(v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v56 = 0;
            v57 = 0;
            do {
                v58 = ((char *)(v49)) + v56;
                v56 = v56 + 32;
                v59 = v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0);
                v60 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v58 + 24), (uint128_t)((uint64_t)v58 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v58 + 16), (uint128_t)((uint64_t)v58 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v58 + 8), (uint128_t)((uint64_t)v58 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v58, (uint128_t)((uint64_t)v58 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v61 = xor256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), v51);
                v62 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v55)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v55)));
                v63 = xor256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), v51);
                v64 = (((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61)));
                v65 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v64, v64, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v49,   v57,   0,   trunc128_256(v65),   0,   extract128_256(v65, 128));
                v57 = v57 + 8;
            } while (v54 != v57);
            v21->f0x228_64 = (uint64_t)v49;
            v47 = v21->f0x230_16;
        } else {
            v49 = (void *)v21->f0x228_64;
        }
        if (v47 != 0) {
            v66 = *(ptr_u *)local_180;
            v67 = (uint32_t)v47 << 2;
            v68 = 0;
            do {
                *(uint32_u *)(((char *)(v49)) + v68) = *(uint32_u *)(((char *)(v66)) + v68);
                v68 = v68 + 4;
            } while (v67 != v68);
        }
    }
L_b45:
    v69 = *(v256_u *)&local_180[16];
    *(v256_u *)(((char *)((void *)v21)) + 592) = *(v256_u *)&local_180[40];
    *(v256_u *)(((char *)((void *)v21)) + 568) = v69;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v21)) + 624)), ((struct s_140008d40_0 *)(local_138)));
    memcpy(((char *)((void *)v21)) + 640, &local_128, 157);
    sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
    if (*(uint16_u *)&local_180[10] != 0) {
        v70 = *(uint64_u *)local_180;
        if (v70 != 0) {
            sub_144d9c130(v70);
        }
    }
    return (uint64_t)v21;
}
