#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449c7070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/vfx/vfx_1413d9420.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/weapons/weapons_141bff340.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_142d39980.h"
#include "americas/src/sub_story/game/peds/peds_142d3c1f0.h"
#include "americas/src/sub_story/game/task/ai_142d55490.h"
#include "americas/src/sub_story/game/audio/audio_142e46750.h"
#include "americas/src/sub_story/game/camera/camera_142e489d0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/task/ai_143c71ba0.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/task/ai_1449b2d00.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/task/ai_1449c6f60.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/task/ai_1449cde50.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"

int32_t class_1466a8100::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449c7070_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 7) {
            return 1;
        }
        v1 = (struct s_1449c7070_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1449c7200(this, v1);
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
                sub_1449c7200(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c7210(this, v1->f0xfa_8);
            return 0;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449c7200(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c7300(((struct class_1466c1a00 *)(this)));
            return 0;
        case 3:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449c7200(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c73b0(((struct class_1466c1a00 *)(this)));
            return 0;
        case 4:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449c7200(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c7480(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_1449c75e0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c7530(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_1449c76b0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c7600(this);
            return 0;
        case 7:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449c7200(this, v1);
                return 0;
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

void sub_1449c7200(struct class_1466a8100 *a1, struct s_1449c76d0_1 *a2)
{
    sub_1449c76d0(a1, a2); return;
}

void sub_1449c7210(struct class_1466a8100 *a1, uint8_t a2)
{
    uint8_t local_f0[212];

    *(v256_u *)&local_f0[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_f0 = (void *)&g_146714220;
    *(uint32_u *)&local_f0[40] = 0;
    *(uint128_u *)&local_f0[48] = 0;
    *(uint32_u *)&local_f0[64] = 3;
    *(uint128_u *)&local_f0[72] = 0;
    *(uint32_u *)&local_f0[88] = 0;
    *(uint8_t *)&local_f0[100] = 0;
    *(uint128_u *)&local_f0[104] = 0;
    *(uint32_u *)&local_f0[120] = 0;
    *(uint8_t *)&local_f0[132] = 0;
    *(uint128_u *)&local_f0[136] = 0;
    *(uint32_u *)&local_f0[152] = 0;
    *(uint8_t *)&local_f0[164] = 0;
    *(uint128_u *)&local_f0[168] = 0;
    *(uint128_u *)&local_f0[192] = 0;
    *(uint32_u *)&local_f0[208] = 3;
    *(uint64_u *)&local_f0[92] = 0x41a00000;
    *(uint64_u *)&local_f0[124] = 0xbf800000;
    *(uint64_u *)&local_f0[156] = 0x40800000;
    *(uint8_t *)&local_f0[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_f0)), 7);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141854320(a2, ((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), ((struct class_146714220 *)(local_f0))))), 0); return;
}

void sub_1449c7300(struct class_1466c1a00 *a1)
{
    struct s_1449c7300_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_1466bcc10 *)((struct class_1466bcc10 *)v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449c73b0(struct class_1466c1a00 *a1)
{
    struct s_1449c73b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_1466b64b0 *)((struct class_1466b64b0 *)v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), 20, 0, 0xbf800000, 20, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449c7480(struct class_1466a8100 *a1)
{
    struct s_1449c7480_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_1466b8450 *)((struct class_1466b8450 *)v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449c7530(struct class_1466a8100 *a1)
{
    struct s_1449c7530_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_1466a8570 *)((struct class_1466a8570 *)v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_1449c75e0(struct class_1466a8100 *a1)
{
    uint64_t v1;

    v1 = sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 487);
    return v1;
}

void sub_1449c7600(struct class_1466a8100 *a1)
{
    struct s_1449c7600_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_1466a89e0 *)((struct class_1466a89e0 *)v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_1449c76b0(struct class_1466a8100 *a1)
{
    uint64_t v1;

    v1 = sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 488);
    return v1;
}

void sub_1449c76d0(struct class_1466a8100 *a1, struct s_1449c76d0_1 *a2)
{
    struct s_1449c76d0_32 *r14;
    uint64_t rax;
    uint8_t v1, v12, v13, v18, v19, v22, v28, v29, v32;
    int32_t v2, v5, v6, v9, v11, v23, v31, v38;
    uint64_t v3, v16, v27, v33, v34, v35, v37;
    struct s_1449c76d0_33 *v4;
    void *v7, *v15, *v26;
    struct s_1449c76d0_34 *v8;
    struct s_1449c76d0_35 *v10;
    int32_t v14;
    uint128_t v17, v24, v30, v40, v41, v45;
    struct s_1449c76d0_42 *v20;
    struct s_1449c76d0_43 *v21;
    float v25, v42, v43, v44;
    struct s_1419b8030_0 *v36;
    struct s_1449c76d0_41 *v39;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[25];

    v1 = a2->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)(((rax & 0xffffffffffffff00) | v1) - 5) > 1), 0)) {
        if (__builtin_expect(!!((uint8_t)(v1 - 9) > 2), 1)) {
            v2 = a1->f0x1f0_32;
            v3 = (uint64_t)v2 & 0x1ffff;
            if (__builtin_expect(!!(v3 != 0x1ffff), 1)) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
                if (v4 != NULL) {
                    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                        v6 = v4->f0x30_32;
                        if ((v5 & v6) == v6) {
                            v7 = (void *)v4->f0x0_64;
                            if (v7 != NULL) {
                                v8 = ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32));
                                if (*(uint8_t *)(((char *)((void *)v8)) + 48) == 3) {
                                    v9 = v8->f0x9c_32;
                                    v10 = (struct s_1449c76d0_35 *)sub_144f68b80(v9);
                                    if (v10 == NULL) {
                                        v11 = 0;
                                        v12 = 0;
                                        v13 = 0;
                                    } else if ((v10->f0xccc0_8 & 2) != 0 || (v10->f0xcc8c_8 & 0x82) != 0) {
                                        v11 = 0;
                                        v13 = 0;
                                        v12 = 0;
                                    } else {
                                        v14 = v10->f0xcc84_32;
                                        if (v14 < 1) {
                                            v11 = v14;
                                            v12 = 0;
                                            v13 = 0;
                                        } else {
                                            v15 = (void *)a2->f0x20_64;
                                            if (v15 == NULL) {
                                                v11 = v14;
                                                v12 = 1;
                                                v13 = 0;
                                            } else {
                                                v11 = v14;
                                                v13 = (*(uint8_t *)(((char *)(v15)) + 1045) & 0x40) >> 6;
                                                v12 = 1;
                                            }
                                        }
                                    }
                                    r14 = (struct s_1449c76d0_32 *)sub_144dd7540(v9);
                                    v16 = ((uint64_t)(sub_140f4bce0(v11)));
                                    if (v16 == 0) {
                                        local_b0 = (uint64_t)r14;
                                        *(uint64_u *)local_b8 = 0;
                                        if (v13 != 0) {
                                            v17 = 0x41200000;
                                            goto L_b37;
                                        }
                                        v17 = 0x41200000;
                                        goto L_b74;
                                    }
                                    if (r14 == NULL) {
                                        *(uint64_u *)local_b8 = 0;
                                        local_b0 = 0;
                                        v18 = 0;
                                        goto L_b21;
                                    }
                                    v19 = r14->f0x10_8 & 0x20;
                                    v20 = (struct s_1449c76d0_42 *)r14->f0x898_64;
                                    local_b0 = (uint64_t)r14;
                                    if (((v20 == NULL) | (v19 == 0)) == 0) {
                                        v21 = (struct s_1449c76d0_43 *)v20->f0x20_64;
                                        if (v21 != NULL) {
                                            v22 = v21->f0x404_8;
                                            *(uint64_u *)local_b8 = 0;
                                            v18 = (v22 & 2) >> 1;
                                            goto L_b21;
                                        }
                                    }
                                    *(uint64_u *)local_b8 = 0;
                                    v18 = 0;
                                    goto L_b21;
                                }
                            }
                        }
                    }
                }
            }
            v16 = ((uint64_t)(sub_140f4bce0(0)));
            if (__builtin_expect(!!(v16 == 0), 0)) {
                v17 = 0x41200000;
                goto L_b31;
            }
            *(uint64_u *)local_b8 = (v16 & 0xffffffffffffff00) | 1;
            v13 = 0;
            v12 = 0;
            v8 = NULL;
            local_b0 = 0;
            v18 = 0;
        L_b21:
            if ((uint8_t)sub_1423671e0(v16, a2, 1) == 0) {
                v23 = 0;
            } else {
                v24 = sub_145255c10(a2->f0xf8_16, 0.0f, 1.0f);
                v25 = *(float_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_140b30850)(v16, a2, 1)))   + 64);
                if (__builtin_expect(!!((v18 & !(v25 >= as_f32((uint32_t)v24))) != 1), 0)) {
                    v23 = ((uint64_t)r14 & 0xffffffffffffff00) | (uint8_t)(v25 >= as_f32((uint32_t)v24));
                } else if (*(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_140b30850)(v16, a2, 1)))   + 76) != 1) {
                    v23 = 0;
                } else {
                    v26 = (void *)a2->f0x20_64;
                    if (__builtin_expect(!!(v26 == NULL), 0)) {
                        v27 = 0;
                    } else {
                        v27 = ((uint64_t)r14 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(v26)) + 1028) & 2) >> 1);
                    }
                    v23 = (v27 & 0xffffffffffffff00) | ((uint8_t)v27 ^ 1);
                }
            }
            if ((uint8_t)sub_1423671e0(v16, a2, 0) != 0) {
                v28 = (uint8_t)v23 ^ 1;
            } else if ((uint8_t)sub_1423671e0(v16, a2, 14) == 0) {
                v28 = 0;
            } else {
                v28 = (uint8_t)v23 ^ 1;
            }
            v29 = v13 | (uint8_t)((((uint8_t)v23 | v28) & 1) != 0 ? (uint32_t)v13 : (uint32_t)v12);
            v30 = *(uint32_u *)(((char *)(sub_140b30850(((void *)(v16)), a2))) + 12);
            v31 = *(uint32_u *)(((char *)(sub_140b30850(((void *)(v16)), a2))) + 8);
            v17 = sub_145255c10(a2->f0xf8_16, v31, v30);
            v32 = *(uint8_t *)(((char *)(sub_140b30850(((void *)(v16)), a2))) + 77);
            sub_1449c7cf0(a2->f0x9c_32, v32);
            if ((v29 & 1) == 0) {
                if ((uint8_t)v23 != 0) {
                    if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) goto L_b46;
                    v33 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v33);
                    goto L_b46;
                }
                if (v28 == 0) goto L_b74;
                if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) goto L_b46;
                v34 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v34);
                goto L_b46;
            }
        L_b37:
            if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0xc0000), 0)) {
                v35 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v35);
            }
        L_b46:
            v36 = (struct s_1419b8030_0 *)sub_144e9dbe0(a2->f0x9c_32);
            if (v12 == 0) goto L_b51;
            goto L_b47;
        L_b74:
            if (v12 != 0) {
                v36 = (struct s_1419b8030_0 *)sub_144e9dbe0(a2->f0x9c_32);
                goto L_b47;
            }
        L_b31:
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
                v36 = (struct s_1419b8030_0 *)sub_144e9dbe0(a2->f0x9c_32);
            } else {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                v36 = (struct s_1419b8030_0 *)sub_144e9dbe0(a2->f0x9c_32);
            }
        L_b51:
            if (v36 != NULL) {
                sub_1419b8030(v36, 5, 0, 1);
            }
            if (a1->f0x140_32 != 0x104083) {
                a1->f0x140_32 = 0x104083;
            }
            sub_1453e5ef0(a1, v17); return;
        }
        v37 = 6;
    } else {
        v37 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v37); return;
