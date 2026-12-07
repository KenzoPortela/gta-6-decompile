#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216210.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dee0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141945420.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/script/script_141b69db0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/stats/stats_141ca7820.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/audio/audio_142549d90.h"
#include "americas/src/sub_story/game/script/script_143120880.h"
#include "americas/src/sub_story/game/task/ai_143c70880.h"
#include "americas/src/sub_story/game/task/ai_143c73f50.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/task/ai_1449b2d00.h"
#include "americas/src/sub_story/game/task/ai_1449be690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14524fbf0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/system/system_1454e5a40.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"

int32_t class_1466a6f00::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449b31d0_1 *v1;

    v1 = (struct s_1449b31d0_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1449b3b30(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449b31d0(this, v1);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449b4740(this, v1);
            } else {
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_1449b4570(this);
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_141ca7820(((struct class_1466c1a00 *)(this)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14499c130(((struct class_1466c1a00 *)(this)));
            break;
        case 3:
            return 1;
        case 4:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449b4af0(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449b4860(this, v1);
            }
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1466a6f00::vf28()
{
    uint32_t v1, v6, v7, v13, v14, v15;
    uint64_t v2, v4, v11;
    uint8_t v3, v10;
    struct s_1449b3070_32 *v5;
    void *v8, *v9;
    struct s_1449b3070_33 *v12;

    if (this->f0x230_8 != 0) {
        return 0;
    }
    v1 = this->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
            if (((v6 >> 17) & 0x3ff) == v1 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + v5->f0x8_32 * (uint32_t)v2;
                        v10 = *(uint8_t *)(((char *)(v9)) + 48);
                        if (!(v10 == 3)) {
                            if (v10 != 2) goto L_b12;
                            v11 = sub_14528e7f0(*(uint32_u *)(((char *)(v9)) + 156));
                        } else {
                            v11 = sub_144e3fa30(*(uint32_u *)(((char *)(v9)) + 156));
                        }
                        v3 = (uint8_t)v11 ^ 1;
                        if ((uint32_t)v2 == 0x1ffff || (uint8_t)v11 != 1) goto L_b22;
                    }
                }
            }
        }
    L_b12:
        v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)v4));
        if (v12 == NULL) {
            v3 = 0;
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v2 << 2));
            if (((v13 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0;
            } else {
                v14 = v12->f0x30_32;
                if ((v13 & v14) == v14 && v12->f0x0_64 != 0) {
                    if (this->f0x290_8 == 1) {
                        v15 = this->f0x140_32;
                        if (!((v15 >> 17) & 1)) {
                            this->f0x140_32 = v15 | 0x20000;
                        }
                        sub_145299790(((struct class_1466c1a00 *)(this)), 1);
                    }
                    v3 = 0;
                    this->f0x290_8 = v3;
                    return 0;
                }
                v3 = 0;
            }
        }
    }
L_b22:
    sub_141b69db0(((struct class_1466c1a00 *)(this)), ((char *)((void *)this)) + 640);
    this->f0x290_8 = v3;
    return 0;
}

void sub_1449b31d0(struct class_1466a6f00 *a1, struct s_1449b31d0_1 *a2)
{
    uint8_t v1, v27, v67;
    uint32_t v2, v4, v10, v17, v18, v22, v23, v24, v28, v31, v32, v34, v35, v43, v54, v64;
    struct s_1449b31d0_32 *v3;
    uint64_t v5, v6, v7, v8, v11, v16, v20, v29, v38, v39, v40, v41, v44, v49, v50, v51, v52, v55, v59,
        v60, v61, v62, v65;
    bool v9, v42, v53, v63;
    void *v12, *v13, *v19, *v25, *v26, *v45, *v48, *v56, *v66;
    struct s_1449b31d0_34 *v14;
    struct s_1452da260_0 *v15;
    struct s_1449b31d0_35 *v21;
    uint128_t v30;
    struct s_1449b31d0_39 *v33;
    struct s_14096b6e0_1 *v36;
    struct s_1449b31d0_40 *v37;
    struct class_1466ae430 *v46;
    struct s_1449b31d0_36 *v47;
    struct class_1466a7370 *v57;
    struct s_1449b31d0_38 *v58;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[212];
    uint8_t local_168[305];

    sub_1449b6f30(a1, a2);
    v1 = a2->f0xfa_8;
    if ((uint32_t)((uint64_t)v1 - 5) <= 1) {
        local_278 = *(uint128_t *)(((char *)((void *)a1)) + 640);
        sub_1452fe170(a1, &local_278);
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
        *(ptr_u *)local_168 = (void *)&g_146714218;
        v2 = a1->f0x140_32;
        *(uint128_t *)&local_168[48] = 0;
        *(uint32_u *)&local_168[64] = v2;
        *(uint32_u *)&local_168[88] = 0;
        *(uint128_u *)&local_168[72] = 0;
        *(uint32_u *)&local_168[92] = a1->f0x15c_32;
        *(uint32_u *)&local_168[96] = 0;
        *(uint8_t *)&local_168[100] = 0;
        *(uint128_t *)&local_168[112] = 0;
        *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_168[144] = 0;
        *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_168[168] = 0;
        *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_168[208] = 0;
        *(uint128_t *)&local_168[192] = 0;
        *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_168[216] = 0;
        *(uint8_t *)&local_168[220] = 0;
        *(uint128_t *)&local_168[224] = 0;
        *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_168[256] = 0;
        *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_168[288] = 0;
        *(uint8_t *)&local_168[304] = a1->f0x230_8;
        if (!((v2 >> 17) & 1)) {
            *(uint32_u *)&local_168[64] = v2 | 0x20000;
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = a1->f0x2a4_32;
        v5 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v3->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v11 = v3->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v3->f0x30_32;
                v12 = (void *)v3->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v3->f0x8_32 * (uint32_t)v5;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v13);
                }
                ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_168)), v4 | 1, a1->f0x29c_32, 0xbf800000);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
                v14 = (struct s_1449b31d0_34 *)sub_145299740(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v14 == NULL) {
                    return;
                }
                v14->f0x22c_32 = a1->f0x2a0_32;
                return;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    if (v1 == 1) {
        v15 = (struct s_1452da260_0 *)sub_144eb3750(a2->f0x9c_32);
        if (v15 != NULL) {
            v16 = ((uint64_t)(sub_1452da260(v15)));
            if (v16 != 0) {
                sub_1412f7050(((struct s_1404c2bb0_0 *)(v16 + 6016)));
            }
        }
        local_258 = *(uint128_t *)(((char *)((void *)a1)) + 640);
        sub_1452fe170(a1, &local_258);
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
        *(ptr_u *)local_168 = (void *)&g_146714218;
        v17 = a1->f0x140_32;
        *(uint128_t *)&local_168[48] = 0;
        *(uint32_u *)&local_168[64] = v17;
        *(uint32_u *)&local_168[88] = 0;
        *(uint128_u *)&local_168[72] = 0;
        *(uint32_u *)&local_168[92] = a1->f0x15c_32;
        *(uint32_u *)&local_168[96] = 0;
        *(uint8_t *)&local_168[100] = 0;
        *(uint128_t *)&local_168[112] = 0;
        *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_168[144] = 0;
        *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_168[168] = 0;
        *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_168[208] = 0;
        *(uint128_t *)&local_168[192] = 0;
        *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_168[216] = 0;
        *(uint8_t *)&local_168[220] = 0;
        *(uint128_t *)&local_168[224] = 0;
        v18 = a1->f0x1f0_32;
        *(uint32_u *)&local_168[240] = v18;
        *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_168[256] = 0;
        v19 = ((char *)((void *)a1)) + 528;
        *(uint128_t *)&local_168[272] = *(uint128_t *)v19;
        *(uint128_t *)&local_168[288] = 0;
        *(uint8_t *)&local_168[304] = a1->f0x230_8;
        if (!((v17 >> 17) & 1)) {
            *(uint32_u *)&local_168[64] = v17 | 0x20000;
        }
        sub_145071840(((struct s_1400ff690_0 *)(local_248)));
        v20 = (uint64_t)v18 & 0x1ffff;
        if (v20 != 0x1ffff) {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v21 != NULL) {
                v22 = v18 >> 22;
                v23 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                if (((v23 >> 17) & 0x3ff) == v22) {
                    v24 = v21->f0x30_32;
                    if ((v23 & v24) == v24) {
                        v25 = (void *)v21->f0x0_64;
                        if (v25 != NULL) {
                            v26 = ((char *)(v25)) + v21->f0x8_32 * (uint32_t)v20;
                            v27 = *(uint8_t *)(((char *)(v26)) + 48);
                            if (v27 != 2) {
                                if (v27 == 3) {
                                    v26 = (void *)sub_144dd7510(*(uint32_u *)(((char *)(v26)) + 156));
                                    if (v26 != NULL) goto L_b24;
                                }
                                local_298 = 0;
                                v28 = v18;
                                goto L_b52;
                            }
                        L_b24:
                            v29 = VCALL(v26, 144)(v26, 1, v22);
                            if (a2->f0xfa_8 == 1) {
                                v30 = u128(0x40000000, 0xc1a0000000000000);
                            } else {
                                v30 = u128(0x41700000, 0x0);
                            }
                            if ((uint8_t)v29 == 0) {
                                v30 = u128(0x41700000, 0x0);
                            }
                            v31 = a1->f0x1f0_32;
                            local_298 = v30;
                            v32 = v31 & 0x1ffff;
                            if (v32 != 0x1ffff) {
                                v28 = v31;
                                v20 = v32;
                            L_b52:
                                v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                                if (v33 != NULL) {
                                    v34 = v33->f0x30_32;
                                    v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)(uint32_t)v20 << 2));
                                    v36 = (struct s_14096b6e0_1 *)((((v28 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? (uint32_t)v20 * v33->f0x8_32 + v33->f0x0_64 : 0);
                                    goto L_b54;
                                }
                            }
                            v36 = NULL;
                        L_b54:
                            sub_14096b6e0(((struct s_1400ff690_0 *)(local_248)), v36, &local_298, 0);
                            goto L_b55;
                        }
                    }
                }
            }
        }
        local_268 = *(uint128_t *)v19;
        sub_145338810(((struct s_1401013c0_1 *)(local_248)), &local_268);
    L_b55:
        v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v38 = v37->f0x20_64;
        for (;;) {
            if ((uint32_t)v38 == 0x1fffe) break;
            v39 = (uint64_t)(uint32_t)v38 << 2;
            v40 = (*(uint32_u *)(v37->f0x28_64 + v39) & 0x1ffff) | (v38 & 0xffffffff00000000);
            v41 = atomic_cas64((uint64_t)&v37->f0x20_64, v38, v40);
            v42 = v38 == v41;
            if (v38 == v41) {
                v43 = atomic_add32((uint64_t)&v37->f0x10_32, 1);
                v44 = v37->f0x28_64 + v39;
                *(uint32_u *)v44 = *(uint32_u *)v44 | v37->f0x30_32;
                v45 = (void *)v37->f0x0_64;
                if (v45 == NULL) break;
                v46 = ((struct class_1466ae430 *)(((char *)(v45)) + v37->f0x8_32 * (uint32_t)v38));
                if (v37->f0x18_64 != 0) {
                    sub_14004c030(v37, v46);
                }
                ((struct class_1466ae430 *)(v46))->ctor(((struct s_140fdecc0_1 *)(local_168)), ((struct s_14048a690_39 *)(local_248)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v46)), 0);
                return;
            }
            v38 = v42 ? v38 : v41;
        }
        __trap("bp");
    }
    if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) != 0) {
        local_288 = *(uint128_t *)(((char *)((void *)a1)) + 640);
        sub_1452fe170(a1, &local_288);
        v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v48 = ((char *)((void *)a1)) + 256;
        v49 = v47->f0x20_64;
        for (;;) {
            if ((uint32_t)v49 == 0x1fffe) break;
            v50 = (uint64_t)(uint32_t)v49 << 2;
            v51 = (*(uint32_u *)(v47->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
            v52 = atomic_cas64((uint64_t)&v47->f0x20_64, v49, v51);
            v53 = v49 == v52;
            if (v49 == v52) {
                v54 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
                v55 = v47->f0x28_64 + v50;
                *(uint32_u *)v55 = *(uint32_u *)v55 | v47->f0x30_32;
                v56 = (void *)v47->f0x0_64;
                if (v56 == NULL) break;
                v57 = ((struct class_1466a7370 *)(((char *)(v56)) + v47->f0x8_32 * (uint32_t)v49));
                if (v47->f0x18_64 != 0) {
                    sub_14004c030(v47, v57);
                }
                ((struct class_1466b0ca0 *)((struct class_1466b0ca0 *)v57))->ctor(((struct s_140fdecc0_1 *)(v48)), a1->f0x2a4_32, a1->f0x2a0_32, 0xbf800000);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v57)), 0); return;
            }
            v49 = v53 ? v49 : v52;
        }
        __trap("bp");
    }
    if (__builtin_expect(!!((uint8_t)sub_1401781c0(*(uint32_u *)(a2->f0x20_64 + 1036)) != 0), 0)) {
        v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v59 = v58->f0x20_64;
        for (;;) {
            if ((uint32_t)v59 == 0x1fffe) break;
            v60 = (uint64_t)(uint32_t)v59 << 2;
            v61 = (*(uint32_u *)(v58->f0x28_64 + v60) & 0x1ffff) | (v59 & 0xffffffff00000000);
            v62 = atomic_cas64((uint64_t)&v58->f0x20_64, v59, v61);
            v63 = v59 == v62;
            if (v59 == v62) {
                v64 = atomic_add32((uint64_t)&v58->f0x10_32, 1);
                v65 = v58->f0x28_64 + v60;
                *(uint32_u *)v65 = *(uint32_u *)v65 | v58->f0x30_32;
                v66 = (void *)v58->f0x0_64;
                if (v66 == NULL) break;
                v57 = ((struct class_1466a7370 *)(((char *)(v66)) + v58->f0x8_32 * (uint32_t)v59));
                if (v58->f0x18_64 != 0) {
                    sub_14004c030(v58, v57);
                }
                ((struct class_1466a7370 *)(v57))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v57)), 0); return;
            }
            v59 = v63 ? v59 : v62;
        }
        __trap("bp");
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint32_u *)&local_168[64] = a1->f0x140_32;
    *(uint128_t *)&local_168[48] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[88] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    v67 = a1->f0x230_8;
    *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_248[40] = 0;
    *(ptr_u *)local_248 = (void *)&g_146714220;
    *(uint128_u *)&local_248[48] = 0;
    *(uint128_u *)&local_248[72] = 0;
    *(uint32_u *)&local_248[64] = 3;
    *(uint32_u *)&local_248[88] = 0;
    *(uint8_t *)&local_248[100] = 0;
    *(uint128_u *)&local_248[104] = 0;
    *(uint32_u *)&local_248[120] = 0;
    *(uint8_t *)&local_248[132] = 0;
    *(uint128_u *)&local_248[136] = 0;
    *(uint32_u *)&local_248[152] = 0;
    *(uint8_t *)&local_248[164] = 0;
    *(uint128_u *)&local_248[168] = 0;
    *(uint128_u *)&local_248[192] = 0;
    *(uint32_u *)&local_248[208] = 3;
    *(uint8_t *)&local_168[304] = v67;
    *(uint64_u *)&local_168[92] = 0;
    *(uint64_u *)&local_248[92] = 0x41a00000;
    *(uint64_u *)&local_248[124] = 0xbf800000;
    *(uint64_u *)&local_248[156] = 0x40800000;
    *(uint8_t *)&local_248[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_248)), 3);
    *(uint32_u *)&local_248[92] = 0x41a00000;
    v46 = (struct class_1466ae430 *)sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_168)), ((struct class_146714220 *)(local_248)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v46)), 0);
    return;
}

