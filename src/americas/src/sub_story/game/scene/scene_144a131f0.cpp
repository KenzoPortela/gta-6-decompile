#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a131f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/scene/scene_140a152a0.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/task/ai_140d6e920.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/scene/scene_14135a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7820.h"
#include "americas/src/sub_story/game/network/network_141dffd00.h"
#include "americas/src/sub_story/game/frontend/frontend_142135180.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/scene/scene_143d6a8d0.h"
#include "americas/src/sub_story/game/peds/peds_1443c0540.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_1458101a0.h"
#include "americas/src/sub_story/game/scene/scene_145e89390.h"

struct class_1466b7b00 *class_1466b7b00::ctor(struct class_146714218 *a2, void *a3)
{
    uint32_t v1, v3;
    struct s_144a131f0_32 *v2;
    uint64_t v4, v5;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(a2)));
    this->vt = ((struct class_1466b7b00_vtbl *)((void *)&g_1466b7b00));
    this->f0x250_16 = 0;
    this->f0x254_32 = 0x1ffff;
    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0x254_32 = v1;
    this->f0x258_64 = 0x230001ffff;
    this->f0x260_32 = 0;
    this->f0x2f0_64 = 35;
    this->f0x530_64 = 35;
    *(v256_u *)(((char *)((void *)this)) + 1476) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1504) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d5;
    if ((*(uint8_t *)&g_14a95504a & 0x20) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955048, 0x200000);
    }
    if ((*(uint8_t *)&g_14a9550ca & 0x20) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550c8, 0x200000);
    }
    return this;
}

struct class_1466b7b00 *class_1466b7b00::deleting_dtor(uint32_t a2)
{
    struct s_144a132f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144a14f90(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466b7b00 *class_1466b7b00::vf4()
{
    struct s_144a133c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b7b00 *v10;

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
            v10 = ((struct class_1466b7b00 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b7b00 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b7b00::vf27(int32_t a2, uint32_t a3)
{
    struct s_144a136e0_1 *v1;
    uint32_t v2, v4, v5;
    struct s_144a13460_32 *v3;

    v1 = (struct s_144a136e0_1 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    v2 = this->f0x254_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((v2 ^ v4) > 0x1ffff || (v5 = v3->f0x30_32, (v4 & v5) != v5) || v3->f0x0_64 == 0) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 2) {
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
        } else if (a2 == 1) {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144a13760(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144a13750(this, v1);
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144a13730(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144a136e0(this, v1);
            }
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

uint64_t class_1466b7b00::vf94()
{
    uint32_t v1, v4, v5, v7, v8, v10, v11, v13;
    void *v2;
    struct s_144a13570_32 *v3;
    struct s_1433b88e0_0 *v6;
    struct s_144a13570_33 *v9;
    struct s_1433b88e0_0 *v12;

    v1 = this->f0x254_32;
    v2 = ((char *)((void *)this)) + 1488;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = v3->f0x30_32;
            if ((v5 & v7) != v7) {
                v6 = NULL;
            } else {
                v6 = (struct s_1433b88e0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    } else {
        v6 = NULL;
    }
    sub_1433b88e0(v6, ((struct s_140001830_35 *)(v2)));
    v8 = this->f0x258_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) > 0x1ffff) {
            v12 = NULL;
        } else {
            v13 = v9->f0x30_32;
            if ((v11 & v13) != v13) {
                v12 = NULL;
            } else {
                v12 = (struct s_1433b88e0_0 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
    } else {
        v12 = NULL;
    }
    return sub_1433b88e0(v12, ((struct s_140001830_35 *)(((char *)((void *)this)) + 1512)));
}

uint64_t class_1466b7b00::vf95()
{
    uint64_t v1, v5;
    uint32_t v2, v4, v6, v8;
    struct s_144a13640_32 *v3;
    struct s_144a13640_33 *v7;

    v1 = sub_1433b8900(this->f0x5e0_64);
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x254_32 = v2;
    v5 = sub_1433b8900(this->f0x5f8_64);
    if (v5 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v5 = v8;
    }
    this->f0x258_32 = v6;
    return v5;
}

void sub_144a136e0(struct class_1466b7b00 *a1, struct s_144a136e0_1 *a2)
{
    if (a1->f0x5c8_64 == 0) {
        a1->f0x5c8_64 = *(uint64_u *)(sub_144e24670(a2->f0x9c_32) + 1792);
    }
    sub_144a14290(a1, a2);
    a1->f0x1d4_32 = 0x41700000;
    return;
}

void sub_144a13730(struct class_1466b7b00 *a1)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)(*(int32_u *)(a1->f0x5c8_64 + 5616) < 1) + 1); return;
}

void sub_144a13750(struct class_1466b7b00 *a1, struct s_144a14840_1 *a2)
{
    sub_144a14840(a1, a2); return;
}

void sub_144a13760(struct class_1466b7b00 *a1, struct s_144a13760_1 *a2)
{
    struct s_144a13760_32 *v1;
    uint32_t v2, v4, v5;
    struct s_144a13760_33 *v3;
    struct s_144a13760_34 *v6;
    uint128_t v7, v8;
    uint8_t v9;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_144a13760_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a1->f0x68_32 == 0)) != 0), 1)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v2 = a1->f0x254_32;
    if (v2 == 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((v2 ^ v4) > 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    sub_1451ba470(((struct s_1402895d0_0 *)(sub_144da0df0(a2->f0x9c_32))));
    sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(a2->f0x9c_32))), 1);
    sub_144a13920(a1, a2);
    v6 = (struct s_144a13760_34 *)a1->f0x5c8_64;
    if ((int32_t)v6->f0x15f0_32 < 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if ((a1->f0x250_8 & 1) != 0) {
        if ((uint8_t)sub_1402f2ca0(v1) != 0) {
            if (a1->f0x15c_f32 >= v6->f0x1604_f32) {
                if (v1->f0x1a0_8 == 0) {
                    v1->f0x1a0_8 = 1;
                }
                if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                    return;
                }
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_48);
                v7 = *(uint128_t *)local_48;
                v8 = v_fmul32x4(v7, v7);
                if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                    return;
                }
            }
        }
    }
    v9 = a2->f0xfa_8;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    if ((uint8_t)sub_144a13cd0(a1, &local_38, v9, local_48) != 0) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(*(uint64_u *)local_48)), 0);
    }
    if ((uint8_t)(a2->f0xfa_8 - 5) > 1) {
        return;
    }
    sub_144a14140(a1, a2);
    return;
}