L_b47:
    sub_14126a630(a1, v8);
    if (a1->f0x140_32 != 0x104007) {
        a1->f0x140_32 = 0x104007;
    }
    sub_1453e5ef0(a1, v17);
    if (*(uint8_t *)local_b8 == 0) {
        v38 = (uint32_t)sub_144e238f0(v8->f0x9c_32);
    } else {
        v38 = 0;
    }
    if (v36 != NULL) {
        sub_1419b8030(v36, 5, v38, 1);
    }
    if ((uint8_t)v38 != 0) {
        *(uint64_u *)&local_78[8] = 0x800000001;
        *(ptr_u *)local_78 = (void *)&g_1466e56d0;
        *(uint8_t *)&local_78[24] = 0;
        *(ptr_u *)&local_78[16] = a2;
        sub_14041acb0(((struct s_1401a3360_32 *)(local_78)));
    }
    v39 = (struct s_1449c76d0_41 *)local_b0;
    if (v39 == NULL || ((v39->f0x10_8 & 0x20) != 0 && v39->f0x898_64 != 0)) {
        return;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_98, local_78);
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v40 = v_fsub32x4(*(uint128_t *)local_78, local_88);
    v41 = v_fmul32x4(v40, v40);
    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
    v43 = as_f32(rsqrtss(as_u32(v42)));
    v44 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v42), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42), 0, 32)));
    if (!(*(float_u *)&g_14a0206ac > v44)) {
        if (!(*(float_u *)&g_14a0206b0 > v44)) {
            return;
        }
        v45 = (uint128_t)as_u32(f32_min_x86(a1->f0x1d4_f32, *(float_u *)&g_14a0206a8));
    } else {
        v45 = (uint128_t)as_u32(f32_min_x86(a1->f0x1d4_f32, *(float_u *)&g_14a0206a4));
    }
    sub_1453e5ef0(a1, v45);
    return;
}

