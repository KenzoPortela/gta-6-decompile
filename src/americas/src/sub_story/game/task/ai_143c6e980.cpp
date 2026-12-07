#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c6e980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/physics/physics_140bfca50.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411582e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_1426e7850.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

struct class_1465393a0 *class_1465393a0::ctor(void *a2, struct s_1401013c0_1 *a3, float a4)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1465393a0_vtbl *)((void *)&g_1465393a0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), ((struct s_1404e9720_34 *)(a3)));
    *(uint128_t *)(((char *)((void *)this)) + 352) = *(uint128_t *)a2;
    sub_144fa06a0(a3, ((char *)((void *)this)) + 368);
    this->f0x180_64 = 0;
    this->f0x188_32 = as_u32(a4);
    this->f0x18c_64 = 0;
    this->f0x194_8 = this->f0x194_8 & 0xfe;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 408)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1b1;
    if ((*(uint8_t *)&g_14a955046 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x2000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x2000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x2000000000000);
    }
    return this;
}

struct class_1465393a0 *class_1465393a0::deleting_dtor(uint32_t a2)
{
    struct s_143c6ea70_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143c6f3a0(this);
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

struct class_1465393a0 *class_1465393a0::vf4()
{
    struct s_143c6eb40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465393a0 *v10;
    uint128_t v11;
    uint128_t local_28;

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
            v10 = ((struct class_1465393a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x188_32;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 352);
            ((struct class_1465393a0 *)(v10))->ctor(&local_28, ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288)), v11);
            sub_143c6f300(v10, ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(this->f0x180_64))))));
            *(uint32_u *)(((char *)((void *)v10)) + 400) = this->f0x190_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1465393a0::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    sub_143c6f1e0(this);
                    return 0;
                }
                if (a3 == 1) {
                    sub_143c6f190(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_143c6ed10(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1465393a0::vf28()
{
    struct s_140264ac0_0 *v1;
    uint8_t local_1;

    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156)))));
    local_1 = 1;
    sub_140264ac0(v1, 0xfacf40bd, &local_1, 0x8000);
    return 0;
}

uint64_t class_1465393a0::vf31()
{
    uint64_t v1;

    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    return sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xfacf40bd);
}

