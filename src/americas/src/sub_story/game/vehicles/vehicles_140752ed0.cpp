#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f230.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/control/control_144a46350.h"
#include "americas/src/sub_story/game/control/control_144a46620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5350.h"

int32_t class_1466ca4b0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_140753060(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140753210(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_1407539d0(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_140753110(this);
                return 0;
            }
            if (a3 == 0) {
                return sub_1456d5350(this);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1456d53c0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_140752fe0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_140753390(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140753170(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_144a46620(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a46560(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a46350(this);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_140752fe0(struct class_1466ca4b0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 209) != 0) {
        v1 = 5;
    } else if (a1->f0x1f0_8 == 1) {
        a1->f0x1f0_8 = 0;
        v1 = 4;
    } else {
        if (a1->f0x1f2_8 != 1) {
            sub_144ecf9b0(); return;
        }
        if (!(a1->f0xd4_f32 > 3.0f)) {
            sub_144ecf9b0(); return;
        }
        v1 = ((int32_t (*)(FD_ANYARGS))sub_140753090)(a1, 209);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    sub_144ecf9b0(); return;
}

void sub_140753060(struct class_1463fa7c0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_144ecf9b0(); return;
}

int32_t sub_140753090(struct class_1466ca4b0 *a1)
{
    struct s_1406b8d70_0 *v1;
    uint64_t v2;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (a1->f0x1f2_8 != 0) {
        return 3;
    }
    if (v1 == NULL) {
        return 5;
    }
    v2 = ((uint64_t)(sub_1406b8d70(v1)));
    if (*(uint8_t *)(v2 + 23) == 1) {
        return ((uint32_t)((a1->f0x1f1_8 & *(uint8_t *)(v2 + 56)) | *(uint8_t *)(v2 + 36)) & 1) | 2;
    }
    if (*(uint8_t *)(v2 + 36) != 0) {
        return 3;
    }
    if (*(uint8_t *)(v2 + 24) != 0) {
        return 2;
    }
    return 5;
}

void sub_140753110(struct class_1466ca4b0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x1f0_8 == 1) {
        a1->f0x1f0_8 = 0;
        v1 = 4;
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            sub_140753680(a1);
            sub_144ecf9b0(); return;
        }
        v1 = 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_140753170(struct class_1466ca4b0 *a1)
{
    struct s_140753170_32 *v1;
    uint16_t v2;
    uint64_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x1f2_8 = 0;
    if (a1->f0x120_64 != 0) {
        v1 = (struct s_140753170_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 264)));
        if (v1 != NULL) {
            v2 = a1->f0x118_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x110_64 + (v3 << 2)), a1->f0x120_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x118_16 = 0;
    a1->f0x128_64 = 0;
    sub_144ecf9b0(); return;
}

void sub_140753210(struct class_1466ca4b0 *a1)
{
    struct s_140753210_32 *v1;
    void *v2, *v3, *v11, *v12;
    struct s_140753210_33 *v4;
    uint16_t v5, v10;
    uint64_t v6, v7, v8;
    struct s_14542dfb0_0 *v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140753210_32 *)a1->f0x10_64;
    if (a1->f0x118_16 == 0) {
        v2 = ((char *)((void *)a1)) + 264;
        v3 = ((char *)((void *)a1)) + 256;
        if (a1->f0x120_64 != 0) {
            v4 = (struct s_140753210_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
            if (v4 != NULL) {
                v5 = a1->f0x118_16;
                if (v5 != 0) {
                    v6 = 0;
                    do {
                        sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x110_64 + (v6 << 2)), a1->f0x120_64);
                        v6 = v6 + 1;
                    } while (v5 != v6);
                }
            }
        }
        a1->f0x118_16 = 0;
        a1->f0x128_64 = (uint64_t)v1;
        a1->f0x120_64 = (uint64_t)v3;
        if (a1->f0x11a_16 == 0) {
            v7 = a1->f0x110_64;
            v8 = sub_144d9c140(4, 4);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x11a_16 = 1;
            a1->f0x110_64 = v8;
            if (a1->f0x120_64 == 0) goto L_b7;
        }
        v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v9 != NULL) {
            v10 = a1->f0x118_16;
            v11 = (void *)a1->f0x110_64;
            a1->f0x118_16 = v10 + 1;
            *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = 260;
            sub_1453b9a10(v9, 260, a1->f0x120_64);
        }
    }
L_b7:
    v12 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v12 != NULL) {
        sub_14004f4b0(v12);
    }
    sub_144ecf9b0(); return;
}

void sub_140753390(struct class_1466ca4b0 *a1)
{
    struct s_140753390_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v16, v17, v18;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v12, *v13, *v21;
    struct s_140753390_33 *v14;
    uint16_t v15, v20;
    struct s_14542dfb0_0 *v19;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a1->f0x10_64;
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_146405110 *)((struct class_146405110 *)v11))->ctor(((struct s_14048a690_39 *)(((char *)((void *)a1)) + 304)));
            *(uint128_t *)(((char *)(v11)) + 368) = *(uint128_t *)(((char *)((void *)a1)) + 480);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            v12 = ((char *)((void *)a1)) + 264;
            v13 = ((char *)((void *)a1)) + 256;
            if (a1->f0x120_64 != 0) {
                v14 = (struct s_140753390_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v12)));
                if (v14 != NULL) {
                    v15 = a1->f0x118_16;
                    if (v15 != 0) {
                        v16 = 0;
                        do {
                            sub_1453b5fd0(v14->f0x1790_32, ((void *)(v14->f0x1798_64)), *(uint32_u *)(a1->f0x110_64 + (v16 << 2)), a1->f0x120_64);
                            v16 = v16 + 1;
                        } while (v15 != v16);
                    }
                }
            }
            a1->f0x118_16 = 0;
            a1->f0x128_64 = v2;
            a1->f0x120_64 = (uint64_t)v13;
            if (a1->f0x11a_16 == 0) {
                v17 = a1->f0x110_64;
                v18 = sub_144d9c140(4, 4);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a1->f0x11a_16 = 1;
                a1->f0x110_64 = v18;
                if (a1->f0x120_64 == 0) {
                    sub_144ecf9b0(); return;
                }
            }
            v19 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v12)));
            if (v19 == NULL) {
                sub_144ecf9b0(); return;
            }
            v20 = a1->f0x118_16;
            v21 = (void *)a1->f0x110_64;
            a1->f0x118_16 = v20 + 1;
            *(uint32_u *)(((char *)(v21)) + ((uint64_t)v20 << 2)) = 260;
            sub_1453b9a10(v19, 260, a1->f0x120_64);
            sub_144ecf9b0(); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_146405110 *class_146405110::ctor(struct s_14048a690_39 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_146405110_vtbl *)((void *)&g_146405110));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x13d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x160_64 = a2->f0x30_64;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    this->f0x190_16 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 408)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd1;
    if ((*(uint8_t *)&g_14a95502a & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955028, 0x20000);
    }
    if ((*(uint8_t *)&g_14a9550aa & 2) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a8, 0x20000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

void sub_140753680(struct class_1466ca4b0 *a1)
{
    struct s_140753680_32 *v1;
    struct s_140753860_0 *v2;
    void *v3;
    struct s_140753680_33 *v4;
    int16_t v5;
    uint32_t v6, v10;
    struct s_140753680_34 *v7;
    struct s_140753680_35 *v8;
    struct s_140753680_36 *v9;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[25];
    uint8_t local_178[72];
    uint8_t local_128[25];
    uint8_t local_108[72];
    uint8_t local_b8[25];
    uint8_t local_98[72];

    v1 = (struct s_140753680_32 *)a1->f0x10_64;
    v2 = (struct s_140753860_0 *)sub_14148f230(v1, 1);
    if (v2 == NULL) {
        return;
    }
    sub_1408a0d90(v2);
    *(uint32_u *)&local_b8[8] = 0;
    *(uint8_t *)&local_b8[24] = 0;
    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
    *(uint8_t *)&local_98[64] = 0;
    *(uint32_u *)&local_98[68] = 3;
    sub_140753860(v2, ((struct s_140753860_1 *)(local_b8)));
    v3 = ((char *)((void *)a1)) + 368;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v3)), &local_1a8);
        local_1c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_1c8, &local_1b8);
        local_1a8 = v_shuffle32x4(local_1a8, local_1b8, 0, 1, 6, 3);
        sub_145338810(((struct s_1401013c0_1 *)(v3)), &local_1a8);
        *(uint32_u *)&local_128[8] = 0;
        *(uint8_t *)&local_128[24] = 0;
        sub_145072400(((struct s_1400ff690_0 *)(local_108)), ((struct s_1404e9720_34 *)(v3)));
        *(uint8_t *)&local_108[64] = 0;
        *(uint32_u *)&local_108[68] = 3;
        sub_140753860(v2, ((struct s_140753860_1 *)(local_128)));
    }
    v4 = (struct s_140753680_33 *)sub_145311f50(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x2d8_16;
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    do {
        v7 = (struct s_140753680_34 *)sub_1452cd160(v4, v6);
        if (v7 == NULL) goto continue_b10;
        v8 = (struct s_140753680_35 *)sub_140b5c2a0(v7->f0x18_32);
        if (v8 == NULL) goto continue_b10;
        v9 = (struct s_140753680_36 *)sub_144dd7540(v8->f0x9c_32);
        if (v9 == NULL || (v9->f0x11_8 & 8) == 0 || v9->f0x8e8_64 == 0) {
            *(uint32_u *)&local_198[8] = 0;
            *(uint8_t *)&local_198[24] = 0;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_178)), v8);
            *(uint8_t *)&local_178[64] = 0;
            *(uint32_u *)&local_178[68] = 3;
            sub_140753860(v2, ((struct s_140753860_1 *)(local_198)));
        }
    continue_b10:
        v10 = v6 + 1;
        v6 = v10;
    } while ((uint32_t)v5 != v6);
    return;
}