void sub_1449c7cf0(uint32_t a1, uint8_t a2)
{
    struct s_1449c7cf0_32 *v1;
    uint64_t v2, v7;
    void *v3;
    uint32_t v4, v5;
    struct s_1449c7cf0_33 *v6;

    v1 = (struct s_1449c7cf0_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = ((char *)((void *)v1)) + 64;
    v4 = (uint32_t)a2 << 6;
    v5 = 0;
    for (;;) {
        if (v5 >= (uint32_t)sub_144db6280(v2)) break;
        v6 = (struct s_1449c7cf0_33 *)sub_144db6390(v3, v5);
        if (v6 != NULL) {
            v7 = sub_144ef6280(v6->f0x9c_32) + 16;
            *(uint32_u *)v7 = (*(uint32_u *)v7 & 0xffffffbf) | v4;
        }
        v5 = v5 + 1;
    }
    return;
}

struct class_1466a89e0 *class_1466a89e0::ctor(struct s_140fdecc0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466a89e0_vtbl *)((void *)&g_1466a89e0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1e8;
    if ((*(uint8_t *)&g_14a95504d & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x10000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x10000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x10000000000);
    }
    return this;
}

struct class_1466a89e0 *class_1466a89e0::vf4()
{
    struct s_1449c7de0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a89e0 *v10;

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
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1466a89e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a89e0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466a89e0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449c7f80_1 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 1)) {
            return 1;
        }
        v1 = (struct s_1449c7f80_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1449c7f70(this, ((struct s_140050480_36 *)(v1)));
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
                sub_1449c8130(this, ((struct s_140050480_36 *)(v1)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c7f80(this, v1);
            return 0;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449c7f70(this, ((struct s_140050480_36 *)(v1)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c8170(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449c7f70(this, ((struct s_140050480_36 *)(v1)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c7300(((struct class_1466c1a00 *)(this)));
            return 0;
        case 4:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449c7f70(this, ((struct s_140050480_36 *)(v1)));
                return 0;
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

void sub_1449c7f70(struct class_1466a89e0 *a1, struct s_1449c8230_1 *a2)
{
    sub_1449c8230(a1, a2); return;
}

void sub_1449c7f80(struct class_1466a89e0 *a1, struct s_1449c7f80_1 *a2)
{
    struct s_1449c7f80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bf460 *v10;
    uint8_t local_f0[212];

    if (__builtin_expect(!!((a1->f0x260_8 & 1) == 0), 0)) {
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
                v10 = ((struct class_1466bf460 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1466bf460 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), 0, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    *(v256_u *)&local_f0[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f0[40] = 0;
    *(ptr_u *)local_f0 = (void *)&g_146714220;
    *(uint128_u *)&local_f0[48] = 0;
    *(uint32_u *)&local_f0[64] = 3;
    *(uint128_u *)&local_f0[72] = 0;
    *(uint32_u *)&local_f0[88] = 0;
    *(uint8_t *)&local_f0[100] = 0;
    *(uint128_u *)&local_f0[104] = 0;
    *(uint32_u *)&local_f0[120] = 0;
    *(uint8_t *)&local_f0[132] = 0;
    *(uint128_u *)&local_f0[136] = 0;
    *(uint32_u *)&local_f0[152] = 0;
    *(uint8_t *)&local_f0[164] = 0;
    *(uint128_u *)&local_f0[168] = 0;
    *(uint128_u *)&local_f0[192] = 0;
    *(uint32_u *)&local_f0[208] = 3;
    *(uint64_u *)&local_f0[92] = 0x41a00000;
    *(uint64_u *)&local_f0[124] = 0xbf800000;
    *(uint64_u *)&local_f0[156] = 0x40800000;
    *(uint8_t *)&local_f0[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_f0)), 7);
    v10 = (struct class_1466bf460 *)sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), ((struct class_146714220 *)(local_f0)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
}

void sub_1449c8130(struct class_1466a89e0 *a1, struct s_1449c8230_1 *a2)
{
    sub_1449c8230(a1, a2);
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000 && (a1->f0x68_32 == 0 || a1->f0x20_64 == 0)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_1449c8170(struct class_1466a89e0 *a1)
{
    struct s_1449c8170_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_1466bacc0 *)((struct class_1466bacc0 *)v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), -1.0f, 20, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449c8230(struct class_1466a89e0 *a1, struct s_1449c8230_1 *a2)
{
    uint32_t v1, v4, v5, v9, v14, v22;
    uint64_t v2, v23;
    struct s_1449c8230_32 *v3;
    void *v6, *v7;
    uint8_t v8, v10, v11;
    struct s_1449c8230_34 *v12;
    struct s_1449c8230_35 *v13;
    struct s_1449c8230_33 *v15;
    struct s_1449c8230_36 *v16;
    struct s_1449c8230_37 *v17;
    uint128_t v18, v19, v20, v21;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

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
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (!(v8 != 3)) {
        v14 = *(uint32_u *)(((char *)(v7)) + 156);
        v11 = (uint8_t)sub_140dcf180(v14);
        v15 = (struct s_1449c8230_33 *)sub_144f68b80(v14);
        if (v15 == NULL) {
            v9 = 1;
        } else {
            v9 = v15->f0xcc84_32;
        }
        v16 = (struct s_1449c8230_36 *)sub_144dd7540(v14);
        if (v16 == NULL) {
            v10 = 0;
        } else {
            v10 = (v16->f0x10_8 & 0x20) >> 5;
        }
    } else {
        if (__builtin_expect(!!(v8 != 2), 0)) {
            v9 = 0;
            v10 = 0;
            v11 = 0;
        } else {
            v12 = (struct s_1449c8230_34 *)sub_144eb3750(*(uint32_u *)(((char *)(v7)) + 156));
            if (v12 == NULL) {
                v9 = 1;
            } else {
                v13 = (struct s_1449c8230_35 *)sub_144f68b80(v12->f0x9c_32);
                if (v13 == NULL) {
                    v9 = 1;
                } else {
                    v9 = v13->f0xcc84_32;
                }
            }
            v11 = 0;
            v10 = 0;
        }
    }
    v17 = (struct s_1449c8230_37 *)sub_140f4bce0(v9);
    if (v17 == NULL) {
        v18 = 0;
    } else if ((v10 | v11) != 0) {
        v18 = sub_145255c10(a2->f0xf8_16, v17->f0x168_32, v17->f0x16c_32);
    } else {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_68);
        local_98 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v19 = v_fsub32x4(local_68, local_78);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
            v18 = 0;
        } else {
            v18 = sub_145255c10(a2->f0xf8_16, v17->f0x168_32, v17->f0x16c_32);
        }
    }
    sub_1453e5ef0(a1, v18);
    if (a1->f0x140_32 != 0x104083) {
        a1->f0x140_32 = 0x104083;
    }
    if (v11 == 0) {
        if (v10 == 0) {
            v22 = a1->f0xd0_32 & 0x1fc0000;
            if (0.0f >= as_f32((uint32_t)v18)) {
                if (v22 == 0x100000) {
                    return;
                }
                v23 = 4;
            } else {
                if (v22 == 0x40000) {
                    return;
                }
                v23 = 1;
            }
        } else {
            if ((a1->f0xd0_32 & 0x1fc0000) == 0xc0000) {
                return;
            }
            v23 = 3;
        }
    } else {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
            return;
        }
        v23 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v23); return;
}

struct class_1466bcc10 *class_1466bcc10::ctor(struct s_140fdecc0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466bcc10_vtbl *)((void *)&g_1466bcc10));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x25d_64 = 0;
    this->f0x265_8 = a3;
    this->f0x266_8 = 0;
    this->f0x280_64 = 0;
    this->f0x288_32 = a4;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f2;
    if ((*(uint8_t *)&g_14a95504e & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x4000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x4000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x4000000000000);
    }
    return this;
}

struct class_1466bcc10 *class_1466bcc10::vf4()
{
    struct s_1449c8560_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bcc10 *v10;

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
            v10 = ((struct class_1466bcc10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bcc10 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x265_8, this->f0x288_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466bcc10::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                sub_1449c8b50(this);
            } else if (a3 == 1) {
                sub_1449c8a90(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449c8860(this);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1466bcc10::vf28()
{
    uint32_t v1, v4;
    uint64_t v2;
    uint8_t v3;

    if (sub_14198efc0(this->f0x1f0_32) == 0) {
        v1 = 1;
    } else {
        sub_14505a950(((char *)(sub_144eb3550(*(uint32_u *)(this->f0x10_64 + 156)))) + 128, 2);
        v2 = ((uint64_t)(sub_14198efc0(this->f0x1f0_32)));
        v3 = (uint8_t)sub_142e46750(((struct s_1400016d0_33 *)(this->f0x10_64)), v2);
        if (v3 == 0) {
            this->f0x264_8 = v3;
            this->f0x266_8 = this->f0x266_8 & 0xfe;
        } else {
            if (this->f0x264_8 == 0) {
                this->f0x25c_32 = this->f0x25c_32 + 1;
            }
            this->f0x264_8 = v3;
            this->f0x266_8 = (this->f0x266_8 & 0xfe) | v3;
            v4 = *(uint32_u *)&g_14abbef40;
            this->f0x260_32 = v4;
            if (this->f0x284_32 == 0) {
                this->f0x284_32 = v4;
                sub_14198efc0(this->f0x1f0_32);
            }
        }
        sub_1449c87a0(this);
        v1 = 0;
    }
    return v1;
}

uint64_t class_1466bcc10::vf138()
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = ((uint64_t)(sub_144dc4490(*(uint32_u *)(this->f0x10_64 + 156))));
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_14198efc0(this->f0x1f0_32)));
        if (v2 != 0) {
            v3 = *(uint32_u *)(((char *)(sub_14198efc0(this->f0x1f0_32))) + 156);
            return sub_144dc4620(((struct s_140005030_32 *)(v1 + 0x3c04)), v3);
        }
        v1 = v2;
    }
    return v1;
}

void sub_1449c87a0(struct class_1466bcc10 *a1)
{
    struct s_1449c87a0_33 *v1;
    float v2, v3, v4, v7, v8, v9;
    uint8_t v5;
    uint32_t v6;

    v1 = (struct s_1449c87a0_33 *)sub_144da0df0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = a1->f0x254_f32;
    if (!(v2 > 0.0f)) {
        v3 = a1->f0x250_f32;
        if (v3 > 0.0f) {
            v4 = v3 - v1->f0x68_f32;
            a1->f0x250_f32 = v4;
            return;
        }
        if ((a1->f0x266_8 & 1) == 0) {
            return;
        }
        v5 = a1->f0x265_8;
        if ((v5 & 0x40) != 0) {
            v6 = a1->f0x288_32;
            if (v6 == 0) {
                v7 = *(float_u *)&g_14a01e438;
                v8 = v7 + v7;
            } else {
                v8 = (float)(int64_t)(uint64_t)v6;
            }
            a1->f0x254_f32 = v8;
            a1->f0x250_32 = 0;
            a1->f0x258_32 = 0;
            return;
        }
        if ((v5 & 1) != 0) {
            return;
        }
        a1->f0x254_32 = 0;
    } else {
        v9 = v2 - v1->f0x68_f32;
        a1->f0x254_f32 = v9;
        if (!(0.0f > v9)) {
            return;
        }
    }
    v4 = *(float_u *)&g_14a01e438;
    a1->f0x250_f32 = v4;
    return;
}

void sub_1449c8860(struct class_1466bcc10 *a1)
{
    uint64_t v1, v3, v9;
    uint32_t v2, v5, v6, v8;
    struct s_1449c8860_33 *v4;
    void *v7;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[305];

    v1 = ((uint64_t)(sub_144dc4490(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        v2 = a1->f0x1f0_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            sub_144dc42f0(((void *)(v1 + 32)), ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), 10, 0, 1);
                        }
                    }
                }
            }
        }
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    v8 = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = v8;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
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
    if (!((v8 >> 18) & 1)) {
        *(uint32_u *)&local_158[64] = v8 | 0x40000;
    }
    *(uint32_u *)&local_158[92] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(*(uint8_t *)(a1->f0x10_64 + 250), ((struct s_140fdecc0_1 *)(local_158)), 0))), 0);
    v9 = ((uint64_t)(sub_14198efc0(a1->f0x1f0_32)));
    if (v9 != 0) {
        local_178 = *(uint128_t *)(v9 + 112);
        sub_144dc3790(&local_178, &local_168);
        *(uint128_t *)(((char *)((void *)a1)) + 624) = local_168;
    }
    return;
}