void sub_144a13920(struct class_1466b7b00 *a1, struct s_144a13920_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v12, v13, v15, v31, v33, v34;
    uint8_t v2;
    struct s_144a13920_34 *v4;
    struct s_144a13920_35 *v9;
    uint64_t v14, v32;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_144a13920_33 *v35;
    struct s_144a13920_32 *v36;
    void *v37;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[39];

    v1 = a1->f0x1d4_32;
    local_ac = v1;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_a8);
    v2 = a1->f0x250_16;
    if ((v2 & 1) == 0) {
        if ((v2 & 2) != 0) {
            v3 = a1->f0x258_32;
            if (v3 == 0x1ffff) goto L_b6;
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((v3 ^ v5) > 0x1ffff) goto L_b6;
            v6 = v4->f0x30_32;
            if ((v5 & v6) != v6) goto L_b6;
            if (v4->f0x0_64 == 0) goto L_b6;
        }
        v7 = a1->f0x5c4_32;
        if (v7 > a1->f0x260_32 - 5) {
            v8 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((int32_t)v7 > 2 ? v7 : 2) << 2) + 604);
            a1->f0x254_32 = v8;
            if (v8 == 0x1ffff) {
                sub_14038b5b0(((void *)(a1->f0x5c8_64))); return;
            }
            v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
            if ((v8 ^ v10) > 0x1ffff) {
                sub_14038b5b0(((void *)(a1->f0x5c8_64))); return;
            }
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11 || v9->f0x0_64 == 0) {
                sub_14038b5b0(((void *)(a1->f0x5c8_64))); return;
            }
            sub_144a14290(a1, a2);
            if (*(int32_u *)(a1->f0x5c8_64 + 5616) <= 0) {
                return;
            }
        }
    }