void sub_140753860(struct s_140753860_0 *a1, struct s_140753860_1 *a2)
{
    uint32_t v1, v3;
    struct s_140753860_32 *v2, *v4, *v6;
    uint64_t v5;
    int32_t v7;
    struct s_140753860_33 *v8;

    v1 = a1->f0x24_32;
    v2 = ((struct s_140753860_32 *)(((char *)((void *)a1)) + 48));
    if (v1 == 0) {
        v3 = 0;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 * 112;
        v6 = ((struct s_140753860_32 *)(((char *)((void *)a1)) + v5 + 48));
        v4 = v2;
        for (;;) {
            if ((uint8_t)sub_140753970(v4, ((struct s_140753970_1 *)(a2))) != 0) {
                v3 = v1;
                break;
            }
            if (v5 == 112) {
                v3 = v1;
                v4 = v6;
                break;
            }
            v4 = ((struct s_140753860_32 *)(((char *)((void *)v4)) + 112));
            v5 = v5 - 112;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v3 * 112 + (uint64_t)v2) {
        return;
    }
    if (v3 == a1->f0x20_32) {
        v7 = (uint32_t)sub_143c55310(a1, ((struct s_140753860_32 *)(a2)));
        if (v7 < 0) {
            return;
        }
        v4 = ((struct s_140753860_32 *)(((char *)((void *)v2)) + (uint64_t)(uint32_t)v7 * 112));
        *(v256_u *)v4 = *(v256_u *)a2;
        v8 = ((struct s_1400f9050_43 *)(((char *)((void *)v4)) + 32));
    } else {
        a1->f0x24_32 = v3 + 1;
        v8 = ((struct s_1400f9050_43 *)(((char *)((void *)v4)) + 32));
        v4->f0x8_32 = 0;
        v4->f0x18_8 = 0;
        sub_145071840(((struct s_1400ff690_0 *)(v8)));
        v4->f0x64_32 = 0;
        *(v256_u *)v4 = *(v256_u *)a2;
    }
    v8->f0xd_64 = a2->f0x2d_64;
    *(uint128_t *)v8 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v4)) + 56)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 56)));
    v4->f0x50_64 = a2->f0x50_64;
    v4->f0x60_64 = a2->f0x60_64;
    return;
}