void sub_1449c8a90(struct class_1466bcc10 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_140af7390_0 *v4;

    v1 = a1->f0x265_8;
    v2 = a1->f0x25c_32 == 0;
    if (((v2 | v1) & 1) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if ((v1 & 1) != 0) {
        v3 = a1->f0x288_32;
        if (((v3 == 0) | v2) == 0) {
            if ((uint32_t)sub_144dc06c0(a1->f0x284_32) > v3) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
            }
        }
    }
    sub_1449c8c50(a1);
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    if ((a1->f0x265_8 & 8) != 0) {
        v4 = (struct s_140af7390_0 *)sub_14198efc0(a1->f0x1f0_32);
        sub_1449c9540(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), v4); return;
    }
    return;
}

void sub_1449c8b50(struct class_1466bcc10 *a1)
{
    uint64_t v1;
    struct s_142d55490_0 *v2;

    v1 = ((uint64_t)(sub_144ec2d10(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        sub_140647fe0(((struct s_140647fe0_0 *)(v1 + 120)));
    }
    if (sub_14198efc0(a1->f0x1f0_32) != 0) {
        sub_14198efc0(a1->f0x1f0_32);
    }
    v2 = (struct s_142d55490_0 *)sub_1449c8bc0(a1->f0x1f0_32);
    if (v2 == NULL || (a1->f0x266_8 & 1) == 0) {
        return;
    }
    sub_142d55490(v2); return;
}

void *sub_1449c8bc0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1449c8bc0_32 *v2;
    void *v5, *v6;
    uint8_t v7;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return NULL;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    v7 = *(uint8_t *)(((char *)(v6)) + 48);
    if (v7 == 3) {
        return v6;
    }
    if (v7 == 2) {
        return ((void *)(sub_144eb3750(*(uint32_u *)(((char *)(v6)) + 156))));
    }
    return NULL;
}

void sub_1449c8c50(struct class_1466bcc10 *a1)
{
    void *v1, *v5, *v92;
    struct s_1449c8c50_32 *v2;
    struct s_1449c8c50_33 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v13, v14, v16, v20, v23, v24, v25, v27, v28, v29, v30, v31,
        v32, v33, v34, v36, v37, v38, v39, v40, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v59, v60, v62, v63, v65, v67, v69, v71, v72, v75, v79, v82, v83, v86, v87,
        v88, v89, v90, v91, v93, v94, v95, v96;
    float v12, v17, v18, v19, v21, v22, v26, v35, v58, v64, v66, v68, v70, v73, v74, v77, v78, v80, v84,
        v85;
    bool v15, v61, v81;
    uint8_t v41, v76;
    uint32_t v44;
    uint8_t local_218[16];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    v2 = (struct s_1449c8c50_32 *)a1->f0x10_64;
    v3 = (struct s_1449c8c50_33 *)sub_14198efc0(a1->f0x1f0_32);
    if (((v2 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    sub_144fe3470(&local_1a8, v3, 0);
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    *(uint128_t *)&local_1e8[16] = local_1a8;
    local_158 = v4;
    sub_144dc3790(&local_158, &local_1a8);
    v5 = ((char *)((void *)v3)) + 112;
    local_168 = *(uint128_t *)v5;
    sub_144dc3790(&local_168, &local_e8);
    v6 = local_e8;
    v7 = local_1a8;
    v8 = v_fsub32x4(v7, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32(rsqrtss((uint32_t)v11));
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
    v14 = a1->f0x250_32;
    v15 = ((uint8_t)(v_fcmp_olt32x4(0, v14) & v_fcmp_ole32x4(v14, (uint128_t)*(uint32_u *)&g_14a01e438)) & 1) == 0;
    if (v15 || (a1->f0x265_8 & 0x20) != 0) {
        v16 = a1->f0x1d4_32;
        *(uint128_t *)&local_208[16] = v13;
    } else {
        v18 = *(float_u *)&g_14a01e43c;
        v17 = *(float_u *)&g_14a01e440;
        v19 = *(float_u *)&g_14a01e444;
        v20 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v18), 0, 32), (uint128_t)as_u32(v18), (uint128_t)as_u32(f32_min_x86(v17, as_f32((uint32_t)v13))));
        v21 = *(float_u *)&g_14a01e448;
        *(uint128_t *)&local_208[16] = v20;
        v22 = (as_f32((uint32_t)v20) - v18) * (v21 - v19) / (v17 - v18) + v19;
        sub_144fe3470(local_208, v2, 0);
        v23 = *(uint128_t *)local_208;
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32(rsqrtss((uint32_t)v25));
        v27 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)), 0, 32) & insert128(v25, as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * as_f32((uint32_t)v25), 0.5f), v26, v26) * as_f32((uint32_t)v25)), 0, 32);
        v16 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v22), 0, 32);
    }
    sub_144fe3470(local_208, v3, 0);
    sub_144fe3470(local_1e8, v2, 0);
    v28 = *(uint128_t *)local_208;
    v29 = v_fsub32x4(v6, v7);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33);
    v35 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v34, v32)));
    v36 = *(uint128_t *)local_1e8;
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    VCALL(v3, 142)(v3, local_218, 0, v34);
    v41 = a1->f0x265_8;
    v42 = v_fmul32x4(v29, (uint128_t)*(uint64_u *)local_218);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    if ((v41 & 0x20) != 0) {
        v16 = insert128(0x40000000, as_u32(f32_fma(as_f32((uint32_t)v43), 2.0f, v35)), 0, 32);
    }
    if ((v41 & 0x81) == 1) {
        v44 = (uint32_t)sub_144dc06c0(a1->f0x260_32);
        if (__builtin_expect(!!(v44 <= 2999), 1)) {
            v45 = *(uint128_t *)(((char *)((void *)v2)) + 80);
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = *(uint128_t *)local_1e8;
            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53), v_fmul32x4(rsqrtps(v53), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45)), *(uint128_u *)local_208), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            if (!(5.0f > v35)) {
                if (!(v35 > 15.0f)) goto L_b16;
                v57 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
            } else {
                if (v44 < 1001) goto L_b16;
                v57 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
            }
            v56 = v_fadd32x4(v56, v57);
        L_b16:
            v16 = ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32) & insert128(v56, as_u32(f32_min_x86(as_f32((uint32_t)v56), as_f32((uint32_t)v16))), 0, 32);
        }
    }
    v58 = as_f32((uint32_t)(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v39, v_fmul32x4(v40, v40)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39)));
    v59 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), 0.0f)), 0, 32);
    if (!sub_overflow_s8(0, v41 & 0x90)) {
        v60 = *(uint128_t *)&local_1e8[16];
        v61 = (v41 & 0x10) == 0;
        v62 = v_fmul32x4(v60, v60);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = as_f32(rsqrtss((uint32_t)v63));
        v65 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v63)), 0, 32) & insert128(v63, as_u32(f32_fma(f32_fma(-0.5f, v64 * v64 * as_f32((uint32_t)v63), 0.5f), v64, v64) * as_f32((uint32_t)v63)), 0, 32);
        v66 = as_f32((uint32_t)v65) + *(float_u *)((v61 ? (uint64_t)&g_146183438 : (uint64_t)&g_146171a50) + ((uint64_t)((uint8_t)(v3->f0xfa_8 - 7) < 2) << 2));
        v67 = insert128(v65, as_u32(v66), 0, 32);
        if (v58 > v66) {
            v68 = *(float_u *)(g_146183440 + ((uint64_t)v61 << 2));
            ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v2, v67, 1.0f, 0.0f,   &v69);
            v70 = f32_max_x86(v68, as_f32((uint32_t)v69));
            VCALL(v2, 138)(v2, local_218, 0);
            VCALL(v3, 138)(v3, &local_f8, 1);
            v71 = v_fsub32x4(*(uint128_t *)local_218, local_f8);
            v72 = v_fmul32x4(v71, v71);
            v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
            v74 = as_f32(rsqrtss(as_u32(v73)));
            v75 = *(uint128_t *)&local_208[16];
            v59 = v_select32x4(insert128(v75, (uint32_t)-(int32_t)(f32_min_x86(as_f32((uint32_t)v75), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v73) & as_u32(f32_fma(f32_fma(v74 * v74 * v73, -0.5f, 0.5f), v74, v74) * v73))) < v70), 0, 32), v67, v59);
        }
    }
    sub_1453e5ef0(v1, v59);
    v76 = a1->f0x265_8;
    if ((v76 & 2) != 0) {
        local_178 = *(uint128_t *)v5;
        sub_144dc3790(&local_178, local_218);
        *(uint128_t *)(((char *)((void *)a1)) + 624) = *(uint128_t *)local_218;
    } else if ((v76 & 0x20) != 0) {
        if (!(-2.0f > as_f32((uint32_t)v43))) {
            if (!(v58 > v35)) {
                v77 = 1.0f;
                goto L_b29;
            }
            if (!(-1.0f > as_f32((uint32_t)v43))) {
                v77 = 1.0f;
                goto L_b29;
            }
        }
        v78 = f32_fma(v35, 0.033333335f, -0.33333334f);
        v77 = f32_max_x86(as_f32((uint32_t)(v43 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v43)) + as_f32((uint32_t)v_select32x4(insert128(0x3d088889, (uint32_t)-(int32_t)(v78 < 0.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x41c80000, as_u32(f32_fma(f32_min_x86(1.0f, v78), 25.0f, 5.0f)), 0, 32)));
    L_b29:
        VCALL(v3, 138)(v3, local_218, 0);
        v79 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v3)) + 80), v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), *(uint128_u *)local_218);
        if (!v15) {
            v80 = a1->f0x258_f32;
            v81 = f32_unordered(v80, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v80, 0.0f) || v81), 0)) {
                v82 = (uint128_t)as_u32(v80);
            } else {
                VCALL(v3, 143)(v3, local_218, 0);
                v83 = v_fmul32x4(v29, (uint128_t)*(uint64_u *)local_218);
                v82 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                a1->f0x258_32 = v82;
            }
            v84 = as_f32((uint32_t)v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v82)) & 0x3f000000)) + as_f32((uint32_t)v82);
            VCALL(v3, 143)(v3, &local_108, 0);
            v79 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v84), (uint128_t)as_u32(v84), 0, 0, 0, 0)), local_108, v79);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 624) = v79;
    } else {
        if (!(v35 > 3.0f)) {
            v85 = 0.0f;
            v86 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        } else {
            v87 = *(uint128_t *)local_208;
            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = rsqrtps(v90);
            v85 = v35;
            v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v87);
        }
        VCALL(v3, 138)(v3, &local_118, 1);
        *(uint128_t *)(((char *)((void *)a1)) + 624) = v_fmuladd32x4(v86, v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0), local_118);
    }
    if ((a1->f0x265_8 & 4) != 0) {
        VCALL(v2, 138)(v2, local_218, (a1->f0x140_32 >> 10) & 1);
        v92 = ((char *)((void *)a1)) + 624;
        v93 = *(uint128_t *)v92;
        v94 = *(uint128_t *)local_208;
        v95 = *(uint128_t *)local_218;
        local_138 = *(uint128_t *)v92;
        v96 = *(uint128_t *)local_1e8;
        local_1c8 = v93;
        local_128 = v94;
        local_198 = v96;
        local_188 = v95;
        if ((uint8_t)sub_142e489d0(&local_188, &local_198, &local_138, &local_128, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1c8))) != 0 && (v_fcmp_uge32x4(local_1b8, u128(0x4270000042700000, 0x4270000042700000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)v92 = local_1c8;
        }
    }
    local_148 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    sub_1452fe170(v1, &local_148);
    return;
}