L_b6:
    if (a1->f0x5c8_64 == 0) {
        v12 = a1->f0x5c4_32;
        if (v12 >= a1->f0x2f4_32 - 1) {
            v13 = v12;
        } else {
            v14 = (uint32_t)sub_144fe3840(a2, 0);
            VCALL(a2, 138)(a2, local_78, v14);
            v15 = a1->f0x5c4_32;
            v16 = *(uint128_t *)local_78;
            v17 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v15 << 4) + 768);
            if (v15 == 0) {
                VCALL(a2, 142)(a2, local_78, v14);
                v18 = *(uint128_t *)local_78;
                v19 = v_fmul32x4(v18, v18);
                v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = rsqrtps(v21);
                v23 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
                v13 = a1->f0x5c4_32;
            } else {
                v24 = v_fsub32x4(v17, *(uint128_u *)(((char *)((void *)a1)) + 768 + ((uint64_t)(v15 - 1) << 4)));
                v25 = v_fmul32x4(v24, v24);
                v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = rsqrtps(v27);
                v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
                v13 = v15;
            }
            v29 = v_fmul32x4(v23, v_fsub32x4(v16, v17));
            v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v31 = v13 + 1;
                a1->f0x5c4_32 = v31;
                v13 = v31;
            }
        }
        v32 = v13;
        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + (v32 << 4) + 768);
        v33 = *(uint32_u *)(((char *)((void *)a1)) + (v32 << 2) + 1336);
        local_ac = v33;
        v34 = v33;
    } else {
        v35 = (struct s_144a13920_33 *)sub_144e24670(a2->f0x9c_32);
        if (v35 != NULL) {
            v1 = v35->f0x10a8_32;
        }
        VCALL(a2, 138)(a2, &local_88, 0);
        *(uint128_t *)local_78 = local_88;
        *(ptr_u *)&local_78[16] = &local_a8;
        *(ptr_u *)&local_78[24] = &local_ac;
        *(uint32_u *)&local_78[32] = v1;
        *(uint8_t *)&local_78[38] = 0;
        *(uint16_u *)&local_78[36] = 256;
        v36 = (struct s_144a13920_32 *)a1->f0x5c8_64;
        VCALL(v36, 14)(v36, a2, local_78);
        a1->f0x5c4_32 = *(uint32_u *)(a1->f0x5c8_64 + 5620);
        v34 = local_ac;
    }
    a1->f0x1d4_32 = v34;
    v37 = (void *)a1->f0x20_64;
    if (((v37 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    local_98 = local_a8;
    sub_1452fe170(v37, &local_98);
    sub_1453e5ef0(v37, local_ac);
    return;
}

int8_t sub_144a13cd0(struct class_1466b7b00 *a1, void *a2, uint8_t a3, void *a4)
{
    struct s_144a13cd0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v8, v18, v41;
    struct s_144a13cd0_33 *v5;
    void *v9, *v10, *v20, *v21, *v43, *v44;
    struct s_144a13cd0_34 *v11;
    struct s_144a13cd0_35 *v12;
    uint64_t v13, v14, v15, v16, v19, v36, v37, v38, v39, v42;
    bool v17, v40;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_144a13cd0_36 *v35;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[305];

    v1 = (struct s_144a13cd0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a1->f0x68_32 == 0)) != 0), 1)) {
        v2 = 1;
    } else {
        v2 = (v1->f0xd0_32 & 0x7ff) != 527;
    }
    v3 = a1->f0x5c4_32;
    v4 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 2) + 612);
    if (__builtin_expect(!!(v4 == 0x1ffff), 1)) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if (__builtin_expect(!!((v4 ^ v7) > 0x1ffff), 1)) {
        return 0;
    }
    v8 = v5->f0x30_32;
    if ((v7 & v8) != v8) {
        return 0;
    }
    v9 = (void *)v5->f0x0_64;
    if (__builtin_expect(!!(((a3 == 1) & (v9 != NULL)) != 1), 0)) {
        return 0;
    }
    v10 = ((char *)(v9)) + v6 * v5->f0x8_32;
    if (__builtin_expect(!!(((v2 ^ 1) | (*(int8_t *)(((char *)(v10)) + 82) > -1)) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(v3 < a1->f0x260_32 - 1), 1)) {
        sub_144f92060(((uint64_t)(v10)), ((struct s_1401a1ca0_37 *)(local_198)));
        v11 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14ab7f648));
        sub_144f92060((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a1->f0x5c4_32 + 1) << 2) + 612) & 0x1ffff) * v11->f0x8_32 + v11->f0x0_64, ((struct s_1401a1ca0_37 *)(&local_218)));
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) break;
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 == v16) {
                v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                v19 = v12->f0x28_64 + v14;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                v20 = (void *)v12->f0x0_64;
                if (v20 == NULL) break;
                v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v21);
                }
                v22 = local_218;
                v23 = *(uint128_t *)local_198;
                local_1a8 = 0;
                local_1b8 = 0;
                local_1c8 = v22;
                local_1d8 = v23;
                ((struct class_1466adfa0 *)((struct class_1466adfa0 *)v21))->ctor(&local_1d8, &local_1c8, &local_1b8, ((uint64_t)(&local_1a8)), 0);
                *(ptr_u *)a4 = v21;
                return 1;
            }
            v13 = v17 ? v13 : v16;
        }
        __trap("bp");
    }
    v24 = *(uint128_t *)a2;
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    sub_144f92060(((uint64_t)(v10)), ((struct s_1401a1ca0_37 *)(local_198)));
    v34 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v_fmul32x4(v29, u128(0x4248000042480000, 0x4248000042480000)), *(uint128_u *)local_198);
    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint128_t *)&local_198[224] = 0;
    *(uint8_t *)&local_198[220] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[212] = 0x42700000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_208 = 0;
    local_1f8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_1f8, &local_208) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    local_1e8 = v34;
    sub_1452fe1a0(local_198, &local_1e8);
    v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_198[212] = a1->f0x1d4_32;
    v36 = v35->f0x20_64;
    for (;;) {
        if ((uint32_t)v36 == 0x1fffe) break;
        v37 = (uint64_t)(uint32_t)v36 << 2;
        v38 = (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000);
        v39 = atomic_cas64((uint64_t)&v35->f0x20_64, v36, v38);
        v40 = v36 == v39;
        if (v36 == v39) {
            v41 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
            v42 = v35->f0x28_64 + v37;
            *(uint32_u *)v42 = *(uint32_u *)v42 | v35->f0x30_32;
            v43 = (void *)v35->f0x0_64;
            if (v43 == NULL) break;
            v44 = ((char *)(v43)) + v35->f0x8_32 * (uint32_t)v36;
            if (v35->f0x18_64 != 0) {
                sub_14004c030(v35, v44);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v44))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0, 0.0);
            *(ptr_u *)a4 = v44;
            return 1;
        }
        v36 = v40 ? v36 : v39;
    }
    __trap("bp");
}

