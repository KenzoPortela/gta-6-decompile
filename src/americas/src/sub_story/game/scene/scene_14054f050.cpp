#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14054f050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466aa920::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14054f050_32 *v1;

    v1 = (struct s_14054f050_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        if (a2 != 3) {
            if (a2 > 5) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    ((struct class_1466ce080 *)((struct class_1466ce080 *)this))->vf141();
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_14054f380(this, v1->f0x9c_32);
                return 0;
            case 1:
                if (a3 == 2) {
                    sub_1449e85b0(this);
                    return 0;
                }
                if (a3 == 1) {
                    sub_1449e84e0(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449e82f0(this, v1);
                return 0;
            case 2:
                if (a3 == 2) {
                    sub_1449e8d20(this, v1->f0x9c_32);
                    return 0;
                }
                if (a3 == 1) {
                    return sub_1449e8a80(this, v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449e85e0(this, v1);
                return 0;
            case 3:
                return 1;
            case 4:
                if (a3 == 2) {
                    sub_1449e9370(this, v1);
                    return 0;
                }
                if (a3 == 1) {
                    return sub_1449e90c0(this, v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449e8d60(this, v1);
                return 0;
            case 5:
                break;
            default:
                __unreachable();
            }
        } else {
            if (a3 == 1) {
                return sub_14054f190(this, ((struct s_140080cb0_32 *)(v1)));
            }
            if (a3 == 0) {
                sub_14054f3b0(this, v1);
                return 0;
            }
        }
        if (a3 != 2) {
            return 0;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_14054f190(struct class_1466aa920 *a1, struct s_14054f190_1 *a2)
{
    struct s_14054f190_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    sub_145299790(((struct class_1466c1a00 *)(a1)), 0);
    if ((a1->f0x251_8 & 1) != 0) {
        if (*(uint32_u *)&g_14abbef40 > a1->f0x28c_32 + 1000) {
            a1->f0x28c_32 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
            return 0;
        }
    }
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14054f190_32 *)a1->f0x20_64;
    }
    v2 = a2->f0xfa_8;
    if (v2 == 5) {
        if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 511) {
            return 0;
        }
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_48);
        sub_1452fe1d0(v1, &local_58);
        v3 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(local_48, local_58));
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_68);
        sub_1452fe170(v1, local_68);
        if ((v3 & 7) == 0) {
            if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 511) != 0 || v1->f0x230_8 == 1) {
                v4 = 257;
                sub_145299790(((struct class_1466c1a00 *)(a1)), v4);
                return 0;
            }
        }
        sub_1453e5ef0(v1, a1->f0x1d4_32);
        return 0;
    }
    if (v2 != 1) {
        if (((v2 == 6) & (v1 != NULL)) == 0) {
            return 0;
        }
    } else if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 510) {
        return 0;
    }
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_78);
    sub_1452fe170(v1, local_78);
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 510) != 0 || v1->f0x230_8 == 1) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        if ((a1->f0x142_8 & 2) != 0) {
            return 0;
        }
        return 1;
    }
    v4 = 0;
    sub_145299790(((struct class_1466c1a00 *)(a1)), v4);
    return 0;
}

uint64_t class_1466ce080::vf141()
{
    return sub_14546c910(((struct class_1463ca1c0 *)(this)), 3);
}

void sub_14054f380(struct class_1466aa920 *a1, uint32_t a2)
{
    struct s_14054f380_32 *v1;

    v1 = (struct s_14054f380_32 *)sub_144e24670(a2);
    if (v1 != NULL) {
        a1->f0x280_64 = v1->f0x700_64;
    }
    return;
}

void sub_14054f3b0(struct class_1466aa920 *a1, struct s_14054f3b0_1 *a2)
{
    uint8_t v1;
    struct s_14054f3b0_32 *v2;
    uint32_t v3, v4, v5, v6, v14, v19, v27;
    uint128_t v7, v20;
    struct s_14054f3b0_33 *v8;
    uint64_t v9, v10, v11, v12, v15, v22, v23, v24, v25, v28;
    bool v13, v26;
    void *v16, *v18, *v29;
    struct class_1466aadb0 *v17;
    struct s_14054f3b0_34 *v21;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[305];

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_188);
    v1 = a2->f0xfa_8;
    if (v1 == 5) {
        v2 = (struct s_14054f3b0_32 *)sub_145299740(a2->f0x9c_32);
        if (v2 != NULL) {
            if ((a1->f0x251_8 & 1) != 0) {
                v3 = v2->f0x10_32;
                if (((uint8_t)v3 & 0x10) == 0) {
                    v4 = v3;
                } else {
                    v5 = v3 & 0xffffffef;
                    v2->f0x10_32 = v5;
                    if ((v2->f0x28_64 | v2->f0x18_64) == 0) {
                        v4 = v5;
                    } else {
                        ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 4);
                        v4 = v2->f0x10_32;
                    }
                }
                if (((uint8_t)v4 & 1) != 0) {
                    v2->f0x10_32 = v4 & 0xfffffffe;
                    if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                        ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 0);
                    }
                }
                v6 = a1->f0x140_32;
                if (!((v6 >> 17) & 1)) {
                    a1->f0x140_32 = v6 | 0x20000;
                }
            }
        }
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
        *(ptr_u *)local_158 = (void *)&g_146714218;
        *(uint128_t *)&local_158[48] = 0;
        *(uint32_u *)&local_158[64] = a1->f0x140_32;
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
        v7 = local_188;
        *(uint128_t *)&local_158[288] = 0;
        *(uint8_t *)&local_158[304] = a1->f0x230_8;
        local_178 = v7;
        sub_1452fe1a0(local_158, &local_178);
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(float_u *)&local_158[92] = f32_max_x86(*(float_u *)&local_158[92], 50.0f);
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((struct class_1466aadb0 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                ((struct class_1466aadb0 *)(v17))->ctor(((struct s_140fdecc0_1 *)(local_158)), 4096, -1.0f, 0xbf800000);
                v18 = ((char *)((void *)v17)) + 320;
                v19 = *(uint32_u *)v18;
                if ((v19 >> 17) & 1) {
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
                    return;
                }
                *(uint32_u *)v18 = v19 | 0x20000;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
                return;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    if (v1 != 1 && v1 != 6) {
        return;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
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
    v20 = local_188;
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    local_168 = v20;
    sub_1452fe1a0(local_158, &local_168);
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(float_u *)&local_158[92] = f32_max_x86(*(float_u *)&local_158[92], 50.0f);
    v22 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v22 == 0x1fffe) break;
        v23 = (uint64_t)(uint32_t)v22 << 2;
        v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
        v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
        v26 = v22 == v25;
        if (v22 == v25) {
            v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v28 = v21->f0x28_64 + v23;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
            v29 = (void *)v21->f0x0_64;
            if (v29 == NULL) break;
            v17 = ((struct class_1466aadb0 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v17);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v17))->ctor(((struct s_140fdecc0_1 *)(local_158)), 160, 0.0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            return;
        }
        v22 = v26 ? v22 : v25;
    }
    __trap("bp");
}