void sub_1449c9540(struct class_1466bcc10 *a1, struct s_1449c9540_1 *a2, struct s_140af7390_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16;
    float v14;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];

    if ((a1->f0x265_8 & 0x20) == 0) {
        if ((uint32_t)sub_144dc06c0(a1->f0x280_32) >= 300) {
            a1->f0x280_32 = *(uint32_u *)&g_14abbef40;
            v1 = *(uint128_t *)(((char *)((void *)a1)) + 624);
            VCALL(a2, 138)(a2, &local_c8, (a1->f0x140_32 >> 10) & 1);
            v2 = local_c8;
            v3 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            v4 = v_fsub32x4(v1, v2);
            local_128 = v3;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            sub_144dc3790(&local_128, &local_d8);
            v7 = local_d8;
            local_138 = v3;
            v8 = v_fsub32x4(v7, v2);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmuladd32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), v4), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11), v2);
            sub_144dc3790(&local_138, local_b8);
            v14 = *(float_u *)&local_b8[8];
            v15 = sub_140af7390(a3, 0);
            v16 = sub_140af7390(a2, 0);
            local_f8 = 0;
            local_108 = u128(0xbf000000bf000000, 0xbf000000bf000000);
            local_118 = v_shuffle32x4(v13, (uint128_t)as_u32(v14 - as_f32((uint32_t)v15) + as_f32((uint32_t)v16)), 0, 1, 4, 3);
            local_e8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
            sub_1413d9420(a2, a3, (a1->f0x140_32 >> 10) & 1, &local_118, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), ((uint64_t)(local_b8)));
            a1->f0x266_8 = (*(uint8_t *)local_b8 << 1) | (a1->f0x266_8 & 0xfd);
        }
    }
    return;
}