void sub_144a14140(struct class_1466b7b00 *a1, struct s_144a14140_1 *a2)
{
    struct s_144a14140_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v12, v13, v14;
    struct s_144a14140_33 *v3;
    void *v7, *v8;
    struct s_143d6a8d0_0 *v10;
    uint8_t v11;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_144a14140_32 *)a1->f0x20_64;
    }
    if (__builtin_expect(!!((v1->f0xd0_32 & 0x7ff) != 511), 1)) {
        return;
    }
    v2 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x5c4_32 << 2) + 612);
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
    if (*(int8_t *)(((char *)(v8)) + 82) <= -1) {
        v9 = v1->f0x368_32;
        if (((uint8_t)v9 & 0x20) == 0) {
            v1->f0x368_32 = v9 | 0x20;
        }
    }
    v10 = (struct s_143d6a8d0_0 *)sub_14518cf10(a2->f0x9c_32);
    v11 = 1;
    if (v10 != NULL) {
        if ((uint8_t)sub_143d6a8d0(v10) != 0) {
            v12 = *(uint32_u *)(((char *)(v8)) + 84) & 0x400;
            local_48 = 0;
            local_38 = 0;
            v11 = v12 == 0;
            v13 = v12 >> 10;
            sub_1443c0670(a2, 1, v13, v13, 0, ((uint64_t)(&local_48)), 0, ((uint64_t)(&local_38)), 0);
        }
    }
    if (v11 != 0) {
        if ((*(uint32_u *)(((char *)(v8)) + 80) & 0x800000) == 0) {
            v14 = v1->f0x368_32;
            if (!((v14 >> 10) & 1)) {
                v1->f0x368_32 = v14 | 0x400;
            }
        }
    }
    return;
}