void sub_1449b3b30(struct class_1466a6f00 *a1, struct s_1449b3b30_1 *a2)
{
    struct s_1449b3b30_32 *v1;
    uint8_t v2, v36, v66, v74, v75;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v19, v23, v25, v37, v38, v39, v64;
    struct s_1449b3b30_33 *v13, *v65;
    float v15, v21, v22, v24;
    uint32_t v17, v18, v20, v27, v28, v34, v35, v44, v68, v72, v73;
    void *v26, *v30, *v31, *v60, *v62, *v76, *v78;
    struct s_1449b3b30_34 *v29;
    struct s_1449b3b30_35 *v32;
    struct s_1449b3b30_36 *v33;
    struct s_1449b3b30_38 *v40, *v52, *v59, *v61;
    uint64_t v41, v42, v43, v45, v53, v54, v55, v56, v58, v63, v67, v69, v79;
    v256_t v46, v47, v48, v49, v50, v51;
    uint16_t v57;
    struct s_1449b7230_1 *v70;
    struct s_1449b3b30_40 *v71;
    struct s_1449b3b30_41 *v77;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1224];
    uint8_t local_918[40];
    uint8_t local_8f0[1133];
    uint8_t local_478[400];
    uint8_t local_2e8[572];

    if (__builtin_expect(!!(a2->f0xfa_8 == 1), 1)) {
        if ((uint8_t)sub_1449b4c40(a1->f0x1f0_32, a2->f0x9c_32) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
        }
    }
    v1 = (struct s_1449b3b30_32 *)sub_144eb3750(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_1449b6e00(a1, a2, v1) == 0), 0)) {
        return;
    }
    v2 = a2->f0xfa_8;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v2 - 5) < 2), 0)) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 511) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        local_e58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_e58, &local_e18);
        v3 = local_e18;
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 640);
        v5 = a1->f0x15c_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_shuffle32x4(v_fsub32x4(v4, v3), 0, 0, 1, 6, 3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        if (__builtin_expect(!!(a1->f0x68_32 == 0), 0)) {
            v13 = NULL;
        } else {
            v13 = (struct s_1449b3b30_33 *)a1->f0x20_64;
        }
        local_e28 = v_fmuladd32x4(v_fneg32x4(v12), v6, v4);
        sub_1452fe170(v13, &local_e28);
        sub_14126a630(v13, 0);
        v14 = v_fsub32x4(v3, v4);
        v15 = as_f32((uint32_t)v6) + 20.0f;
        v16 = v_fmul32x4(v14, v14);
        if (!(!(v15 * v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))))) {
            v19 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
            v20 = -(int32_t)(0.0f <= as_f32((uint32_t)v19));
            v21 = as_f32(~v20 & 0x40c90fdb) + as_f32((uint32_t)as_u128(atan2f(v19, v12)));
            if ((a1->f0x2a4_8 & 1) != 0) {
                v21 = v21 + a1->f0x29c_f32;
            }
            v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v23 = fmodf(v22 + v21, 6.2831855f);
            v24 = as_f32((uint32_t)v23) - v22;
            v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
            v10 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25));
            v13->f0x5d4_32 = v_select32x4(v10, v25, insert128(v25, as_u32(as_f32((uint32_t)v25) + 6.2831855f), 0, 32));
            v13->f0x590_32 = 0x1ffff;
            v26 = ((char *)((void *)v13)) + 1456;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v26)) & 7) != 0) {
                *(uint128_t *)v26 = 0;
            }
            v13->f0x614_32 = 0;
            v27 = v13->f0x368_32;
            if (((uint8_t)v27 & 1) == 0) {
                v28 = v27 | 1;
                v13->f0x368_32 = v28;
            }
        } else {
            v17 = v13->f0x368_32;
            if (((uint8_t)v17 & 1) != 0) {
                v18 = v17 & 0xfffffffe;
                v13->f0x368_32 = v18;
            }
        }
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            a1->f0x291_8 = 1;
        } else {
            v29 = (struct s_1449b3b30_34 *)sub_144f3a1d0(v1->f0x9c_32);
            if (v29 == NULL) {
                a1->f0x291_8 = 1;
            } else {
                v30 = (void *)sub_144f3f430(((struct s_1400016d0_33 *)(v29->f0x1420_64)), v29->f0x14c0_32);
                if (v30 == NULL) {
                    a1->f0x291_8 = 1;
                } else {
                    v31 = *(ptr_u *)v30;
                    v32 = (struct s_1449b3b30_35 *)VTCALL(v31, 25)(v30, v31, v10);
                    if (v32 == NULL) {
                        a1->f0x291_8 = 1;
                    } else if (v32->f0x118_16 == 0) {
                        a1->f0x291_8 = 1;
                    } else {
                        v33 = ((struct s_1449b3b30_36 *)(*(ptr_u *)v32->f0x110_64));
                        if (v33 == NULL) {
                            a1->f0x291_8 = 1;
                        } else if (*(uint32_u *)(v33->f0x10_64 + 28) != 7) {
                            a1->f0x291_8 = 1;
                        } else {
                            v34 = a1->f0x270_32;
                            if (v34 != 4) {
                                v35 = v34;
                            } else {
                                v36 = a1->f0x291_8;
                                a1->f0x291_8 = 1;
                                if (a1->f0x26e_16 != 0) {
                                    v37 = v_fsub32x4(*(uint128_t *)a1->f0x250_64, v4);
                                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) >= 100.0f) {
                                        if (v36 != 0) {
                                            a1->f0x298_32 = *(uint32_u *)&g_14abbef40;
                                        }
                                        a1->f0x291_8 = 0;
                                    }
                                }
                                sub_144e71130(a1->f0x268_32);
                                a1->f0x26e_16 = 0;
                                a1->f0x270_32 = 0;
                                v40 = (struct s_1449b3b30_38 *)a1->f0x250_64;
                                if (v40 != NULL) {
                                    memset(v40, 0, (uint32_t)a1->f0x26c_16 << 6);
                                    if (a1->f0x26c_16 != 0) {
                                        v41 = 0;
                                        v42 = 42;
                                        do {
                                            v41 = v41 + 1;
                                            v43 = a1->f0x250_64 + v42;
                                            *(uint64_u *)(v43 - 10) = 0xffffffff00000000;
                                            *(uint8_t *)v43 = 0;
                                            *(uint16_u *)(v43 - 2) = 0xffff;
                                            v42 = v42 + 64;
                                        } while (v41 < a1->f0x26c_16);
                                    }
                                }
                                v35 = a1->f0x270_32;
                            }
                            if (__builtin_expect(!!(v35 != 3), 0)) {
                                *(uint32_u *)&local_478[368] = 0;
                                *(uint128_u *)&local_478[376] = 0;
                                *(ptr_u *)&local_478[392] = local_2e8;
                                *(uint32_u *)&local_478[384] = 6;
                                *(uint64_u *)&local_2e8[48] = 128;
                                *(uint32_u *)&local_2e8[568] = 0;
                                sub_1451ae520(((struct s_14010a590_0 *)(local_e08)));
                                if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
                                    memcpy(local_918, local_e08, 1264);
                                } else {
                                    v44 = *(uint32_u *)&local_e08[36];
                                    *(v256_u *)local_918 = *(v256_u *)local_e08;
                                    *(uint64_u *)&local_918[32] = 256;
                                    if (v44 != 0) {
                                        v45 = (uint64_t)v44 << 2;
                                        if (v44 >= 257) {
                                            *(uint32_u *)&local_918[32] = v44;
                                        }
                                        memcpy(local_8f0, local_de0, v45);
                                        *(uint32_u *)&local_918[36] = v44;
                                    }
                                    v46 = *(v256_u *)&local_de0[1024];
                                    v47 = *(v256_u *)&local_de0[1101];
                                    v48 = *(v256_u *)&local_de0[1088];
                                    *(v256_u *)&local_8f0[1056] = *(v256_u *)&local_de0[1056];
                                    v49 = *(v256_u *)&local_de0[1144];
                                    *(v256_u *)&local_8f0[1101] = v47;
                                    *(v256_u *)&local_8f0[1088] = v48;
                                    *(v256_u *)&local_8f0[1024] = v46;
                                    v50 = *(v256_u *)&local_de0[1176];
                                    *(v256_u *)local_478 = v49;
                                    v51 = *(v256_u *)&local_de0[1192];
                                    *(v256_u *)&local_478[32] = v50;
                                    *(v256_u *)&local_478[48] = v51;
                                }
                                *(ptr_u *)local_918 = local_478;
                                *(uint64_u *)&local_8f0[1096] = 4;
                                sub_140acd4e0(((struct s_140acd4e0_0 *)(local_918)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
                                *(ptr_u *)&local_478[376] = ((char *)((void *)a1)) + 592;
                                if (a1->f0x270_32 == 3) {
                                    sub_144e71130(a1->f0x268_32);
                                    a1->f0x26e_16 = 0;
                                    a1->f0x270_32 = 0;
                                    v52 = (struct s_1449b3b30_38 *)a1->f0x250_64;
                                    if (v52 == NULL) goto L_b82;
                                    memset(v52, 0, (uint32_t)a1->f0x26c_16 << 6);
                                    if (a1->f0x26c_16 != 0) {
                                        v53 = 0;
                                        v54 = 42;
                                        do {
                                            v53 = v53 + 1;
                                            v55 = a1->f0x250_64 + v54;
                                            *(uint64_u *)(v55 - 10) = 0xffffffff00000000;
                                            *(uint8_t *)v55 = 0;
                                            *(uint16_u *)(v55 - 2) = 0xffff;
                                            v54 = v54 + 64;
                                        } while (v53 < a1->f0x26c_16);
                                    }
                                }
                                v56 = a1->f0x250_64;
                                if (v56 == 0) {
                                L_b82:
                                    sub_144ec6720();
                                    v57 = a1->f0x26c_16;
                                    v58 = (uint32_t)v57 << 6;
                                    v59 = (struct s_1449b3b30_38 *)sub_144f97130(v58);
                                    if (__builtin_expect(!!(v57 != 0 && v59 != NULL), 1)) {
                                        v60 = ((char *)((void *)v59)) + v58;
                                        v61 = v59;
                                        do {
                                            *(v256_u *)(((char *)((void *)v61)) + 16) = v256(0, 0, 0, 0);
                                            *(v256_u *)v61 = v256(0, 0, 0, 0);
                                            v61->f0x20_64 = 0xffffffff00000000;
                                            v61->f0x28_16 = 0xffff;
                                            v61 = ((struct s_1400dd220_37 *)(((char *)((void *)v61)) + 64));
                                        } while (v61 != v60);
                                    }
                                    a1->f0x250_64 = (uint64_t)v59;
                                    sub_144ec6670();
                                    a1->f0x274_8 = 1;
                                    v56 = a1->f0x250_64;
                                }
                                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_918)), ((void *)(v56)), a1->f0x26c_16, 0);
                                *(ptr_u *)(*(uint64_u *)local_918 + 16) = ((char *)((void *)a1)) + 592;
                                v62 = (void *)sub_144febb80(local_918);
                                local_e78 = v4;
                                local_e68 = v3;
                                ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v62, &local_e68, &local_e78, 0);
                                sub_1400d0610(((struct s_140095710_0 *)(local_918)), 1);
                                *(uint64_u *)&local_2e8[48] = 128;
                                *(uint32_u *)&local_478[388] = 0;
                                v63 = *(uint64_u *)&local_478[392];
                                if (__builtin_expect(!!((uint64_t)local_2e8 != v63 && v63 != 0), 1)) {
                                    sub_144d9c130(v63);
                                }
                                *(uint32_u *)&local_478[384] = 6;
                                *(uint64_u *)&local_478[392] = 0;
                                sub_144f67c80(((struct s_140095710_0 *)(local_918)));
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (__builtin_expect(!!(v2 == 0), 1)) {
            if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) == 0) {
                return;
            }
            if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 512) != 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return;
            }
            v64 = *(uint128_t *)(((char *)((void *)a1)) + 640);
            if (a1->f0x68_32 == 0) {
                v65 = NULL;
            } else {
                v65 = (struct s_1449b3b30_33 *)a1->f0x20_64;
            }
            local_e38 = v64;
            sub_1452fe170(v65, &local_e38);
            sub_14126a630(v65, 0); return;
        }
        if (v2 != 1) {
            return;
        }
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 537) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    }
    v66 = *(uint32_u *)&g_14abbef40 - a1->f0x298_32 > 499;
    if (v1 == NULL || a1->f0x230_8 != 0 || (~a1->f0x291_8 & v66) != 0) {
        return;
    }
    v67 = ((uint64_t)(sub_1452da260(v1)));
    v68 = a1->f0x1f0_32;
    v69 = (uint64_t)v68 & 0x1ffff;
    if (v69 == 0x1ffff) {
        v70 = NULL;
    } else {
        v71 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3))));
        if (v71 == NULL) {
            v70 = NULL;
        } else {
            v72 = v71->f0x30_32;
            v73 = *(uint32_u *)(v71->f0x28_64 + (v69 << 2));
            v70 = (struct s_1449b7230_1 *)((((v68 >> 22) ^ ((v73 >> 17) & 0x3ff)) | ((v73 & v72) ^ v72)) == 0 ? v71->f0x8_32 * (uint32_t)v69 + v71->f0x0_64 : 0);
        }
    }
    if (v67 == 0) {
        v74 = 0;
        v75 = 0;
    } else {
        v76 = (void *)(v67 + 6016);
        v74 = (uint8_t)sub_1404e9140(((struct s_1404c2bb0_0 *)(v76)), 1);
        v75 = (uint8_t)sub_1404e9070(((struct s_1404c2bb0_0 *)(v76)));
    }
    v77 = (struct s_1449b3b30_41 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v77 == NULL) {
        return;
    }
    sub_1449b6f30(a1, a2);
    v78 = (void *)sub_140b26a60(((struct s_1400016d0_33 *)(v77->f0x1420_64)), v77->f0x14c0_32);
    if (v78 != NULL) {
        v79 = sub_1449b7230(v78, v70, 1, __noarg);
        if ((v74 & v75) == 1 && (uint8_t)v79 != 0) {
            local_e48 = *(uint128_t *)(((char *)((void *)a1)) + 640);
            sub_1449b4dc0(a1, v1, a2, v78, ((uint64_t)(v70)), ((uint64_t)(&local_e48)));
        }
    }
    return;
}