struct class_1466a8570 *class_1466a8570::ctor(struct s_140fdecc0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466a8570_vtbl *)((void *)&g_1466a8570));
    this->f0x250_32 = 0x140028;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1e7;
    if (*(int8_t *)&g_14a95504c >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x8000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x8000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x8000000000);
    }
    return this;
}

struct class_1466a8570 *class_1466a8570::vf4()
{
    struct s_1449c97f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a8570 *v10;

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
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1466a8570 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a8570 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466a8570::vf27(int32_t a2, uint32_t a3)
{
    struct s_1449c9930_1 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        v1 = (struct s_1449c9930_1 *)this->f0x10_64;
        if (a2 == 4) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1449c9920(this, ((struct s_140050480_36 *)(v1)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c9930(this, v1);
            return 0;
        }
        if (a2 == 3) {
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1449c9920(this, ((struct s_140050480_36 *)(v1)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c73b0(((struct class_1466c1a00 *)(this)));
            return 0;
        }
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 1) {
            sub_1449c9920(this, ((struct s_140050480_36 *)(v1)));
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_1449c9920(struct class_1466a8570 *a1, struct s_1449c9b00_1 *a2)
{
    sub_1449c9b00(a1, a2); return;
}

void sub_1449c9930(struct class_1466a8570 *a1, struct s_1449c9930_1 *a2)
{
    struct s_1449c9930_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_1449c9930_33 *v11;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    *(uint128_t *)&local_158[272] = 0;
    *(uint64_u *)&local_158[92] = 0;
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
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_158)), 0, -1.0f, 0xbf800000);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v11 = (struct s_1449c9930_33 *)sub_145299740(a2->f0x9c_32);
            if (v11 != NULL) {
                v11->f0x22c_32 = a1->f0x252_16;
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449c9b00(struct class_1466a8570 *a1, struct s_1449c9b00_1 *a2)
{
    uint32_t v1, v3, v5, v6, v16;
    uint64_t v2, v17;
    struct s_1449c9b00_32 *v4;
    void *v7, *v8, *v12;
    struct s_1449c9b00_33 *v9;
    uint128_t v10, v14, v15;
    struct s_1449c9b00_34 *v11;
    uint16_t v13;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = 0;
                    } else {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
                        if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
                            v3 = 0;
                        } else {
                            v9 = (struct s_1449c9b00_33 *)sub_144f68b80(*(uint32_u *)(((char *)(v8)) + 156));
                            if (v9 == NULL) {
                                v3 = 0;
                            } else {
                                v3 = v9->f0xcc84_32;
                            }
                        }
                    }
                }
            }
        }
    }
    v10 = a1->f0x1d4_32;
    v11 = (struct s_1449c9b00_34 *)sub_140f4bce0(v3);
    if (v11 == NULL) {
        v12 = ((char *)((void *)a1)) + 592;
        v13 = 0;
    } else {
        v10 = sub_145255c10(a2->f0xf8_16, v11->f0x60_32, v11->f0x64_32);
        v12 = ((char *)((void *)v11)) + 180;
        v13 = v11->f0xb8_16;
    }
    v14 = *(uint32_u *)v12;
    sub_1453e5ef0(a1, v10);
    v15 = v13;
    a1->f0x250_32 = v_add16x8(v_shuffle16x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0), v14);
    v16 = a1->f0xd0_32 & 0x1fc0000;
    if ((int32_t)v3 < 1) {
        if (v16 == 0x100000) {
            return;
        }
        v17 = 4;
    } else {
        if (v16 == 0xc0000) {
            return;
        }
        v17 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v17); return;
}