void sub_144a14290(struct class_1466b7b00 *a1, void *a2)
{
    void *v1, *v10, *v20, *v21, *v30;
    uint32_t v2, v4, v6, v7, v9, v14, v15, v17, v18, v19, v24, v25, v28;
    struct s_144a14290_32 *v3;
    struct s_144a14290_33 *v5;
    uint64_t v8, v11, v22, v23, v26;
    struct s_144a14290_34 *v12;
    int32_t v13;
    struct s_144a14290_35 *v16;
    struct s_144a14290_36 *v27;
    uint16_t v29;
    uint64_t local_180;
    uint8_t local_178[24];
    uint8_t local_160[16];
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[6];
    uint128_t local_78;

    a1->f0x260_32 = 1;
    v1 = ((char *)((void *)a1)) + 768;
    v2 = a1->f0x254_32;
    a1->f0x264_32 = v2;
    a1->f0x5c4_32 = 0;
    a1->f0x2f4_32 = 1;
    a1->f0x534_32 = 1;
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14ab7f648));
    sub_144f92060((v2 & 0x1ffff) * v3->f0x8_32 + v3->f0x0_64, ((struct s_1401a1ca0_37 *)(local_178)));
    *(uint128_t *)v1 = *(uint128_t *)local_178;
    a1->f0x250_8 = a1->f0x250_8 & 0xfc;
    v4 = a1->f0x254_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v4 ^ v7) > 0x1ffff) {
            v8 = 1;
        } else {
            v9 = v5->f0x30_32;
            if ((v7 & v9) != v9) {
                v8 = 1;
            } else {
                v10 = (void *)v5->f0x0_64;
                if (v10 == NULL) {
                    v8 = 1;
                } else if (a1->f0x260_32 == a1->f0x25c_32) {
                    v8 = 1;
                } else {
                    v11 = v6 * v5->f0x8_32;
                    local_180 = (uint64_t)a2;
                    v12 = ((struct s_140090fb0_0 *)(((char *)(v10)) + v11));
                    v8 = 1;
                    do {
                        *(uint64_u *)local_178 = 0;
                        sub_140bbff60(&local_178[8]);
                        *(uint16_u *)&local_178[12] = 255;
                        *(uint8_t *)&local_178[9] = 1;
                        *(uint64_u *)&local_178[16] = 0;
                        sub_140bbff60(local_160);
                        *(uint16_u *)&local_160[4] = 255;
                        *(uint8_t *)&local_160[1] = 1;
                        *(uint64_u *)&local_160[8] = 0;
                        sub_140bbff60(local_150);
                        *(uint16_u *)&local_150[4] = 255;
                        *(uint8_t *)&local_150[1] = 1;
                        *(uint64_u *)&local_150[8] = 0;
                        sub_140bbff60(local_140);
                        *(uint16_u *)&local_140[4] = 255;
                        *(uint8_t *)&local_140[1] = 1;
                        *(uint64_u *)&local_140[8] = 0;
                        sub_140bbff60(local_130);
                        *(uint16_u *)&local_130[4] = 255;
                        *(uint8_t *)&local_130[1] = 1;
                        *(uint64_u *)&local_130[8] = 0;
                        sub_140bbff60(local_120);
                        *(uint16_u *)&local_120[4] = 255;
                        *(uint8_t *)&local_120[1] = 1;
                        *(uint64_u *)&local_120[8] = 0;
                        sub_140bbff60(local_110);
                        *(uint16_u *)&local_110[4] = 255;
                        *(uint8_t *)&local_110[1] = 1;
                        *(uint64_u *)&local_110[8] = 0;
                        sub_140bbff60(local_100);
                        *(uint16_u *)&local_100[4] = 255;
                        *(uint8_t *)&local_100[1] = 1;
                        *(uint64_u *)&local_100[8] = 0;
                        sub_140bbff60(local_f0);
                        *(uint16_u *)&local_f0[4] = 255;
                        *(uint8_t *)&local_f0[1] = 1;
                        *(uint64_u *)&local_f0[8] = 0;
                        sub_140bbff60(local_e0);
                        *(uint16_u *)&local_e0[4] = 255;
                        *(uint8_t *)&local_e0[1] = 1;
                        *(uint64_u *)&local_e0[8] = 0;
                        sub_140bbff60(local_d0);
                        *(uint16_u *)&local_d0[4] = 255;
                        *(uint8_t *)&local_d0[1] = 1;
                        *(uint64_u *)&local_d0[8] = 0;
                        sub_140bbff60(local_c0);
                        *(uint16_u *)&local_c0[4] = 255;
                        *(uint8_t *)&local_c0[1] = 1;
                        *(uint64_u *)&local_c0[8] = 0;
                        sub_140bbff60(local_b0);
                        *(uint16_u *)&local_b0[4] = 255;
                        *(uint8_t *)&local_b0[1] = 1;
                        *(uint64_u *)&local_b0[8] = 0;
                        sub_140bbff60(local_a0);
                        *(uint16_u *)&local_a0[4] = 255;
                        *(uint8_t *)&local_a0[1] = 1;
                        *(uint64_u *)&local_a0[8] = 0;
                        sub_140bbff60(local_90);
                        *(uint16_u *)&local_90[4] = 255;
                        *(uint8_t *)&local_90[1] = 1;
                        *(uint64_u *)&local_90[8] = 0;
                        sub_140bbff60(local_80);
                        *(uint16_u *)&local_80[4] = 255;
                        *(uint8_t *)&local_80[1] = 1;
                        v13 = (uint32_t)sub_141dffd00(v12, ((uint64_t)(local_178)), 16, 7, 0xffffffff);
                        if (v13 != 1) {
                            if (v13 < 2) break;
                            v14 = a1->f0x250_32;
                            v15 = a1->f0x258_32;
                            a1->f0x250_16 = v14 | 2;
                            if (v15 == 0x1ffff) break;
                            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                            v17 = v15 & 0x1ffff;
                            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                            if ((v15 ^ v18) > 0x1ffff) break;
                            v19 = v16->f0x30_32;
                            if ((v18 & v19) != v19) break;
                            v20 = (void *)v16->f0x0_64;
                            if (v20 == NULL) break;
                            v21 = ((char *)(v20)) + v17 * v16->f0x8_32;
                            v22 = (uint64_t)local_178;
                            v23 = (uint32_t)v13;
                            for (;;) {
                                v12 = ((struct s_140090fb0_0 *)(*(ptr_u *)v22));
                                if (v12 == v21) break;
                                if (v23 == 1) goto break_b26;
                                v22 = v22 + 16;
                                v23 = v23 - 1;
                            }
                            v24 = *(uint32_u *)(g_1466b7f70 + ((uint64_t)*(uint8_t *)(v22 + 10) << 2));
                            a1->f0x250_16 = v14 & 0xfffd;
                            a1->f0x258_32 = 0x1ffff;
                        } else {
                            v12 = ((struct s_140090fb0_0 *)(*(ptr_u *)local_178));
                            v24 = *(uint32_u *)(g_1466b7f70 + ((uint64_t)*(uint8_t *)&local_178[10] << 2));
                        }
                        if (v12 == NULL) break;
                        v25 = a1->f0x260_32;
                        a1->f0x260_32 = v25 + 1;
                        v26 = (uint64_t)a1 + ((uint64_t)v25 << 2) + 612;
                        *(uint32_u *)v26 = 0x1ffff;
                        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                        v28 = (uint32_t)(((uint64_t)v12 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                        *(uint32_u *)v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                        a1->f0x2f4_32 = a1->f0x2f4_32 + 1;
                        a1->f0x534_32 = a1->f0x534_32 + 1;
                        sub_144f92060(((uint64_t)(v12)), ((struct s_1401a1ca0_37 *)(&local_78)));
                        *(uint128_t *)(((char *)(v1)) + (v8 << 4)) = local_78;
                        *(uint32_u *)(((char *)((void *)a1)) + (v8 << 2) + 1336) = v24;
                        v8 = v8 + 1;
                    } while (!(as_f32((uint32_t)sub_14135a9e0(v12, v12->f0x4c_16)) > 0.0f) && a1->f0x260_32 != a1->f0x25c_32);
                break_b26:
                    a2 = (void *)local_180;
                }
            }
        }
    } else {
        v8 = 1;
    }
    if (a1->f0x260_32 != a1->f0x25c_32) {
        v29 = a1->f0x250_16;
        if (((uint8_t)v29 & 2) == 0) {
            a1->f0x250_16 = (uint32_t)v29 | 1;
        }
    }
    if ((int32_t)v8 < 2) {
        sub_14038b5b0(((void *)(a1->f0x5c8_64)));
    } else {
        a1->f0x538_32 = a1->f0x53c_32;
        v30 = (void *)a1->f0x5c8_64;
        VCALL(v30, 10)(v30, a2, v1, ((char *)((void *)a1)) + 1336, (uint32_t)v8, 1, 0, 0, 0);
    }
    return;
}