void sub_1449b4570(struct class_1466a6f00 *a1)
{
    struct s_1449b4570_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    sub_1453e5f00(((struct s_14184df20_33 *)(local_158)), 50.0f);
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bacc0 *)((struct class_1466bacc0 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_158)), -1.0f, 20, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449b4740(struct class_1466a6f00 *a1, struct s_1449b4740_1 *a2)
{
    uint8_t v1;
    struct s_1449b4740_32 *v2;
    struct s_1449b4740_33 *v3;
    void *v4;
    uint32_t v5, v9, v10;
    uint64_t v6, v7;
    struct s_1449b4740_34 *v8;
    uint128_t local_28;

    v1 = a2->f0xfa_8;
    if (v1 > 6) {
        return;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return;
    }
    v2 = (struct s_1449b4740_32 *)sub_144eb3750(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1449b4740_33 *)sub_144f3a1d0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)sub_140b26a60(((struct s_1400016d0_33 *)(v3->f0x1420_64)), v3->f0x14c0_32);
    if (v4 == NULL) {
        return;
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 640);
    v5 = a1->f0x1f0_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = 0;
    } else {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0;
        }
    }
    sub_1449b4dc0(a1, v2, a2, v4, v7, ((uint64_t)(&local_28)));
    return;
}

void sub_1449b4860(struct class_1466a6f00 *a1, struct s_1449b4860_1 *a2)
{
    uint128_t v1, v2;
    struct s_1449b4860_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint8_t local_1d8[305];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2->f0xfa_8 != 1) {
        return;
    }
    *(uint32_u *)&local_1d8[40] = 0;
    *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1d8 = (void *)&g_146714218;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[64] = 0x104083;
    *(uint128_u *)&local_1d8[72] = 0;
    *(uint32_u *)&local_1d8[88] = 0;
    *(uint64_u *)&local_1d8[92] = 0xbf800000;
    *(uint8_t *)&local_1d8[100] = 0;
    *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1d8[168] = 0;
    *(uint8_t *)&local_1d8[184] = 0;
    *(uint128_t *)&local_1d8[192] = 0;
    *(uint32_u *)&local_1d8[208] = 0;
    *(uint64_u *)&local_1d8[212] = 0x42700000;
    *(uint128_t *)&local_1d8[224] = 0;
    *(uint8_t *)&local_1d8[220] = 0;
    *(uint32_u *)&local_1d8[244] = 0;
    *(v256_u *)&local_1d8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[92] = 0x40800000;
    *(uint32_u *)&local_1d8[212] = 0x42700000;
    *(uint32_u *)&local_1d8[240] = 0x1ffff;
    local_88 = 0;
    local_78 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0) {
        *(uint32_u *)&local_1d8[244] = 0;
    }
    *(uint128_t *)&local_1d8[272] = 0;
    *(uint128_t *)&local_1d8[128] = 0;
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_48);
    sub_1449b4d00(a1->f0x1f0_32, &local_58, a2->f0x9c_32);
    v1 = v_fadd32x4(local_48, local_58);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3), __noarg, __noarg,   &v2);
    local_68 = v_shuffle32x4(v1, insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2) + 50.0f, as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)))), 0, 32), 0, 1, 4, 3);
    sub_1452fe1a0(local_1d8, &local_68);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_1d8[64] = 0x20000;
    *(uint32_u *)&local_1d8[92] = 0;
    *(uint32_u *)&local_1d8[212] = 0x42700000;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), 0, 0.0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1449b4af0(struct class_1466a6f00 *a1, struct s_1449b4af0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    if (__builtin_expect(!!((uint8_t)sub_1449b4c40(a1->f0x1f0_32, a2->f0x9c_32) != 0), 1)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v1 = a2->f0xfa_8;
    if (__builtin_expect(!!(v1 <= 11 && !(((uint32_t)3680 >> ((uint32_t)v1 & 0x1f)) & 1) && v1 == 1), 1)) {
        v2 = a2->f0x9c_32;
        v3 = (void *)sub_1408a3b20(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v2) + 120))), 510);
        if (v3 != NULL) {
            sub_1449b4d00(a1->f0x1f0_32, local_48, v2);
            v4 = *(uint128_t *)local_48;
            *(uint32_u *)&local_48[8] = 0;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v9 = a1->f0x1d4_32;
            local_68 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000), v_shuffle32x4(v9, v9, 0, 0, 0, 0), local_58);
            sub_1452fe170(v3, &local_68);
        }
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