int8_t sub_140753970(struct s_140753970_0 *a1, struct s_140753970_1 *a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x64_32;
    if (v1 != a2->f0x64_32) {
        return 0;
    }
    if (v1 != 3) {
        if (v1 != 1) {
            if (v1 != 2) {
                v2 = v1;
                return 1;
            }
            v3 = a1->f0x0_32;
            if (v3 != a2->f0x0_32) {
                return 0;
            }
            v2 = v3;
            return 1;
        }
        v4 = a1->f0x8_32;
        v2 = sub_143c4d8d0(v4, ((void *)(a1->f0x10_64)), a2->f0x8_32, ((void *)(a2->f0x10_64)));
    } else {
        v2 = sub_1451ab600(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), ((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 32)), 1.1920929e-7f);
    }
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    return 0;
}

void sub_1407539d0(struct class_1466ca4b0 *a1)
{
    void *v1, *v3;
    struct s_1407539d0_32 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v46, v47, v48, v49, v50, v51, v54, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78;
    struct s_1407539d0_33 *v10;
    uint64_t v22, v23, v45, v56, v57, v79;
    float v52, v53, v55, v58, v59, v60, v61;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 304;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
        v2 = (struct s_1407539d0_32 *)a1->f0x10_64;
        v3 = ((char *)((void *)v2)) + 80;
        v4 = *(uint128_t *)v3;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_98, &local_c8);
        sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_d8);
        v10 = (struct s_1407539d0_33 *)sub_144d9f7c0(v2->f0x9c_32);
        if ((uint8_t)sub_144eada70(v10->f0x14_32, v10->f0x40_8, 4) != 0) {
            v11 = v_shuffle32x4(v_fsub32x4(local_c8, local_d8), 0, 0, 1, 6, 3);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_shuffle32x4(v9, 0, 0, 1, 6, 3);
            v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(rsqrtps(v14), v11), v9);
            v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(rsqrtps(v19), v15), v9), v16), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v22 = *(uint64_u *)&g_146df5b88;
                v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                *(uint64_u *)&g_146df5b88 = v23;
                v24 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                if (((uint32_t)v23 & 0x7fff) >= 0x3fff) {
                    v24 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
            }
            v29 = v_fmul32x4(v16, v16);
            v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = rsqrtps(v31);
            v33 = v_shuffle32x4(v16, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31), 0, 1, 6, 3);
            v34 = *(uint128_t *)v3;
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            *(uint128_t *)local_e8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41), v_fmul32x4(rsqrtps(v41), v33), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34));
        } else {
            a1->f0x1f2_8 = 1;
            sub_140753f70(a1->f0x140_32, a1->f0x158_32, local_88);
            *(uint32_u *)&local_88[8] = 0;
            v42 = local_d8;
            v43 = *(uint128_t *)local_88;
            *(uint128_t *)local_e8 = v_shuffle32x4(v9, 0, 0, 1, 6, 3);
            local_b8 = v43;
            local_a8 = v42;
            sub_140753f90(&local_c8, &local_a8, &local_b8, local_e8);
            v44 = v_fsub32x4(v42, local_c8);
            v45 = *(uint64_u *)atan2f;
            v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v48) & v_fmul32x4(v49, v44);
            v51 = ((fn_t)v45)((uint128_t)*(uint32_u *)local_e8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_e8[4], v49, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
            v52 = as_f32((uint32_t)v51) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v45))(v50 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v50, v50, 1, 1, 7, 7)));
            v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v54 = fmodf(v53 + v52, 6.2831855f);
            v55 = as_f32((uint32_t)v54) - v53;
            v56 = *(uint64_u *)&g_146df5b88;
            v57 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
            v58 = as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v55), 0, 32)));
            v59 = f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58);
            *(uint64_u *)&g_146df5b88 = v57;
            v60 = as_f32((uint32_t)-(int32_t)(v59 * 57.295776f < 80.0f) & as_u32(f32_fma(v59, -0.7498585f, 1.047f)));
            v61 = f32_fma((float)(int32_t)((uint32_t)v57 & 0x7fff) * 3.051851e-5f, 1.047f - v60, v60);
            v62 = *(uint128_t *)local_e8;
            v63 = (uint128_t)as_u32(v61 * 0.63661975f);
            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v65 = (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v66 = v_ftosi_rtz32x4(v_fadd32x4(v64, v65));
            v67 = v_sitof32x4(v66);
            v68 = v_fmuladd32x4(v67, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0)));
            v69 = v_fmul32x4(v68, v68);
            v70 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
            v71 = v66 & u128(0x100000001, 0x100000001);
            v72 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v73 = v_select32x4(v_eq32x4(v71, 0), v70, v72);
            v74 = v_select32x4(v_sub32x4(0, v71), v70, v72);
            v75 = v_fmul32x4(v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000)), v62);
            v76 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v66, v_eq32x4(v65, v65)) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)), v62);
            v77 = v_shuffle32x4(v76, v76, 3, 2, 5, 7);
            v78 = v_shuffle32x4(insert128(v62, (uint64_t)v_fadd32x4(v75, v77), 64, 64), v_fsub32x4(v77, v75), 0, 1, 6, 3);
            *(uint128_t *)local_e8 = v_shuffle32x4(v78, v78, 0, 2, 7, 7);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 480) = *(uint128_t *)local_e8;
    }
    v79 = sub_140753090(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v79);
    sub_144ecf9b0(); return;
}