void sub_144a14840(struct class_1466b7b00 *a1, struct s_144a14840_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v14, v16, v35, v39, v40, v41, v42, v47;
    struct s_144a14840_32 *v3;
    void *v7, *v9, *v22;
    uint8_t v8, v19, v24, v26, v36, v37, v38, v45;
    uint64_t v10, v11, v12, v13, v17, v23;
    struct s_144a14840_34 *v15;
    uint128_t v18, v28, v29, v30, v44;
    bool v20, v21;
    struct s_144a14840_36 *v25;
    struct s_1401e38c0_0 *v27;
    float v31, v32, v43;
    struct s_144ec2da0_0 *v33;
    struct s_144a14840_37 *v34;
    struct s_144a14840_38 *v46;
    uint64_t local_1f0;
    uint8_t local_1e8[12];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[305];

    local_1f0 = 0;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
    *(ptr_u *)local_188 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = v1;
    *(uint32_u *)&local_188[88] = 0;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[92] = a1->f0x15c_32;
    *(uint32_u *)&local_188[96] = 0;
    *(uint8_t *)&local_188[100] = 0;
    *(uint128_t *)&local_188[112] = 0;
    *(uint128_t *)&local_188[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_188[144] = 0;
    *(uint8_t *)&local_188[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_188[208] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_188[216] = 0;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_188[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_188[256] = 0;
    *(uint128_t *)&local_188[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_188[288] = 0;
    *(uint8_t *)&local_188[304] = a1->f0x230_8;
    v2 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x5c4_32 << 2) + 612);
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a2->f0xfa_8;
    v9 = ((char *)(v7)) + v4 * v3->f0x8_32;
    if (v8 > 6 || !(((uint32_t)98 >> ((uint32_t)v8 & 0x1f)) & 1)) {
        v10 = ((uint64_t)(((char *)(sub_144db7a10(a2->f0x9c_32))) + 546));
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x80;
        a2->f0xec_8 = a2->f0xec_8 | 0x40;
    }
    if ((*(uint8_t *)(((char *)(v9)) + 80) & 4) != 0) {
        if (v1 == 0x104007) {
            v11 = v8;
        } else {
            *(uint32_u *)&local_188[64] = 0x104007;
            v11 = v8;
        }
    } else {
        if (v1 != 0x104083) {
            *(uint32_u *)&local_188[64] = 0x104083;
        }
        if ((uint8_t)(v8 - 7) > 1) {
            v11 = v8;
        } else {
            v12 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
            if (v12 == 0) {
                v11 = v8;
            } else {
                v13 = v12 + 0x3d38;
                sub_140bca730(((void *)(v13)), 5, 3, 1);
                sub_140bca730(((void *)(v13)), 3, 3, 1);
                v11 = a2->f0xfa_8;
            }
        }
    }
    v14 = a2->f0x9c_32;
    v15 = (struct s_144a14840_34 *)sub_144dd1230(v14);
    if (((v15 == NULL) | ((uint8_t)(v11 - 9) > 2)) != 0 || (v15->f0x10_8 & 1) == 0) {
        if ((uint8_t)v11 > 6 || !(((uint32_t)98 >> ((uint32_t)(uint8_t)v11 & 0x1f)) & 1)) {
            v16 = v14;
            goto L_b22;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   == 0) {
            v16 = v14;
            goto L_b22;
        }
        v16 = a2->f0x9c_32;
    } else {
        v16 = v14;
    }
    a2->f0xec_8 = a2->f0xec_8 & 0xbf;
    v17 = ((uint64_t)(((char *)(sub_144db7a10(v16))) + 546));
    *(uint8_t *)v17 = *(uint8_t *)v17 & 0x7f;
L_b22:
    v18 = sub_14135a9e0(v9, *(uint16_u *)(((char *)(v9)) + 76));
    v19 = a1->f0x5c4_32 == 1;
    v20 = 1e-6f >= as_f32((uint32_t)v18);
    v21 = a1->f0x1d4_f32 > 0.0f;
    sub_144f92060(((uint64_t)(v9)), ((struct s_1401a1ca0_37 *)(local_198)));
    v22 = ((char *)((void *)a2)) + 112;
    local_1b8 = *(uint128_t *)v22;
    v23 = sub_144a14e10(&local_1b8, local_198);
    v24 = a2->f0xfa_8;
    local_1c8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    if (__builtin_expect(!!((uint8_t)sub_144a13cd0(a1, &local_1c8, v24, &local_1f0) == 0), 1)) {
        v25 = (struct s_144a14840_36 *)sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_188)), 0);
        v26 = a2->f0xfa_8;
        if ((uint8_t)((((uint64_t)v25 & 0xffffffffffffff00) | v26) - 5) > 1) {
            if (v26 != 1) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), v25, 0);
                return;
            }
            if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)a2, 1) == 0) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), v25, 0);
                return;
            }
            v27 = (struct s_1401e38c0_0 *)sub_145314ea0(a2->f0x9c_32);
            sub_144e40a00(v27, &local_1a8);
            v28 = local_1a8;
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = as_f32(rsqrtss(as_u32(v31)));
            if (20.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32)))) {
                sub_1401e38c0(v27, local_1e8, 20.0f, 0, 0);
                v33 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
                sub_140a152a0(v33, 1.0f);
                sub_1458101a0(v33, 1.0f, 0);
            }
            v34 = (struct s_144a14840_37 *)sub_145299740(a2->f0x9c_32);
            v35 = v34->f0x10_32;
            if (((uint8_t)v35 & 1) == 0) {
                v34->f0x10_32 = v35 | 1;
                if ((v34->f0x28_64 | v34->f0x18_64) != 0) {
                    ((fn_t)v34->f0x30_64)(((char *)((void *)v34)) + 24, 0);
                }
            }
        } else if (v25 != NULL) {
            v36 = v20 & v19;
            v37 = v36;
            v38 = v21 & v36;
            if (__builtin_expect(!!((uint8_t)v23 == 0), 1)) {
                if (v38 != 0) {
                    v39 = v25->f0x368_32;
                    if ((int8_t)v39 < 0) goto L_b46;
                    v25->f0x368_32 = v39 | 0x80;
                    goto L_b46;
                }
            } else {
                v40 = v25->f0x368_32;
                if (((uint8_t)v40 & 2) != 0) {
                    v41 = v40;
                } else {
                    v42 = v40 | 2;
                    v25->f0x368_32 = v42;
                    v41 = v42;
                }
                local_1d8 = *(uint128_t *)v22;
                sub_144dc3790(&local_1d8, local_1e8);
                v43 = *(float_u *)&local_1e8[8];
                ((void (*)(FD_ANYARGS))sub_144f46f40)(*(uint32_u *)local_1e8, *(uint32_u *)&local_1e8[4], __noarg, __noarg,   &v44);
                v45 = !(as_f32((uint32_t)v44) > v43);
                v37 = v36 & v45;
                if ((v38 & v45) == 1) {
                    if ((v41 & 0x80) == 0) {
                        v25->f0x368_32 = v41 | 0x80;
                    }
                }
            }
            if (v37 != 0) {
            L_b46:
                v25->f0x384_32 = 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   != 0) {
                v46 = (struct s_144a14840_38 *)sub_145299740(a2->f0x9c_32);
                v47 = v46->f0x10_32;
                if (((uint8_t)v47 & 1) == 0) {
                    v46->f0x10_32 = v47 | 1;
                    if ((v46->f0x28_64 | v46->f0x18_64) != 0) {
                        ((fn_t)v46->f0x30_64)(((char *)((void *)v46)) + 24, 0);
                    }
                }
            }
        }
    } else {
        v25 = (struct s_144a14840_36 *)local_1f0;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v25, 0);
    return;
}