int32_t sub_1449b4c40(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1449b4c40_32 *v2;
    uint64_t v5, v6;
    struct s_1449b4c40_33 *v7;
    struct s_144ffa120_0 *v8;
    struct s_1449b4c40_34 *v9;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return 0;
    }
    v6 = v1 * v2->f0x8_32;
    v7 = (struct s_1449b4c40_33 *)sub_144eb3750(a2);
    if (v7 == NULL) {
        return 1;
    }
    v8 = (struct s_144ffa120_0 *)sub_144f20050(v7->f0x9c_32);
    if (v8 == NULL) {
        return 1;
    }
    v9 = (struct s_1449b4c40_34 *)sub_144ffa120(v8, ((void *)(v5 + v6)));
    if (v9 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144fd5390(v9->f0x50_32) != 0) {
        return 1;
    }
    return 0;
}

void sub_1449b4d00(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_1449b4d00_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1449b4d00_33 *v3;
    uint64_t v6, v7, v9;
    struct s_144ffa120_0 *v8;

    v1 = (struct s_1449b4d00_32 *)sub_144eb3750(a3);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) != a1 >> 22), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = v3->f0x30_32;
    if (__builtin_expect(!!((v4 & v5) != v5), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 != 0) {
        v7 = v2 * v3->f0x8_32;
        v8 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
        if (v8 != NULL) {
            v9 = ((uint64_t)(sub_144ffa120(v8, ((void *)(v6 + v7)))));
            if (v9 != 0) {
                *(uint128_t *)a2 = *(uint128_t *)(v9 + 32);
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_1449b4dc0(struct class_1466a6f00 *a1, struct s_1452da260_0 *a2, struct s_1449b4dc0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1449b4dc0_32 *v1;
    void *v2, *v30;
    uint128_t v3, v4, v5, v6, v7, v15, v17, v18, v20, v21, v22, v23, v24, v27, v28, v39;
    float v8, v9, v10, v16, v19, v26;
    uint32_t v11, v34, v35, v36, v38;
    struct s_1449b4dc0_33 *v12;
    bool v13;
    uint64_t v14, v29;
    struct s_1449b4dc0_35 *v25;
    struct s_1449b5100_1 *v31;
    struct s_1449b4dc0_36 *v32;
    struct s_1449b4dc0_37 *v33;
    struct s_1449b4dc0_38 *v37;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c8[56];

    v1 = (struct s_1449b4dc0_32 *)VCALL(a4, 25)(a4);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a6;
    local_108 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_108, &local_f8);
    v3 = *(uint128_t *)v2;
    v4 = local_f8;
    v5 = v_fsub32x4(v4, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8;
    v11 = -(int32_t)(1.1754944e-38f <= v8);
    v12 = (struct s_1449b4dc0_33 *)sub_14250dee0(a4);
    v13 = v12 == NULL;
    if (v13) {
        v14 = 0;
    } else {
        v14 = v12->f0x14_32;
    }
    v15 = sub_1405fda70(v1, 0, v14);
    v16 = as_f32(v11 & as_u32(v10));
    if (10.0f >= v16 || v16 >= as_f32((uint32_t)v15)) {
        return;
    }
    v17 = v_fsub32x4(v3, v4);
    v18 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v19 = *(float_u *)(v1->f0x10_64 + 996);
    v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v17);
    v25 = (struct s_1449b4dc0_35 *)sub_14198efc0(a1->f0x1f0_32);
    if (v25 == NULL) {
        v26 = 0.0f;
    } else if (a3->f0xfa_8 != 1 || (uint8_t)(v25->f0xfa_8 - 5) > 1) {
        v26 = 0.0f;
    } else {
        v26 = 40.0f;
    }
    v27 = v_shuffle32x4(v_fmul32x4(v24, v18), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (as_f32((uint32_t)as_u128(cosf((v19 + v26) * 0.017453292f))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
        return;
    }
    v29 = ((uint64_t)(sub_1452da260(a2)));
    if (v29 != 0) {
        v30 = (void *)(v29 + 6016);
        sub_140540cd0(((struct s_140540cd0_0 *)(v30)));
    }
    v31 = (struct s_1449b5100_1 *)a5;
    v32 = (struct s_1449b4dc0_36 *)sub_1452da260(a2);
    if (v32 != NULL) {
        v32->f0x1730_32 = 0x3f800000;
        v32->f0x15d1_8 = v32->f0x15d1_8 | 0x80;
    }
    local_118 = 0;
    if ((uint8_t)sub_1449b5100(a1, v31, &local_118, __noarg) == 0) {
        local_118 = v3;
    }
    v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v34 = (uint32_t)(((uint64_t)a1 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
    v35 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
    if (v13) {
        v36 = 0x1ffff;
    } else {
        v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
        v38 = (uint32_t)(((uint64_t)v12 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
        v36 = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
    }
    v39 = local_118;
    *(uint32_u *)local_c8 = v35;
    *(uint32_u *)&local_c8[4] = v36;
    *(ptr_u *)local_e8 = local_c8;
    *(ptr_u *)&local_c8[8] = a4;
    *(ptr_u *)&local_c8[16] = a2;
    *(ptr_u *)&local_e8[8] = (void *)sub_1449b51e0;
    *(ptr_u *)&local_e8[16] = (void *)sub_1449b52c0;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_c8[32] = v39;
    *(ptr_u *)&local_c8[48] = v31;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
    return;
}

int8_t sub_1449b5100(struct class_1466a6f00 *a1, struct s_1449b5100_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v4;
    uint64_t v2, v5, v6;
    struct s_1449b5100_32 *v3;
    uint32_t v7;
    struct s_1449b5100_34 *v8;
    uint16_t v9, v11;
    int16_t v10;
    uint128_t local_28;

    v1 = a2->f0x30_8;
    if (!(v1 == 2)) {
        if (v1 != 3) {
            return 0;
        }
        a2 = (struct s_1449b5100_1 *)sub_1451ae730(a2, a2, a3, a4);
        if (a2 == NULL) {
            return 0;
        }
        v2 = __clobbered_r8;
    } else {
        v2 = (uint64_t)a3;
    }
    v3 = (struct s_1449b5100_32 *)a1->f0x20_64;
    v4 = (v3 == NULL) | (a1->f0x68_32 == 0);
    if (v4 != 0) {
        v5 = 0xffffffffffffffff;
        v6 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        v7 = v3->f0xd0_32 & 0x7ff;
        if (v7 != 537) {
            v5 = 0xffffffffffffffff;
            v6 = v7;
        } else {
            v5 = (uint64_t)(v3->f0x2fc_32 != 1) + 417;
            v6 = v7;
        }
    }
    v8 = ((struct s_1449b5100_34 *)(*(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248)));
    v9 = *(uint16_u *)(((char *)((void *)v8)) + (v5 << 1));
    if (v9 != 0xffff) {
        v10 = v9;
    } else {
        v11 = v8->f0x34a_16;
        if (v11 != 0xffff) {
            v10 = v11;
        } else {
            v10 = v8->f0xf0_16;
        }
    }
    sub_144fb4f10(((struct class_146699e40 *)(VCALL(a2, 21)(a2, a2, v6))), &local_28, (uint32_t)v10);
    *(uint128_t *)a3 = local_28;
    return 1;
}

uint64_t sub_1449b51e0(struct s_1449b51e0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9;
    struct s_1449b51e0_32 *v2;
    uint64_t v5, v12;
    struct s_1449b51e0_33 *v7;
    uint8_t v10;
    void *v11;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab56668));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if (__builtin_expect(!!((v1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)), 0)) {
            v5 = 0;
        } else {
            v5 = v2->f0x0_64 != 0;
        }
    } else {
        v5 = 0;
    }
    v6 = a1->f0x4_32;
    if (__builtin_expect(!!(v6 == 0x1ffff), 1)) {
        return v5;
    }
    v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe940));
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
    if ((v6 ^ v8) <= 0x1ffff) {
        v9 = v7->f0x30_32;
        if ((v8 & v9) == v9) {
            v10 = ((uint8_t)v5 ^ 1) | (v7->f0x0_64 == 0);
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v5 = (v5 & 0xffffffffffffff00) | v10;
            } else {
                v11 = (void *)a1->f0x8_64;
                v12 = a1->f0x30_64;
                local_18 = *(uint128_t *)(((char *)((void *)a1)) + 32);
                v5 = VCALL(v11, 24)(v11, a1->f0x10_64, &local_18, v12, 0, 0, 0, 0);
            }
        }
    }
    return v5;
}

void sub_1449b52c0(void *a1, void *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        v1 = *(v256_u *)(((char *)(a2)) + 24);
        *(v256_u *)(((char *)(a1)) + 4) = *(v256_u *)(((char *)(a2)) + 4);
        *(v256_u *)(((char *)(a1)) + 24) = v1;
    }
    return;
}

struct class_1466bacc0 *class_1466bacc0::ctor(struct s_140fdecc0_1 *a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466bacc0_vtbl *)((void *)&g_1466bacc0));
    this->f0x250_32 = as_u32(a3);
    this->f0x254_32 = a4;
    this->f0x258_32 = v1;
    this->f0x260_64 = 0x43570000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1e5;
    if ((*(uint8_t *)&g_14a95504c & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955048, 0x2000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x2000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c8, 0x2000000000);
    }
    return this;
}