int32_t sub_140753f70(uint32_t a1, uint32_t a2, void *a3)
{
    *(uint128_t *)a3 = 0;
    return sub_140d4dd50(a1, a2, a3, 0);
}

void sub_140753f90(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    bool v13, v20;
    uint8_t v14;
    float v56;
    uint32_t local_ec;
    uint8_t local_e8[48];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(v1, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = *(uint128_t *)a4;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.9f;
    v14 = v13;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        v15 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v10);
        v16 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v10);
        v17 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
        v18 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v16), v_fadd32x4(v16, v17), 0, 4, 1, 5), v10, 2, 1, 6, 7), v9), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
    } else {
        v21 = v_fsub32x4(v2, v1);
        v22 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (v13 && !(as_f32((uint32_t)v24) > as_f32((uint32_t)v27) * 0.8f)) {
            v14 = 1;
        } else {
            v14 = 0;
        }
        v28 = rsqrtps(v24);
        v29 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v3);
        v30 = v_fmul32x4(v29, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)));
        v31 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v29);
        v32 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
        v33 = rsqrtps(v27);
        v34 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v32, v31), v_fadd32x4(v31, v32), 0, 4, 1, 5), v29, 2, 1, 6, 7), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v21)), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v20 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.0f);
    }
    if (v20) {
        v36 = 0xbf060a92;
    } else {
        v36 = 0x3f060a92;
    }
    local_ec = v36;
    if (v14 != 0) {
        v37 = insert128(v36, as_u32(as_f32((uint32_t)v36) * 3.0f), 0, 32);
    } else {
        v37 = 0;
    }
    if (!(6.2831855f > f32_max_x86(as_f32((uint32_t)(v37 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v37)))) {
        return;
    }
    *(uint64_u *)&local_e8[32] = 0x100000001;
    *(uint64_u *)&local_e8[40] = 0x100000001;
    *(uint64_u *)&local_e8[16] = 0x200000002;
    *(uint64_u *)&local_e8[24] = 0x200000002;
    for (;;) {
        v38 = (uint32_t)v37;
        v39 = *(uint128_t *)&local_e8[16];
        v40 = (uint128_t)as_u32(as_f32((uint32_t)v37) * 0.63661975f);
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = v_ftosi_rtz32x4(v_fadd32x4(v41, (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v43 = v_sitof32x4(v42);
        v44 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v43, v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v38, v38, 0, 0, 0, 0)));
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v47 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
        v48 = v42 & *(uint128_u *)&local_e8[32];
        v49 = v_select32x4(v_eq32x4(v48, 0), v47, v46);
        v50 = v_select32x4(v_sub32x4(0, v48), v47, v46);
        *(uint128_t *)local_e8 = *(uint128_t *)a4;
        v51 = *(uint128_t *)local_e8;
        v52 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & v42, 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), v51);
        v53 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & v_sub32x4(v42, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), v51);
        v54 = v_shuffle32x4(v53, v53, 1, 0, 7, 7);
        v55 = v_fadd32x4(v52, v54);
        *(uint128_t *)local_e8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v54, v52), v55, 0, 4, 1, 5), v_shuffle32x4(v51, v55, 2, 1, 5, 7), 2, 1, 4, 6);
        if ((uint8_t)sub_140754600(a1, local_e8) == 0) break;
        v56 = as_f32((uint32_t)v37) + as_f32(local_ec);
        v37 = insert128(v37, as_u32(v56), 0, 32);
        if (!(6.2831855f > f32_max_x86(as_f32((uint32_t)(v37 ^ u128(0x8000000080000000, 0x8000000080000000))), v56))) {
            return;
        }
    }
    *(uint128_t *)a4 = *(uint128_t *)local_e8;
    return;
}