void sub_143c6ed10(struct class_1465393a0 *a1)
{
    struct s_143c6ed10_32 *v1;
    struct s_143c6ed10_33 *v2;
    bool v3;
    uint64_t v4, v5, v10, v11, v19, v32, v33, v34;
    struct s_14529f360_0 *v6;
    uint32_t v7, v18, v20, v22, v23, v28, v29, v35;
    uint16_t v8;
    void *v9, *v12, *v24, *v25;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1452dfc40_1 *v16;
    struct s_1419fd800_0 *v17;
    struct s_143c6ed10_34 *v21;
    uint8_t v26;
    struct s_143c6ed10_35 *v27;
    struct s_144f02e30_0 *v30;
    struct s_143c6ed10_36 *v31;
    uint128_t local_8e8;
    uint8_t local_8d8[16];
    uint8_t local_8c8[60];
    uint8_t local_858[116];
    uint8_t local_7a8[640];
    uint64_t local_518;
    uint8_t local_510[34];
    uint8_t local_430[144];
    uint32_t local_3a0;

    v1 = (struct s_143c6ed10_32 *)a1->f0x10_64;
    v2 = (struct s_143c6ed10_33 *)sub_1452da260(v1);
    v3 = v2 == NULL;
    if (!v3) {
        if ((v2->f0x15cb_8 & 0x10) != 0) {
            a1->f0x194_8 = a1->f0x194_8 | 1;
        }
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        if (((uint32_t)v5 & 0x7fff) <= 0x3ffe) {
            v2->f0x15cb_8 = v2->f0x15cb_8 | 0x10;
        }
    }
    v6 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v6 != NULL) {
        *(uint32_u *)local_8d8 = 0x40000000;
        *(uint64_u *)&local_8d8[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_8d8)), 2.0f);
        *(uint32_u *)&local_8d8[4] = 0x3f000000;
        sub_1410975e0(((struct class_1464029b0 *)(local_8c8)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 288)));
        sub_1405c2db0(v1, ((struct s_140341340_1 *)(local_8d8)), ((struct class_1464029b0 *)(local_8c8)), 0);
        local_8e8 = *(uint128_t *)(((char *)((void *)a1)) + 352);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8c8))->ctor(((struct s_140007b80_0 *)(local_8d8)), &local_8e8);
        *(ptr_u *)&local_7a8[632] = (void *)sub_143c6f230;
        *(uint8_t *)&local_7a8[624] = 0;
        v7 = a1->f0x188_32;
        *(uint32_u *)&local_7a8[576] = v7;
        *(uint32_u *)&local_7a8[468] = v7;
        *(uint8_t *)&local_510[33] = *(uint8_t *)&local_510[33] | 1;
        sub_1405c2620(((struct s_14013b300_32 *)(local_858)), *(uint32_u *)(a1->f0x10_64 + 156));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3a0))->ctor(((struct s_1403f7a80_1 *)(local_8c8)));
        sub_140f20540(v6, ((struct class_1461bf888 *)(local_430)), ((struct class_14641c458 *)(&local_3a0)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 408)), ((struct class_1461bf888 *)(local_430)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3a0))->dtor();
        *(ptr_u *)local_8c8 = (void *)&g_1466e1680;
        v8 = *(uint16_u *)&local_510[18];
        if (v8 != 0) {
            v9 = *(ptr_u *)&local_510[8];
            v10 = (uint32_t)v8 << 3;
            v11 = 0;
            do {
                v12 = ((char *)(v9)) + v11;
                v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
                if (v13 != NULL) {
                    sub_1450cb0e0(v13, v12);
                }
                v11 = v11 + 8;
                *(uint64_u *)v12 = 0;
            } while (v10 != v11);
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
        }
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
        if (v14 != NULL) {
            sub_1450cb0e0(v14, local_510);
        }
        *(uint64_u *)local_510 = 0;
        v15 = (struct s_1450cb0e0_0 *)local_518;
        if (v15 != NULL) {
            sub_1450cb0e0(v15, &local_518);
        }
    }
    v16 = (struct s_1452dfc40_1 *)sub_140bfca50(((void *)(a1->f0x180_64)));
    if (v16 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v16, 0);
    }
    if ((uint32_t)sub_142d4a600(v1, __noarg, __noarg, __noarg) >= 2) {
        v17 = (struct s_1419fd800_0 *)sub_144dd30d0(v1->f0x9c_32);
        if (v17 != NULL) {
            sub_1407d1e30(((struct class_1466e56c0 *)(local_8c8)));
            v18 = a1->f0x148_32;
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 == 0x1ffff) {
                v20 = 0x1ffff;
            } else {
                v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v21 == NULL) {
                    v20 = 0x1ffff;
                } else {
                    v22 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
                    if (((v22 >> 17) & 0x3ff) != v18 >> 22) {
                        v20 = 0x1ffff;
                    } else {
                        v23 = v21->f0x30_32;
                        if ((v22 & v23) != v23) {
                            v20 = 0x1ffff;
                        } else {
                            v24 = (void *)v21->f0x0_64;
                            if (v24 == NULL) {
                                v20 = 0x1ffff;
                            } else {
                                v25 = ((char *)(v24)) + (uint32_t)v19 * v21->f0x8_32;
                                v26 = *(uint8_t *)(((char *)(v25)) + 48);
                                v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
                                v28 = (uint32_t)(((uint64_t)v25 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                                v20 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            }
            *(uint32_u *)&local_8c8[56] = v20;
            v29 = v1->f0x9c_32;
            v30 = (struct s_144f02e30_0 *)sub_144f02de0(v29);
            if (v30 != NULL) {
                v31 = (struct s_143c6ed10_36 *)sub_144f02e30(v30, 0);
                if (v31 != NULL) {
                    if ((uint8_t)sub_1411582e0(v31->f0x12e0_8) != 0) {
                        if ((uint8_t)sub_142d48690(v29) == 0) {
                            local_3a0 = 0xe68c494e;
                            sub_1419fd800(v17, &local_3a0, ((struct s_1408b1e60_1 *)(local_8c8)));
                        }
                    }
                }
            }
            v32 = *(uint64_u *)&g_146df5b88;
            v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
            *(uint64_u *)&g_146df5b88 = v33;
            if (0.33f >= (float)(int32_t)((uint32_t)v33 & 0x7fff) * 3.051851e-5f) {
                local_3a0 = 0xacd43665;
                sub_1419fd800(v17, &local_3a0, ((struct s_1408b1e60_1 *)(local_8c8)));
            } else {
                sub_141498e30(v1, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x148_32))), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 1);
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_7a8)));
            if (*(uint16_u *)&local_858[114] != 0) {
                v34 = *(uint64_u *)&local_858[104];
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
        }
    }
    if (!v3) {
        v35 = a1->f0x190_32;
        if (v35 != 0) {
            sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(v2))), v35, 5, ((char *)((void *)a1)) + 396, 0);
        }
    }
    return;
}

void sub_143c6f190(struct class_1465393a0 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 408))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    return;
}

void sub_143c6f1e0(struct class_1465393a0 *a1)
{
    struct s_143c6f1e0_32 *v1;

    v1 = (struct s_143c6f1e0_32 *)sub_1452da260(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x194_8 & 1) == 0) {
        v1->f0x15cb_8 = v1->f0x15cb_8 & 0xef;
    }
    sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(v1))), ((char *)((void *)a1)) + 396); return;
}

uint64_t sub_143c6f230(void *a1, int32_t a2, void *a3, struct s_143c6f230_3 *a4)
{
    uint64_t v1;
    int32_t v2;
    uint128_t v3, v5, v6, v7, v8;
    float v4;
    uint128_t local_28;

    v1 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a4->f0x9c_32) + 1616))), 433);
    v2 = *(uint32_u *)a3;
    if (((v2 < a2) & (v1 != 0)) == 1) {
        v3 = *(uint128_t *)(v1 + 368);
        v4 = *(float_u *)&g_14a9505a4;
        v5 = v_fsub32x4(*(uint128_t *)(v1 + 352), v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = (uint128_t)as_u32(v4 * v4);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_28 = v3;
            v1 = (int64_t)v2 * 96;
            sub_1414cab20(((struct s_1414cab20_0 *)(((char *)(a1)) + v1)), &local_28, v4, 100.0f, 0x42480000);
            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        }
    }
    return v1;
}

void sub_143c6f300(struct class_1465393a0 *a1, struct s_1454d6430_1 *a2)
{
    sub_143c6f330(a1);
    sub_1454d6430(((char *)((void *)a1)) + 384, a2); return;
}

void sub_143c6f330(struct class_1465393a0 *a1)
{
    struct s_143c6f330_32 *v1, *v2;

    v1 = (struct s_143c6f330_32 *)a1->f0x180_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0x180_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_143c6f330_32 *)a1->f0x180_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 384);
        }
        a1->f0x180_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void sub_143c6f3a0(struct class_1465393a0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_143c6f330(a1);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x180_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 384);
    }
    a1->f0x180_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