struct class_1466c1a00 *sub_1449b53a0(struct class_1466c1a00 *a1, uint32_t a2)
{
    struct s_1449b53a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140216210(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

struct class_1466bacc0 *class_1466bacc0::vf4()
{
    struct s_1449b5470_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bacc0 *v10;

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
            v10 = ((struct class_1466bacc0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bacc0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), -1.0f, 20, 0);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466bacc0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449b5520_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_1449b5520_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1449b55f0(this, v1->f0xfa_8);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449b58c0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1449b5610(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449b5b70(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1449b5970(this, v1);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_141ca7820(((struct class_1466c1a00 *)(this)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14499c130(((struct class_1466c1a00 *)(this)));
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_1449b55f0(struct class_1466bacc0 *a1, uint8_t a2)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((uint8_t)(a2 - 5) < 2) + 1); return;
}

void sub_1449b5610(struct class_1466bacc0 *a1, struct s_1449b5610_1 *a2)
{
    struct s_1449b5610_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t v11, v12;
    float v13, v14;
    uint8_t local_1a8[305];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2->f0xfa_8 == 1) {
        a1->f0x260_32 = 0x43570000;
        *(uint32_u *)&local_1a8[40] = 0;
        *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_1a8 = (void *)&g_146714218;
        *(uint128_t *)&local_1a8[48] = 0;
        *(uint32_u *)&local_1a8[64] = 0x104083;
        *(uint128_u *)&local_1a8[72] = 0;
        *(uint32_u *)&local_1a8[88] = 0;
        *(uint64_u *)&local_1a8[92] = 0xbf800000;
        *(uint8_t *)&local_1a8[100] = 0;
        *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_1a8[168] = 0;
        *(uint8_t *)&local_1a8[184] = 0;
        *(uint128_t *)&local_1a8[192] = 0;
        *(uint32_u *)&local_1a8[208] = 0;
        *(uint64_u *)&local_1a8[212] = 0x42700000;
        *(uint8_t *)&local_1a8[220] = 0;
        *(uint128_t *)&local_1a8[224] = 0;
        *(uint32_u *)&local_1a8[244] = 0;
        *(v256_u *)&local_1a8[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1a8[240] = 0x1ffff;
        local_68 = 0;
        local_58 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0) {
            *(uint32_u *)&local_1a8[244] = 0;
        }
        *(uint128_t *)&local_1a8[272] = 0;
        *(uint128_t *)&local_1a8[128] = 0;
        *(uint32_u *)&local_1a8[64] = 0x60000;
        *(uint32_u *)&local_1a8[92] = 0;
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_1a8[212] = a1->f0x1d4_32;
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
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1466ab240 *)((struct class_1466ab240 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_1a8)), 0, 0.0);
                *(uint32_u *)(((char *)(v10)) + 996) = 0x41200000;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
                return;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_1a8);
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_38);
    v11 = v_fsub32x4(*(uint128_t *)local_1a8, local_38);
    v12 = v_fmul32x4(v11, v11);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    a1->f0x260_f32 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))), 2.0f);
    return;
}

void sub_1449b58c0(struct class_1466bacc0 *a1, struct s_1449b58c0_1 *a2)
{
    uint8_t v1;
    int32_t v2, v4;
    struct s_144ec2da0_0 *v3;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_58);
    v1 = a2->f0xfa_8;
    if (v1 > 11) {
        return;
    }
    v2 = (uint32_t)v1 & 0x1f;
    if (__builtin_expect(!!(lshr32(98, v2) & 1), 0)) {
        sub_1449b65d0(a1, a2); return;
    }
    if (lshr32(3584, v2) & 1) {
        v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
        sub_144fcf970(v3, ((struct s_142357a50_3 *)(local_38)));
        v4 = a1->f0x1d4_32;
        local_48 = local_58;
        sub_1449b6330(((struct s_1400016d0_33 *)(a2)), ((struct s_1449b6330_1 *)(local_38)), &local_48, v4);
        sub_1456b8eb0(v3, ((struct s_141d67db0_33 *)(local_38)));
    }
    return;
}

void sub_1449b5970(struct class_1466bacc0 *a1, struct s_1449b5970_1 *a2)
{
    uint32_t v1, v3, v9;
    struct s_1449b5970_32 *v2;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12;
    struct s_1449b5970_33 *v13;
    uint8_t local_168[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_168[48] = 0;
    *(uint32_u *)&local_168[64] = v1;
    *(uint32_u *)&local_168[88] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    if (!((v1 >> 17) & 1)) {
        *(uint32_u *)&local_168[64] = v1 | 0x20000;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = a1->f0x258_32;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v10 = v2->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
            v11 = (void *)v2->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v12);
            }
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_168)), v3 | 0x201, a1->f0x250_32, 0xbf800000);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            v13 = (struct s_1449b5970_33 *)sub_145299740(a2->f0x9c_32);
            if (v13 != NULL) {
                v13->f0x22c_32 = a1->f0x254_32;
            }
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1449b5b70(struct class_1466bacc0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v35, v43, v44, v47, v48, v49, v50, v51, v75, v78, v79, v81, v101, v102;
    uint64_t v2, v7;
    struct s_1449b5b70_32 *v3;
    void *v6, *v9, *v42, *v46, *v100;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v33, v34, v39, v41, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v80, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v97, v99, v103;
    struct s_1449b5b70_33 *v30;
    float v32, v37, v38, v40, v95, v96, v98;
    bool v36;
    uint16_t v45;
    struct s_1449b5b70_34 *v77;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint128_t local_e8;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 511) == 0) {
        v1 = a1->f0x1f0_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            return;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            return;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5) {
            return;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return;
        }
        local_128 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_128, &local_e8);
        v7 = (uint32_t)v2 * v3->f0x8_32;
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_f8);
        v8 = *(uint32_u *)local_f8;
        v9 = ((char *)(v6)) + v7;
        v10 = *(uint128_t *)(((char *)(v9)) + 112);
        v11 = *(uint32_u *)&local_f8[4];
        v12 = *(uint32_u *)&local_f8[8];
        v13 = local_e8;
        v14 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 64), v10)));
        v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v16 = v_shuffle32x4(v14, v10, 0, 1, 2, 7);
        v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v16));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10), 0, 1, 2, 7);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
        v22 = v_shuffle32x4(v_fsub32x4(v21, v13), 0, 0, 1, 6, 3);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        v28 = v_shuffle32x4(v27, v27, 1, 1, 7, 7);
        v29 = atan2f(v28, v27);
        if (a1->f0x68_32 == 0) {
            v30 = NULL;
        } else {
            v30 = (struct s_1449b5b70_33 *)a1->f0x20_64;
        }
        v31 = v_fsub32x4(v13, v21);
        v32 = a1->f0x15c_f32 + 20.0f;
        v33 = v_fmul32x4(v31, v31);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if (__builtin_expect(!!(v32 * v32 > as_f32((uint32_t)v34)), 0)) {
            v35 = a1->f0x258_32;
            v36 = ((uint8_t)v35 & 1) != 0;
            if (v36) {
                v37 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v28)) & 0x40c90fdb) + as_f32((uint32_t)v29) + a1->f0x250_f32;
                v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v39 = fmodf(v38 + v37, 6.2831855f);
                v40 = as_f32((uint32_t)v39) - v38;
                v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
                v30->f0x5d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41)), v41, insert128(v41, as_u32(as_f32((uint32_t)v41) + 6.2831855f), 0, 32));
                v30->f0x590_32 = 0x1ffff;
                v42 = ((char *)((void *)v30)) + 1456;
                v34 = v_fcmp_oeq32x4(0, *(uint128_u *)v42);
                if ((~(uint8_t)movemask32x4(v34) & 7) != 0) {
                    *(uint128_t *)v42 = 0;
                }
                v30->f0x614_32 = 0;
                v44 = v30->f0x368_32;
                v43 = a1->f0x258_32;
                if (((uint8_t)v43 & 1) == ((uint8_t)v44 & 1)) {
                    v45 = v43;
                    v46 = ((char *)((void *)v30)) + 872;
                } else {
                    v47 = v44;
                    v48 = v43 & 1;
                    v46 = ((char *)((void *)v30)) + 872;
                    v45 = v43;
                    *(uint32_u *)v46 = (v47 & 0xfffffffe) | v48;
                }
            } else {
                v49 = v30->f0x368_32;
                if (((uint8_t)v49 & 1) != 0) {
                    v50 = v49;
                    v51 = 0;
                    v46 = ((char *)((void *)v30)) + 872;
                    v45 = v35;
                    *(uint32_u *)v46 = (v50 & 0xfffffffe) | v51;
                } else {
                    v45 = v35;
                    v46 = ((char *)((void *)v30)) + 872;
                }
            }
            v30->f0x384_f32 = f32_max_x86(a1->f0x15c_f32, 20.0f);
            if ((v45 >> 11) & 1) {
                v52 = u128(0xbec90fdbbec90fdb, 0xbec90fdbbec90fdb);
                v53 = v_sub32x4(0, v_eq32x4(v34, v34));
            } else {
                v52 = u128(0x3ec90fdb3ec90fdb, 0x3ec90fdb3ec90fdb);
                v53 = v_sub32x4(0, v_eq32x4(v34, v34));
            }
            v54 = v_fmuladd32x4(0, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(0, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v52));
            v55 = v_fmul32x4(v54, v54);
            v56 = v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
            v57 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v58 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v56, v57);
            v59 = v_select32x4(0, v56, v57);
            v60 = v_fmul32x4(v_select32x4(v_eq32x4(v53 & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
            v61 = v_fmul32x4(v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
            v62 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
            v63 = v_fadd32x4(v61, v62);
            v64 = a1->f0x15c_32;
            v65 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v62, v61), v63, 0, 4, 1, 5), v_shuffle32x4(v27, v63, 2, 1, 5, 7), 2, 1, 4, 6)), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v21);
            if (!v36) {
                v66 = v_fsub32x4(v65, v13);
                v67 = *(uint128_t *)(((char *)(a2)) + 80);
                v68 = v_fmul32x4(v66, v66);
                v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                v71 = rsqrtps(v70);
                v72 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v70), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v66), v67);
                v73 = v_fmul32x4(v72, v67);
                v74 = (uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v75 = a1->f0x1f0_32;
                    v76 = (uint32_t)v67;
                    v77 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3))));
                    v78 = v75 & 0x1ffff;
                    v79 = v77->f0x30_32;
                    v80 = v_shuffle32x4(v_shuffle32x4(v67, v67, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v76, v76, 0, 0, 0, 0), 0, 4, 1, 5);
                    v81 = *(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2));
                    local_138 = *(uint128_t *)(((((v75 >> 22) ^ ((v81 >> 17) & 0x3ff)) | ((v81 & v79) ^ v79)) == 0 ? v78 * v77->f0x8_32 + v77->f0x0_64 : 0) + 112);
                    sub_144dc3790(&local_138, &local_108);
                    v82 = v_fsub32x4(local_108, v13);
                    v83 = v_fmul32x4(v82, v82);
                    v84 = (uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                    v86 = rsqrtps(v85);
                    v87 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v85), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v82), v67);
                    v88 = v_fmul32x4(v72, v80);
                    v89 = v_fmul32x4(v80, v87);
                    v90 = (uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                    v92 = (uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                    if (((v_fcmp_olt32x4(0, v93) & v_fcmp_olt32x4(v91, 0)) | (v_fcmp_olt32x4(v93, 0) & v_fcmp_olt32x4(0, v91))) != 0) {
                        v94 = v_shuffle32x4(v87, v87, 1, 1, 3, 3);
                        v95 = as_f32((uint32_t)as_u128(atan2f(v94, v87))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v94)) & 0x40c90fdb);
                        v96 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v95), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v97 = fmodf(v96 + v95, 6.2831855f);
                        v98 = as_f32((uint32_t)v97) - v96;
                        v99 = v_select32x4(insert128(v97, (uint32_t)-(int32_t)(v98 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v97, as_u32(v98), 0, 32));
                        v30->f0x5d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v99)), v99, insert128(v99, as_u32(as_f32((uint32_t)v99) + 6.2831855f), 0, 32));
                        v30->f0x590_32 = 0x1ffff;
                        v100 = ((char *)((void *)v30)) + 1456;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v100)) & 7) != 0) {
                            *(uint128_t *)v100 = 0;
                        }
                        v30->f0x614_32 = 0;
                        v101 = v30->f0x368_32;
                        if (((uint8_t)v101 & 1) == 0) {
                            *(uint32_u *)v46 = v101 | 1;
                        }
                    }
                }
            }
        } else {
            v102 = v30->f0x368_32;
            if (((uint8_t)v102 & 1) != 0) {
                v30->f0x368_32 = v102 & 0xfffffffe;
            }
            v103 = a1->f0x15c_32;
            v65 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0)), v27, v21);
        }
        local_118 = v65;
        sub_1452fe170(v30, &local_118);
        sub_14126a630(v30, 0);
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_1449b6330(struct s_1449b6330_0 *a1, struct s_1449b6330_1 *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v22, v23, v24, v26;
    uint8_t v15;
    float v18, v19, v20, v21, v25;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = v_fsub32x4(v1, local_78);
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2), 0x3f80000000000000);
    v9 = (uint64_t)v3;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    local_98 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), (uint128_t)(uint64_t)v8);
    sub_1454e5a40(&local_c8, &local_98);
    v14 = local_c8;
    v15 = a1->f0xf8_16;
    sub_144fe3470(&local_c8, a1, 1);
    v16 = local_c8;
    v17 = v_fmul32x4(v16, v16);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = a4 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18));
    if (0.0f >= v20) {
        a2->f0xc_32 = 0xbdcccccd;
        if (-5.0f > v20) {
            a2->f0xc_32 = 0xbe4ccccd;
        }
    } else {
        v21 = v20 / a4;
        if (!(v21 > 0.25f)) {
            a2->f0xc_f32 = v21 * 4.0f;
        } else {
            a2->f0xc_32 = 0x3f800000;
        }
    }
    local_a8 = v8;
    v22 = sub_14047df00(((struct s_140005030_32 *)(&local_a8)));
    if ((v15 & 1) == 0) {
        v23 = u128(0x41d0000041d00000, 0x41d0000041d00000);
    } else {
        v23 = u128(0xc1400000c1400000, 0xc1400000c1400000);
    }
    local_b8 = v_fmuladd32x4(v23, v14, v3);
    v24 = sub_14047dee0(&local_b8);
    v25 = as_f32((uint32_t)v24) - as_f32((uint32_t)v22);
    a2->f0x10_32 = 0;
    v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25 + 3.1415927f), insert128(v24, as_u32(v25), 0, 32), insert128(v24, as_u32(v25 + 6.2831855f), 0, 32)), insert128(v24, as_u32(v25 + -6.2831855f), 0, 32));
    a2->f0x0_32 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < -1.5707964f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v26))), 0, 32));
    a2->f0x14_8 = 0;
    return;
}