int32_t sub_140754600(void *a1, void *a2)
{
    uint32_t v1, v13;
    uint64_t v2, v14, v16, v20, v21;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10, v11;
    void *v12, *v18;
    uint16_t v15;
    struct s_140754600_34 *v17, *v19;
    uint128_t local_1128;
    uint8_t local_1118[32];
    uint8_t local_10f8[40];
    uint8_t local_10d0[8];
    uint8_t local_10c8[2032];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    __chkstk();
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_10f8)));
    if (*(uint8_t *)(*(uint64_u *)local_10f8 + 30) != 3) {
        memcpy(local_8c8, local_10f8, 1296);
    } else {
        v1 = *(uint32_u *)&local_10f8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_10f8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_10d0, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_10c8[1048];
        v4 = *(v256_u *)&local_10c8[1080];
        v5 = *(v256_u *)&local_10c8[1016];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_10c8[1093];
        *(v256_u *)&local_8a0[1088] = v4;
        *(v256_u *)&local_8a0[1056] = v3;
        v6 = *(v256_u *)&local_10c8[1136];
        v7 = *(v256_u *)&local_10c8[1168];
        *(v256_u *)&local_8a0[1024] = v5;
        *(v256_u *)local_428 = v6;
        *(v256_u *)&local_428[32] = v7;
        v8 = *(v256_u *)&local_10c8[1216];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_10c8[1200];
        *(v256_u *)&local_428[80] = v8;
    }
    *(ptr_u *)local_10f8 = local_10c8;
    *(uint128_u *)&local_10f8[8] = 0;
    *(uint64_u *)&local_10f8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10f8[32] = 0;
    *(uint8_t *)&local_10f8[36] = 0;
    *(ptr_u *)local_8c8 = local_428;
    *(v256_u *)&local_10c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[40] = 0xffff;
    *(v256_u *)&local_10c8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[104] = 0xffff;
    *(v256_u *)&local_10c8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[168] = 0xffff;
    *(v256_u *)&local_10c8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[232] = 0xffff;
    *(v256_u *)&local_10c8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[296] = 0xffff;
    *(v256_u *)&local_10c8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[360] = 0xffff;
    *(v256_u *)&local_10c8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[424] = 0xffff;
    *(v256_u *)&local_10c8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[488] = 0xffff;
    *(v256_u *)&local_10c8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[552] = 0xffff;
    *(v256_u *)&local_10c8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[616] = 0xffff;
    *(v256_u *)&local_10c8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[680] = 0xffff;
    *(v256_u *)&local_10c8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[744] = 0xffff;
    *(v256_u *)&local_10c8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[808] = 0xffff;
    *(v256_u *)&local_10c8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[872] = 0xffff;
    *(v256_u *)&local_10c8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[936] = 0xffff;
    *(v256_u *)&local_10c8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1000] = 0xffff;
    *(v256_u *)&local_10c8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1064] = 0xffff;
    *(v256_u *)&local_10c8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1128] = 0xffff;
    *(v256_u *)&local_10c8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1192] = 0xffff;
    *(v256_u *)&local_10c8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1256] = 0xffff;
    *(v256_u *)&local_10c8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1320] = 0xffff;
    *(v256_u *)&local_10c8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1384] = 0xffff;
    *(v256_u *)&local_10c8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1448] = 0xffff;
    *(v256_u *)&local_10c8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1512] = 0xffff;
    *(v256_u *)&local_10c8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1576] = 0xffff;
    *(v256_u *)&local_10c8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1640] = 0xffff;
    *(v256_u *)&local_10c8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1704] = 0xffff;
    *(v256_u *)&local_10c8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1768] = 0xffff;
    *(v256_u *)&local_10c8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1832] = 0xffff;
    *(v256_u *)&local_10c8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1896] = 0xffff;
    *(v256_u *)&local_10c8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1960] = 0xffff;
    *(v256_u *)&local_10c8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[2024] = 0xffff;
    v9 = *(uint128_t *)a1;
    v10 = v_shuffle32x4(v9, v_fadd32x4(v9, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a)), 0, 1, 6, 3);
    v11 = v_fmuladd32x4(u128(0x4100000041000000, 0x4100000041000000), *(uint128_u *)a2, v_fadd32x4(v10, u128(0x40400000, 0x0)));
    v12 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_1118 = v10;
    *(uint128_t *)&local_1118[16] = v11;
    local_1128 = u128(0x3f19999a3f19999a, 0x3f19999a3f19999a);
    sub_1453159b0(v12, local_1118, &local_1128);
    v13 = *(uint32_u *)&local_10f8[32];
    *(ptr_u *)&local_428[376] = local_10f8;
    if (v13 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(local_10f8)));
    }
    v14 = *(uint64_u *)local_10f8;
    if (v14 == 0) {
        sub_144ec6720();
        v15 = *(uint16_u *)&local_10f8[28];
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_140754600_34 *)sub_144f97130(v16);
        if (v15 != 0 && v17 != NULL) {
            v18 = ((char *)((void *)v17)) + v16;
            v19 = v17;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_1400dd220_37 *)(((char *)((void *)v19)) + 64));
            } while (v19 != v18);
        }
        *(ptr_u *)local_10f8 = v17;
        sub_144ec6670();
        *(uint8_t *)&local_10f8[36] = 1;
        v14 = *(uint64_u *)local_10f8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v14)), *(uint16_u *)&local_10f8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_10f8;
    *(uint64_u *)&local_8a0[1096] = 0x20020c4;
    v20 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_10f8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v21 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v21 && v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v20;
}