int8_t sub_144a14e10(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t v8;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_28);
    v1 = local_28;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v1, v2);
    if (!(!(5.0f > as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2) & 0x7fffffff)))) {
        v8 = 0;
    } else {
        v4 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
        v5 = v_fsub32x4(v4, v_shuffle32x4(v1, 0, 0, 1, 6, 3));
        *(uint128_t *)a2 = v4;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v8;
}

struct class_1466b7b00 *class_1466b7b00::ctor_2(struct class_1466b7b00 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a2)) + 256)));
    this->vt = ((struct class_1466b7b00_vtbl *)((void *)&g_1466b7b00));
    this->f0x250_16 = 0;
    this->f0x254_32 = a2->f0x254_32;
    this->f0x258_32 = a2->f0x258_32;
    this->f0x25c_64 = 35;
    this->f0x2f0_64 = 35;
    this->f0x530_64 = 35;
    this->f0x5c4_32 = 0;
    this->f0x5c8_64 = a2->f0x5c8_64;
    *(v256_u *)(((char *)((void *)this)) + 1504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1488) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d5;
    if ((*(uint8_t *)&g_14a95504a & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x200000);
    }
    if ((*(uint8_t *)&g_14a9550ca & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x200000);
    }
    return this;
}

void sub_144a14f90(struct class_1466b7b00 *a1)
{
    a1->f0x530_64 = 35;
    a1->f0x2f0_64 = 35;
    a1->f0x25c_64 = 35;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