void sub_1449b65d0(struct class_1466bacc0 *a1, struct s_1449b65d0_1 *a2)
{
    uint32_t v1, v4, v5, v9;
    uint64_t v2;
    struct s_1449b65d0_32 *v3;
    struct s_1449b65d0_33 *v6;
    struct s_1449b65d0_34 *v7;
    int32_t v8;
    void *v10;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v6 = (struct s_1449b65d0_33 *)sub_144e24670(a2->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1449b65d0_34 *)v6->f0x700_64;
    v8 = v7->f0x15f0_32;
    if (v8 < 1) {
        v9 = 0;
    } else {
        v9 = (int32_t)v7->f0x15f4_32 >= v8 - 5;
    }
    if (((v8 < 10) | v9) != 0) {
        sub_1449b6730(a1, v7);
    }
    local_68 = 0;
    local_6c = 0x42700000;
    VCALL(a2, 138)(a2, &local_38, 0);
    local_58 = local_38;
    sub_1449b6d70(a2, &local_58, &local_68, ((uint64_t)(&local_6c)));
    v10 = (void *)a1->f0x20_64;
    if (((v10 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        local_48 = local_68;
        sub_1452fe170(v10, &local_48);
    }
    return;
}

void sub_1449b6730(struct class_1466bacc0 *a1, struct s_1449b6730_1 *a2)
{
    void *v1, *v5;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v16, v17, v18, v21, v22;
    uint32_t v3, v13;
    float v12, v15, v19, v20, v23;
    uint64_t v14;
    uint8_t local_448[80];
    uint8_t local_3f8[100];
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[400];

    if ((int32_t)a2->f0x15f0_32 < 1) {
        v1 = (void *)a1->f0x10_64;
        v2 = *(uint128_t *)(((char *)(v1)) + 112);
        local_328 = v2;
        sub_144dc3790(&local_328, local_308);
        *(uint32_u *)local_3f8 = a1->f0x1d4_32;
        v3 = 1;
    } else {
        *(uint128_t *)local_308 = *(uint128_t *)(((char *)((void *)a2)) + 1616);
        *(uint32_u *)local_3f8 = a2->f0x6ac_32;
        *(uint128_t *)&local_308[16] = *(uint128_t *)(((char *)((void *)a2)) + 1776);
        *(uint32_u *)&local_3f8[4] = a2->f0x74c_32;
        *(uint128_t *)&local_308[32] = *(uint128_t *)(((char *)((void *)a2)) + 1936);
        *(uint32_u *)&local_3f8[8] = a2->f0x7ec_32;
        *(uint128_t *)&local_308[48] = *(uint128_t *)(((char *)((void *)a2)) + 2096);
        *(uint32_u *)&local_3f8[12] = a2->f0x88c_32;
        *(uint128_t *)&local_308[64] = *(uint128_t *)(((char *)((void *)a2)) + 2256);
        *(uint32_u *)&local_3f8[16] = a2->f0x92c_32;
        *(uint128_t *)&local_308[80] = *(uint128_t *)(((char *)((void *)a2)) + 2416);
        *(uint32_u *)&local_3f8[20] = a2->f0x9cc_32;
        *(uint128_t *)&local_308[96] = *(uint128_t *)(((char *)((void *)a2)) + 2576);
        *(uint32_u *)&local_3f8[24] = a2->f0xa6c_32;
        *(uint128_t *)&local_308[112] = *(uint128_t *)(((char *)((void *)a2)) + 2736);
        *(uint32_u *)&local_3f8[28] = a2->f0xb0c_32;
        *(uint128_t *)&local_308[128] = *(uint128_t *)(((char *)((void *)a2)) + 2896);
        *(uint32_u *)&local_3f8[32] = a2->f0xbac_32;
        *(uint128_t *)&local_308[144] = *(uint128_t *)(((char *)((void *)a2)) + 3056);
        *(uint32_u *)&local_3f8[36] = a2->f0xc4c_32;
        *(uint128_t *)&local_308[160] = *(uint128_t *)(((char *)((void *)a2)) + 3216);
        *(uint32_u *)&local_3f8[40] = a2->f0xcec_32;
        *(uint128_t *)&local_308[176] = *(uint128_t *)(((char *)((void *)a2)) + 3376);
        *(uint32_u *)&local_3f8[44] = a2->f0xd8c_32;
        *(uint128_t *)&local_308[192] = *(uint128_t *)(((char *)((void *)a2)) + 3536);
        *(uint32_u *)&local_3f8[48] = a2->f0xe2c_32;
        *(uint128_t *)&local_308[208] = *(uint128_t *)(((char *)((void *)a2)) + 3696);
        *(uint32_u *)&local_3f8[52] = a2->f0xecc_32;
        *(uint128_t *)&local_308[224] = *(uint128_t *)(((char *)((void *)a2)) + 3856);
        *(uint32_u *)&local_3f8[56] = a2->f0xf6c_32;
        *(uint128_t *)&local_308[240] = *(uint128_t *)(((char *)((void *)a2)) + 4016);
        *(uint32_u *)&local_3f8[60] = a2->f0x100c_32;
        *(uint128_t *)&local_308[256] = *(uint128_t *)(((char *)((void *)a2)) + 4176);
        *(uint32_u *)&local_3f8[64] = a2->f0x10ac_32;
        *(uint128_t *)&local_308[272] = *(uint128_t *)(((char *)((void *)a2)) + 4336);
        *(uint32_u *)&local_3f8[68] = a2->f0x114c_32;
        *(uint128_t *)&local_308[288] = *(uint128_t *)(((char *)((void *)a2)) + 4496);
        *(uint32_u *)&local_3f8[72] = a2->f0x11ec_32;
        *(uint128_t *)&local_308[304] = *(uint128_t *)(((char *)((void *)a2)) + 4656);
        *(uint32_u *)&local_3f8[76] = a2->f0x128c_32;
        *(uint128_t *)&local_308[320] = *(uint128_t *)(((char *)((void *)a2)) + 4816);
        *(uint32_u *)&local_3f8[80] = a2->f0x132c_32;
        *(uint128_t *)&local_308[336] = *(uint128_t *)(((char *)((void *)a2)) + 4976);
        *(uint32_u *)&local_3f8[84] = a2->f0x13cc_32;
        *(uint128_t *)&local_308[352] = *(uint128_t *)(((char *)((void *)a2)) + 5136);
        *(uint32_u *)&local_3f8[88] = a2->f0x146c_32;
        *(uint128_t *)&local_308[368] = *(uint128_t *)(((char *)((void *)a2)) + 5296);
        *(uint32_u *)&local_3f8[92] = a2->f0x150c_32;
        *(uint128_t *)&local_308[384] = *(uint128_t *)(((char *)((void *)a2)) + 5456);
        *(uint32_u *)&local_3f8[96] = a2->f0x15ac_32;
        v1 = (void *)a1->f0x10_64;
        v2 = *(uint128_t *)(((char *)(v1)) + 112);
        v3 = 10;
    }
    local_338 = v2;
    sub_144dc3790(&local_338, &local_368);
    VCALL(v1, 143)(v1, &local_318, 0);
    v4 = a1->f0x260_32;
    v5 = (void *)a1->f0x10_64;
    v6 = v_fmuladd32x4(v_fneg32x4(local_318), v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_368);
    local_348 = *(uint128_t *)(((char *)(v5)) + 112);
    sub_144dc3790(&local_348, &local_368);
    v7 = v_fsub32x4(local_368, v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    local_358 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v12 = as_f32((uint32_t)sub_14047dee0(&local_358)) + 0.5f;
    a1->f0x264_f32 = v12;
    v13 = a1->f0x1d4_32;
    v14 = v3 << 2;
    do {
        v15 = 0.017453292f * v12;
        v16 = sinf(v15);
        v17 = cosf(v15);
        v19 = a1->f0x260_f32;
        v18 = a1->f0x260_32;
        v20 = a1->f0x264_f32;
        v21 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v16, 0, 4, -1, -1), v17, 0, 1, -1, 4), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v6);
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v21, v_shuffle32x4(v21, v21, 1, 1, 3, 3), __noarg, __noarg,   &v22);
        *(uint32_u *)(local_448 + v14 + 80) = v13;
        *(uint128_t *)(local_448 + (v14 << 2) + 320) = v_shuffle32x4(v21, insert128(0x43480000, as_u32(200.0f + as_f32((uint32_t)v22)), 0, 32), 0, 1, 4, 3);
        a1->f0x260_f32 = 3.3333333f + v19;
        v23 = v20 + 12.0f;
        v12 = as_f32((uint32_t)(insert128(0x43b40000, (uint32_t)-(int32_t)!(360.0f <= v23), 0, 32) & (uint128_t)as_u32(v23)));
        a1->f0x264_f32 = v12;
        v14 = v14 + 4;
    } while (v14 != 140);
    VCALL(a2, 10)(a2, v5, local_308, local_3f8, 35, 1, 0, 0, 0);
    return;
}

void sub_1449b6d70(struct s_1449b6d70_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1449b6d70_33 *v1;
    uint8_t local_58[39];

    *(uint128_t *)local_58 = *(uint128_t *)a2;
    *(ptr_u *)&local_58[16] = a3;
    *(uint64_u *)&local_58[24] = a4;
    *(uint32_u *)&local_58[32] = 0x42c80000;
    *(uint16_u *)&local_58[36] = 257;
    *(uint8_t *)&local_58[38] = 0;
    v1 = ((struct s_1417820d0_33 *)(*(ptr_u *)(sub_144e24670(a1->f0x9c_32) + 1792)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 14))(v1, a1, local_58)   != 0 && v1->f0x1730_8 == 1) {
        *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v1)) + 5904), *(uint128_u *)(((char *)((void *)v1)) + 5952));
    }
    return;
}

int32_t sub_1449b6e00(struct class_1466a6f00 *a1, struct s_1449b6e00_1 *a2, struct s_1449b6e00_2 *a3)
{
    struct s_1449b6e00_32 *v1;
    struct s_1449b6e00_33 *v2;
    uint32_t v3, v4, v5;
    struct s_1449b6e00_34 *v6;
    struct s_1449b6e00_35 *v7;
    struct s_140394a80_0 *v8;
    struct s_1449b6e00_36 *v9;

    v1 = (struct s_1449b6e00_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 537) {
            v2 = (struct s_1449b6e00_33 *)sub_14198efc0(a1->f0x1f0_32);
            v3 = v1->f0xd0_32;
            if (v2 != NULL) {
                if ((v3 & 0x1fc0000) == 0x40000 && (uint8_t)(v2->f0xfa_8 - 5) < 2) goto L_b6;
            }
            if (__builtin_expect(!!((((int32_t)(v3 << 7) < 100663296) & ((v3 & 0xfe000000) != 0x6000000)) != 0), 1)) {
                return 0;
            }
        }
    }
L_b6:
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v4;
    }
    if ((uint8_t)sub_144e238f0(a3->f0x9c_32) != 0) {
        return v4;
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_1449b6e00_34 *)sub_144eb3750(v5);
    v7 = (struct s_1449b6e00_35 *)sub_144e24670(v5);
    if ((void *)v6 == a3) {
        if ((uint8_t)sub_144e238f0(v6->f0x9c_32) != 0) {
            return v4;
        }
        if ((uint8_t)sub_14528e7f0(v5) == 0) {
            if (v7 == NULL) {
                return v4;
            }
            if ((v7->f0x13_8 & 2) == 0) {
                return v4;
            }
        }
    }
    v8 = (struct s_140394a80_0 *)sub_144eb3780(v5);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1449b6e00_36 *)sub_140394a60(v8, a3);
    if (v9 == NULL) {
        return 0;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((v9->f0x35_8 & 0x10) >> 4);
}

void sub_1449b6f30(struct class_1466a6f00 *a1, struct s_1449b6f30_1 *a2)
{
    uint32_t v1, v2, v24, v27, v29, v33;
    struct s_1449b6f30_32 *v3;
    uint64_t v4, v6, v7, v22;
    struct s_1449b6f30_33 *v5;
    uint128_t v8, v10, v14, v15, v16, v18, v19, v20;
    struct s_1449b6f30_34 *v9;
    uint8_t v11;
    int32_t v12, v31;
    float v13, v17, v23;
    void *v21, *v25, *v32;
    struct s_1449b6f30_35 *v26;
    struct s_1449b6f30_36 *v28;
    bool v30;
    struct s_1449b6f30_38 *v34;
    struct s_1449b6f30_39 *v35;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[60];

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x294_32 < 0x2711) {
        return;
    }
    a1->f0x294_32 = v1;
    v2 = a2->f0x9c_32;
    v3 = (struct s_1449b6f30_32 *)sub_144eb3750(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_14518cf10(v2)));
    v5 = (struct s_1449b6f30_33 *)sub_1451cada0(v3->f0x9c_32);
    if (((v5 == NULL) | (v4 == 0)) != 0) {
        return;
    }
    v6 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v2) + 64)), v3);
    v7 = sub_144f3f430(((struct s_1400016d0_33 *)(v5->f0x1420_64)), v5->f0x14c0_32);
    *(uint32_u *)&local_b8[56] = 0;
    sub_140b26b50(((struct s_140749930_0 *)(v4 + 24)), (uint32_t)v6, ((struct s_140060340_1 *)(local_b8)));
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, &local_d8);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 640);
    v9 = (struct s_1449b6f30_34 *)sub_14198efc0(a1->f0x1f0_32);
    if (v9 == NULL) {
        v10 = 0x43960000;
    } else {
        v10 = *(uint32_u *)(g_146166718 + ((uint64_t)((uint8_t)(v9->f0xfa_8 - 5) < 2) << 2));
    }
    v11 = a2->f0xfa_8;
    if (v11 > 6 || !(((uint32_t)98 >> ((uint32_t)v11 & 0x1f)) & 1)) {
        v10 = 0x40a00000;
    }
    v12 = *(uint32_u *)&local_b8[56];
    if (v12 < 1) {
        return;
    }
    v13 = as_f32((uint32_t)v10) * as_f32((uint32_t)v10);
    v14 = v_fsub32x4(local_d8, v8);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = insert128(v10, (uint32_t)-(int32_t)(v13 < v17), 0, 32);
    v19 = v18 & 0x41a00000;
    if (v17 > v13) {
        v20 = 0;
    } else {
        v20 = 0x41a00000;
    }
    v21 = ((char *)((void *)v5)) + 5136;
    v22 = 0;
    v23 = -1000.0f;
    v24 = 0xffffffff;
    do {
        v25 = *(ptr_u *)(local_f8 + (v22 << 3) + 64);
        v26 = (struct s_1449b6f30_35 *)VCALL(v25, 25)(v25, v18);
        if (v26->f0x118_16 == 0) {
            v27 = 0;
            v18 = 0x41200000;
        } else {
            v28 = ((struct s_1449b6f30_36 *)(*(ptr_u *)v26->f0x110_64));
            if (v28 == NULL) {
                v27 = 0;
                v18 = 0x41200000;
            } else {
                v29 = *(uint32_u *)(v28->f0x10_64 + 28);
                if (v29 == 7) {
                    v27 = v29;
                    v18 = v19;
                } else {
                    v27 = v29;
                    v18 = 0x41200000;
                }
            }
        }
        v30 = v27 == 4;
        if (v30) {
            v18 = v20;
        }
        v31 = v30 ? (uint32_t)v22 : (as_f32((uint32_t)v18) > v23 ? (uint32_t)v22 : v24);
        v22 = v22 + 1;
        v23 = f32_max_x86(as_f32((uint32_t)v18), v23);
        v24 = v31;
    } while ((uint64_t)v12 != v22);
    if (v31 < 0) {
        return;
    }
    v32 = *(ptr_u *)(local_f8 + ((uint64_t)(uint32_t)v31 << 3) + 64);
    if (v7 == (uint64_t)v32) {
        return;
    }
    if (v32 == NULL) {
        v33 = 0xab33510c;
    } else {
        v34 = (struct s_1449b6f30_38 *)VCALL(v32, 25)(v32, v18);
        if (v34 == NULL) {
            v33 = 0xab33510c;
        } else if (v34->f0x118_16 == 0) {
            v33 = 0xab33510c;
        } else {
            v35 = ((struct s_1449b6f30_39 *)(*(ptr_u *)v34->f0x110_64));
            if (v35 == NULL) {
                v33 = 0xab33510c;
            } else if (*(uint32_u *)(v35->f0x10_64 + 28) == 4) {
                v33 = 0x3e651428;
            } else {
                v33 = 0xab33510c;
            }
        }
    }
    sub_14254a020(((struct s_1404c2bb0_0 *)(sub_14526f780(v3->f0x9c_32) + 6016)), v33, 0);
    sub_140749bc0(((struct s_140407090_0 *)(v21)), (uint32_t)v31, 0);
    return;
}

int32_t sub_1449b7230(void *a1, struct s_1449b7230_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t rdi;
    bool v1;
    struct s_1449b7230_32 *v2;
    uint32_t v3, v6;
    uint128_t v4;
    struct s_1449b7230_33 *v5;

    if (a3 == 0) {
        return 0;
    }
    v1 = a2 == NULL;
    if (__builtin_expect(!!(!v1 && a2->f0x30_8 == 3), 1)) {
        v2 = (struct s_1449b7230_32 *)sub_1451ae730(a2, a2, ((void *)(a3)), a4);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = v2->f0x9c_32;
            if (sub_144db7b80(v3) == 0) {
                rdi = v3;
            } else {
                if ((uint8_t)(v2->f0xfa_8 - 5) > 1) {
                    ((void (*)(FD_ANYARGS))sub_140c268e0)(v3,   &v4);
                } else {
                    ((void (*)(FD_ANYARGS))sub_14524fbf0)(v3,   &v4);
                }
                if (as_f32((uint32_t)v4) >= 0.8f) {
                    return 0;
                }
                rdi = v3;
            }
        }
    }
    v5 = (struct s_1449b7230_33 *)VCALL(a1, 25)(a1);
    v6 = (rdi & 0xffffffffffffff00) | 1;
    if (v5 == NULL || v5->f0x20_32 != 0x45eae10d || v1) {
        return v6;
    }
    if ((uint8_t)sub_140213500(a2) == 0) {
        return v6;
    }
    return 0;
}

struct class_1466ae430 *class_1466ae430::ctor(struct s_140fdecc0_1 *a2, struct s_14048a690_39 *a3)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint64_t v7, v8;
    uint128_t local_38;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 624;
    this->vt = ((struct class_1466ae430_vtbl *)((void *)&g_1466ae430));
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a3;
    this->f0x27d_64 = a3->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 648)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    this->f0x2a0_64 = a3->f0x30_64;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_32 = 0;
    this->f0x2c8_32 = 0;
    this->f0x2cc_8 = 0;
    this->f0x2e0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e8_32 = 0;
    this->f0x2ec_8 = 0;
    this->f0x2fc_64 = 0;
    this->f0x31c_8 = 0;
    this->f0x2f8_16 = 0;
    this->f0x2f0_64 = 0;
    this->f0x318_16 = 0;
    this->f0x310_64 = 0;
    this->f0x320_32 = 0x40400000;
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    this->f0x2c4_f32 = f32_max_x86(*(float_u *)&g_14a01b178, a2->f0xd4_f32 * 0.4f);
    this->f0x2e4_32 = *(uint32_u *)&g_14a01b17c;
    sub_1449be690(this, &local_38);
    v2 = local_38;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    this->f0x2f0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x219;
    if ((*(uint8_t *)&g_14a955053 & 2) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955050, 0x2000000);
    }
    if ((*(uint8_t *)&g_14a9550d3 & 2) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a9550d0, 0x2000000);
    }
    return this;
}

struct class_1466b0ca0 *class_1466b0ca0::ctor(struct s_140fdecc0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct class_1466b0ca0 *self = this;
    uint32_t v1;
    uint64_t v2, v3, v9;
    struct s_1449b74b0_32 *v4;
    void *v5, *v6, *v7, *v11, *v12, *v13;
    uint8_t v8, v14;
    struct s_1449b74b0_33 *v10;

    v1 = a5;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)self))->ctor(a2);
    self->vt = ((struct class_1466b0ca0_vtbl *)((void *)&g_1466b0ca0));
    self->f0x250_32 = a3;
    self->f0x254_32 = a4;
    *(uint128_u *)&self->f0x258_64 = 0;
    self->f0x268_32 = 0x447a0000;
    self->f0x274_32 = 0;
    self->f0x278_32 = v1;
    self->f0x27c_32 = *(uint32_u *)&g_14a01b23c;
    self->f0x280_32 = 0x40a00000;
    sub_143120880(((struct s_1416f8600_0 *)(((char *)((void *)self)) + 656)));
    self->f0x3d0_32 = 10;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x200;
    if ((*(uint8_t *)&g_14a955050 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955050, 1);
    }
    if ((*(uint8_t *)&g_14a9550d0 & 1) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550d0, 1);
    }
    v4 = (struct s_1449b74b0_32 *)sub_144f97130(168);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = ((char *)((void *)v4)) + 8;
        v6 = ((char *)((void *)v4)) + 48;
        v4->f0x0_64 = 4;
        v4->f0x18_64 = 0;
        v7 = ((char *)((void *)v4)) + 88;
        v8 = *(uint8_t *)&g_14abc3b78;
        *(uint128_u *)v5 = 0;
        v4->f0x20_32 = 0xffffffff;
        if (v8 == 0) {
            v4->f0x24_64 = 1;
            v4->f0x2c_8 = 0;
            v4->f0x40_64 = 0;
            *(uint128_u *)v6 = 0;
            v4->f0x48_64 = 0x1ffffffff;
            v4->f0x50_32 = 0;
            v4->f0x54_8 = 0;
            v4->f0x68_64 = 0;
            *(uint128_u *)v7 = 0;
            v4->f0x70_32 = 0xffffffff;
            v4->f0x74_16 = 1;
            v4->f0x76_16 = 0;
            v4->f0x78_32 = 0;
            v4->f0x7c_8 = 0;
            v9 = 0x1ffffffff;
        } else {
            v4->f0x2c_8 = 0;
            v4->f0x24_64 = 1;
            v4->f0x40_64 = 0;
            *(uint128_u *)v6 = 0;
            v4->f0x48_64 = 0x1ffffffff;
            v4->f0x50_32 = 0;
            v4->f0x54_8 = 0;
            v4->f0x68_64 = 0;
            *(uint128_u *)v7 = 0;
            v4->f0x70_32 = 0xffffffff;
            v4->f0x76_16 = 0;
            v4->f0x78_32 = 0;
            v4->f0x7c_8 = 0;
            v4->f0x74_16 = 1;
            v9 = 0x1ffffffff;
        }
        *(uint128_u *)(((char *)((void *)v4)) + 128) = 0;
        v4->f0x90_64 = 0;
        v4->f0x98_64 = v9;
        v4->f0xa0_32 = 0;
        v4->f0xa4_8 = 0;
    }
    self->f0x258_64 = (uint64_t)v5;
    v10 = (struct s_1449b74b0_33 *)sub_144f97130(408);
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = ((char *)((void *)v10)) + 8;
        v12 = ((char *)((void *)v10)) + 48;
        v10->f0x0_64 = 10;
        v10->f0x18_64 = 0;
        v13 = ((char *)((void *)v10)) + 88;
        *(uint128_u *)v11 = 0;
        v14 = *(uint8_t *)&g_14abc3b78;
        v10->f0x20_32 = 0xffffffff;
        if (v14 == 0) {
            v10->f0x24_64 = 1;
            v10->f0x2c_8 = 0;
            v10->f0x40_64 = 0;
            *(uint128_u *)v12 = 0;
            v10->f0x48_64 = 0x1ffffffff;
            v10->f0x50_32 = 0;
            v10->f0x54_8 = 0;
            v10->f0x68_64 = 0;
            v10->f0x70_32 = 0xffffffff;
            *(uint128_u *)v13 = 0;
            v10->f0x74_16 = 1;
            v10->f0x76_16 = 0;
            v10->f0x78_32 = 0;
            v10->f0x7c_8 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 128) = 0;
            v10->f0x90_64 = 0;
            v10->f0x98_32 = 0xffffffff;
            v10->f0x9c_16 = 1;
            v10->f0x9e_16 = 0;
            v10->f0xa0_32 = 0;
            v10->f0xa4_8 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 168) = 0;
            v10->f0xb8_64 = 0;
            v10->f0xc0_64 = 0x1ffffffff;
            v10->f0xc8_32 = 0;
            v10->f0xcc_8 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 208) = 0;
            v10->f0xe0_64 = 0;
            v10->f0xe8_64 = 0x1ffffffff;
            v10->f0xf0_32 = 0;
            v10->f0xf4_8 = 0;
            v10->f0x108_64 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 248) = 0;
            v10->f0x110_64 = 0x1ffffffff;
            v10->f0x118_32 = 0;
            v10->f0x11c_8 = 0;
            v10->f0x130_64 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 288) = 0;
            v10->f0x138_64 = 0x1ffffffff;
            v10->f0x140_32 = 0;
            v10->f0x144_8 = 0;
            v10->f0x158_64 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 328) = 0;
            v10->f0x160_64 = 0x1ffffffff;
            v10->f0x168_32 = 0;
            v10->f0x16c_8 = 0;
            v10->f0x180_64 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 368) = 0;
            v10->f0x188_64 = 0x1ffffffff;
            v10->f0x190_32 = 0;
            v10->f0x194_8 = 0;
        } else {
            v10->f0x2c_8 = 0;
            v10->f0x24_64 = 1;
            v10->f0x40_64 = 0;
            *(uint128_u *)v12 = 0;
            v10->f0x48_64 = 0x1ffffffff;
            v10->f0x50_32 = 0;
            v10->f0x54_8 = 0;
            v10->f0x68_64 = 0;
            *(uint128_u *)v13 = 0;
            v10->f0x70_64 = 0x1ffffffff;
            v10->f0x78_32 = 0;
            v10->f0x7c_8 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 128) = 0;
            v10->f0x90_64 = 0;
            v10->f0x98_64 = 0x1ffffffff;
            v10->f0xa0_32 = 0;
            v10->f0xa4_8 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 168) = 0;
            v10->f0xb8_64 = 0;
            v10->f0xc0_64 = 0x1ffffffff;
            v10->f0xc8_32 = 0;
            v10->f0xcc_8 = 0;
            v10->f0xe0_64 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 208) = 0;
            v10->f0xe8_32 = 0xffffffff;
            v10->f0xee_16 = 0;
            v10->f0xf0_32 = 0;
            v10->f0xf4_8 = 0;
            v10->f0xec_16 = 1;
            v10->f0x108_64 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 248) = 0;
            v10->f0x110_64 = 0x1ffffffff;
            v10->f0x118_32 = 0;
            v10->f0x11c_8 = 0;
            v10->f0x130_64 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 288) = 0;
            v10->f0x138_64 = 0x1ffffffff;
            v10->f0x144_8 = 0;
            v10->f0x140_32 = 0;
            v10->f0x158_64 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 328) = 0;
            v10->f0x160_64 = 0x1ffffffff;
            v10->f0x168_32 = 0;
            v10->f0x16c_8 = 0;
            v10->f0x180_64 = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 368) = 0;
            v10->f0x188_32 = 0xffffffff;
            v10->f0x18e_16 = 0;
            v10->f0x190_32 = 0;
            v10->f0x194_8 = 0;
            v10->f0x18c_16 = 1;
        }
    }
    self->f0x260_64 = (uint64_t)v11;
    return self;
}

struct class_1466a7370 *class_1466a7370::ctor(struct s_140fdecc0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466a7370_vtbl *)((void *)&g_1466a7370));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1e4;
    if ((*(uint8_t *)&g_14a95504c & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x1000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x1000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x1000000000);
    }
    return this;
}

struct class_1466a7370 *class_1466a7370::vf4()
{
    struct s_1449b7a20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a7370 *v10;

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
            v10 = ((struct class_1466a7370 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a7370 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
