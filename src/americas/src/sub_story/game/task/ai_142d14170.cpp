#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140999dd0.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/network/network_140d36ac0.h"
#include "americas/src/sub_story/game/task/ai_1410bc550.h"
#include "americas/src/sub_story/game/peds/peds_141430f40.h"
#include "americas/src/sub_story/game/task/ai_1414310a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/scene/scene_141840600.h"
#include "americas/src/sub_story/game/network/network_141a38090.h"
#include "americas/src/sub_story/game/stats/stats_141a922c0.h"
#include "americas/src/sub_story/game/task/ai_142001cb0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_1439ac8c0.h"
#include "americas/src/sub_story/game/task/ai_143b77b00.h"
#include "americas/src/sub_story/game/task/ai_143b786b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/physics/physics_1455189e0.h"
#include "americas/src/sub_story/game/animation/animation_145bae1b0.h"

uint64_t class_146354240::vf3()
{
    uint64_t r12;
    uint64_t v1, v5, v7, v11, v12, v15, v16, v18, v20, v21;
    uint8_t v2, v6, v17, v24, v25;
    struct s_1439ac8c0_0 *v3;
    uint32_t v4, v8, v9, v10, v14, v19, v22;
    struct s_142d14170_32 *v13;
    struct s_1404f8660_0 *v23;
    uint8_t local_e8[40];
    uint8_t local_c0[8];

    v1 = this->vt->vf7(this);
    if ((uint8_t)v1 == 0) {
        v2 = this->f0x3d0_8;
        v3 = (struct s_1439ac8c0_0 *)this->vt->vf5(this);
        if (v2 != 1) {
            if ((uint8_t)(uint64_t)v3 != 0) {
                v3 = (struct s_1439ac8c0_0 *)this->vt->vf10(this);
                if ((uint8_t)(uint64_t)v3 == 0) {
                    return this->vt->vf9(this);
                }
            }
        } else {
            if ((uint8_t)(uint64_t)v3 == 0) {
                v4 = this->f0x34_32;
                if (v4 < 2) {
                    this->f0x3d0_8 = 0;
                    return (uint64_t)v3;
                }
                v5 = 865;
                v6 = 1;
                v7 = 1;
                v8 = v4;
                do {
                    if (*(uint8_t *)(((char *)((void *)this)) + v5) != 1) goto continue_b41;
                    if ((uint32_t)sub_1404f8660(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)this)) + (v5 << 3) - 6856)))) == 0) {
                        v6 = 0;
                    } else {
                        sub_142d144b0(this, (uint32_t)v7, 0);
                        v8 = this->f0x34_32;
                        v6 = 0;
                    }
                continue_b41:
                    v7 = v7 + 1;
                    v3 = (struct s_1439ac8c0_0 *)(uint64_t)v8;
                    v5 = v5 + 1;
                } while (v7 < (uint64_t)v3);
                if ((v6 & 1) == 0) {
                    return (uint64_t)v3;
                }
            } else {
                v3 = (struct s_1439ac8c0_0 *)this->vt->vf8(this);
                if ((uint8_t)(uint64_t)v3 == 0) {
                    return (uint64_t)v3;
                }
                *(uint32_u *)local_c0 = 16;
                v9 = this->f0x34_32;
                if (v9 < 2) {
                    v10 = 0;
                } else {
                    v11 = (uint64_t)v9 - 1;
                    v10 = 0;
                    v12 = 0;
                    do {
                        if (v10 > 15) break;
                        if (*(uint8_t *)(((char *)((void *)this)) + v12 + 865) == 1) {
                            *(uint64_u *)(local_e8 + ((uint64_t)v10 << 3) + 48) = *(uint64_u *)(((char *)((void *)this)) + (v12 << 3) + 64);
                            v10 = v10 + 1;
                        }
                        v12 = v12 + 1;
                    } while (v11 != v12);
                }
                *(uint32_u *)&local_c0[4] = v10;
                v3 = (struct s_1439ac8c0_0 *)sub_141a38090(((struct s_14016e410_0 *)(*(uint64_u *)&g_148008c40)), ((struct s_140001440_32 *)(this->f0x38_64)), ((struct s_140001550_33 *)(local_c0)));
                this->f0x3c8_64 = (uint64_t)v3;
            }
            this->f0x3d0_8 = 0;
        }
    } else {
        v13 = (struct s_142d14170_32 *)this->f0x38_64;
        v14 = this->f0x35c_32;
        if (v13 == NULL) {
            if (v14 < 2) {
                v15 = this->f0x3c8_64;
                goto L_b34;
            }
            v16 = 865;
            v17 = 0;
            v18 = 1;
            v19 = v14;
            do {
                if (*(uint64_u *)(((char *)((void *)this)) + (v16 << 3) - 6856) == 0) goto continue_b29;
                if ((v17 & 1) != 0) {
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                } else {
                    r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)this)) + v16);
                }
                sub_142d144b0(this, (uint32_t)v18, 0);
                v19 = this->f0x35c_32;
                v17 = r12;
            continue_b29:
                v18 = v18 + 1;
                v1 = v19;
                v16 = v16 + 1;
            } while (v18 < v1);
        } else {
            if (__builtin_expect(!!(v14 < 2), 0)) {
                v17 = 0;
                goto L_b33;
            }
            v20 = 865;
            v17 = 0;
            v21 = 1;
            v22 = v14;
            do {
                v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) + (v20 << 3) - 6856)));
                if (v23 == NULL) goto continue_b8;
                v24 = *(uint8_t *)(((char *)((void *)this)) + v20);
                v17 = (v17 & 1) != 0 ? 1 : (uint32_t)v24;
                if ((v24 & 1) == 0) goto continue_b8;
                if ((uint32_t)sub_1404f8660(v23) != 0) {
                    sub_142d144b0(this, (uint32_t)v21, 0);
                    v22 = this->f0x35c_32;
                }
            continue_b8:
                v21 = v21 + 1;
                v1 = v22;
                v20 = v20 + 1;
            } while (v21 < v1);
        }
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            v15 = this->f0x3c8_64;
            goto L_b34;
        }
    L_b33:
        v15 = this->f0x3c8_64;
        v25 = (v15 == 0) | v17;
        if ((v25 & 1) != 0) {
            return (v1 & 0xffffffffffffff00) | v25;
        }
    L_b34:
        sub_142001cb0(((struct s_14000bb80_33 *)(*(uint64_u *)&g_148008c40)), v15);
        this->f0x3c8_64 = 0;
        v3 = (struct s_1439ac8c0_0 *)sub_145238e40(v13->f0x9c_32);
        if (v3 != NULL) {
            return sub_1439ac8c0(v3, 0);
        }
    }
    return (uint64_t)v3;
}

int8_t sub_142d14400(struct s_142d14400_0 *a1)
{
    return a1->f0x3d0_8;
}

int8_t sub_142d14410(struct s_142d14410_0 *a1)
{
    return a1->f0x3c8_64 != 0;
}

void sub_142d14420(struct s_142d14420_0 *a1)
{
    struct s_1439ac8c0_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_140d36ac0_0 *v5;

    if (a1->f0x34_32 < 2) {
        return;
    }
    v1 = (struct s_1439ac8c0_0 *)sub_145238e40(*(uint32_u *)(a1->f0x38_64 + 156));
    if ((uint8_t)sub_1439ac8c0(v1, 1) == 0) {
        return;
    }
    v2 = a1->f0x34_32;
    if (v2 < 2) {
        a1->f0x3d0_8 = 1;
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = (struct s_140d36ac0_0 *)sub_144f12500(*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 64) + 156));
        if (v5 != NULL) {
            sub_140d36ac0(v5, 1, 0);
            *(uint8_t *)(((char *)((void *)a1)) + v3 + 865) = 1;
            v4 = a1->f0x34_32;
        }
        if (v3 + 2 < v4) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    a1->f0x3d0_8 = 1;
    return;
}

void sub_142d144b0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_142d144b0_32 *v2;
    uint32_t v3;
    struct s_140d36ac0_0 *v4;
    struct s_1415bd7a0_0 *v5;
    void *v6;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = a2;
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3) + 56)));
    v3 = v2->f0x9c_32;
    v4 = (struct s_140d36ac0_0 *)sub_144f12500(v3);
    if (v4 != NULL) {
        if ((*(uint8_t *)(sub_144e59150(v3) + 16) & 2) == 0) {
            sub_140d36ac0(v4, 0, 0);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 1) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 6) goto L_b6;
            }
            v5 = (struct s_1415bd7a0_0 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v5 != NULL) {
                *(uint64_u *)local_50 = 0x3f000000bf800000;
                *(uint64_u *)&local_50[8] = 2;
                sub_1415bd7a0(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1, ((uint64_t)(local_50)));
            }
        }
    }
L_b6:
    *(uint8_t *)(((char *)(a1)) + v1 + 864) = 0;
    if (a3 == 0) {
        v6 = *(ptr_u *)(((char *)(a1)) + 968);
        if (v6 != NULL) {
            sub_141a922c0(*(uint32_u *)(*(uint64_u *)v6 + 156), v2);
        }
    } else {
        *(ptr_u *)local_50 = local_60;
        *(ptr_u *)&local_50[8] = (void *)sub_142d145d0;
        *(ptr_u *)local_60 = a1;
        *(ptr_u *)&local_60[8] = v2;
        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    return;
}

void *sub_142d145d0(struct s_142d145d0_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x0_64 + 968);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_141a922c0(*(uint32_u *)(*(uint64_u *)v1 + 156), ((void *)(a1->f0x8_64)))));
}

void sub_142d14600(struct s_142d14600_0 *a1, struct class_146354240 *a2)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v3)) + 8) != (uint64_t)a2) {
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 16;
        if ((uint32_t)v1 == v4) {
            return;
        }
    }
    v5 = v1 - 1;
    if (v5 != (uint32_t)v4) {
        *(uint128_u *)v3 = *(uint128_u *)(((char *)(v2)) + ((uint64_t)v5 << 4));
        v4 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v4;
    return;
}

void sub_142d14650(struct s_142d14650_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_142d146b0(a1, ((uint64_t)(a2))) == 0), 0)) {
        v1 = a1->f0x34_32;
        a1->f0x34_32 = v1 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 56) = a2;
        v2 = a1->f0x35c_32;
        a1->f0x35c_32 = v2 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v2 + 864) = 0;
        VCALL(a1, 11)(a1, a2); return;
    }
    return;
}

int8_t sub_142d146b0(struct s_142d146b0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (a1->f0x38_64 == a2) {
        v2 = 1;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v1;
                break;
            }
            v5 = v4 + 1;
            if (*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 64) == a2) break;
            v4 = v5;
        }
        v2 = v5 < v1;
    }
    return v2;
}

int32_t sub_142d146f0(struct s_142d146f0_0 *a1, struct s_142d146f0_1 *a2)
{
    uint64_t rbx;
    void *v1, *v7, *v13, *v14, *v15, *v16;
    uint32_t v2, v3, v8, v10, v12;
    uint64_t v4, v5, v6, v11;
    struct s_1439ac8c0_0 *v9;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x34_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    if (a1->f0x38_64 == (uint64_t)a2) {
        v4 = 0;
        v3 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v5 = (uint64_t)v2 - 1;
        v6 = 0;
        for (;;) {
            if (v5 == v6) {
                v3 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v3;
            }
            v4 = v6 + 1;
            if (*(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 64) != (uint64_t)a2) {
                v6 = v4;
            } else {
                break;
            }
        }
        v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v4 < v2);
    }
    v7 = ((char *)((void *)a1)) + 56 + (v4 << 3);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   != 0 || a1->f0x3d1_8 == 1) {
        if (v4 == 0) {
            if (a1->f0x3d1_8 != 1) {
                v8 = a2->f0x9c_32;
                local_48 = (uint64_t)v7;
                v9 = (struct s_1439ac8c0_0 *)sub_145238e40(v8);
                if (v9 != NULL) {
                    sub_1439ac8c0(v9, 0);
                }
                v10 = a1->f0x34_32;
                if (v10 >= 2) {
                    v11 = 0;
                    v12 = v10;
                    for (;;) {
                        if (*(uint8_t *)(((char *)((void *)a1)) + v11 + 865) == 1) {
                            sub_141a922c0(*(uint32_u *)(*(uint64_u *)a1->f0x3c8_64 + 156), ((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v11 << 3) + 64))));
                            v12 = a1->f0x34_32;
                        }
                        if (v11 + 2 < v12) {
                            v11 = v11 + 1;
                        } else {
                            break;
                        }
                    }
                }
                sub_142001cb0(((struct s_14000bb80_33 *)(*(uint64_u *)&g_148008c40)), a1->f0x3c8_64);
                a1->f0x3c8_64 = 0;
                if (v2 == 1) goto L_b16;
                a1->f0x3d1_8 = 1;
                *(uint8_t *)(*(uint64_u *)&g_149977310 + 41) = 1;
                goto L_b16;
            }
            v13 = ((char *)((void *)a1)) + 864;
        } else {
            v13 = ((char *)((void *)a1)) + v4 + 864;
        }
        if (*(uint8_t *)v13 == 1) {
            sub_142d144b0(a1, (uint32_t)v4, 1);
        }
    }
L_b16:
    VCALL(a1, 12)(a1, a2);
    v14 = ((char *)(v7)) + 8;
    memmove(v7, v14, ((uint64_t)(((char *)((void *)a1)) + 56 + ((uint64_t)a1->f0x34_32 << 3) - (uint64_t)v14)));
    a1->f0x34_32 = a1->f0x34_32 - 1;
    v15 = ((char *)((void *)a1)) + v4;
    v16 = ((char *)(v15)) + 865;
    memmove(((char *)(v15)) + 864, v16, ((uint64_t)(((char *)((void *)a1)) + a1->f0x35c_32 + 864 - (uint64_t)v16)));
    a1->f0x35c_32 = a1->f0x35c_32 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_142d148c0(struct s_142d148c0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1->f0x3d1_8 != 1) {
        return;
    }
    v1 = a1->f0x34_32;
    if (v1 == 0) {
        a1->f0x3d1_8 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        if (*(uint8_t *)(((char *)((void *)a1)) + v2 + 864) == 1) {
            sub_142d144b0(a1, (uint32_t)v2, 0);
            v3 = a1->f0x34_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x3d1_8 = 0;
    return;
}

float sub_142d14910(struct s_142d14910_0 *a1)
{
    uint32_t v1;
    float v2;
    uint128_t v3, v5, v6, v7, v8, v9;
    uint64_t v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_1414310a0(a1, &local_58);
    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = 0.0f;
    } else {
        v3 = local_58;
        v4 = 0;
        v5 = 0;
        do {
            local_78 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 56) + 112);
            sub_144dc3790(&local_78, &local_68);
            v6 = v_fsub32x4(v3, local_68);
            v7 = v_fmul32x4(v6, v6);
            v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v5, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v5 = v9;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
        v2 = as_f32((uint32_t)v5);
    }
    return f32_max_x86(1.0f, f32_sqrt(v2));
}

struct class_146354320 *class_146354320::ctor()
{
    ((struct class_146354240 *)((struct class_146354240 *)this))->ctor_2();
    this->vt = ((struct class_146354320_vtbl *)((void *)&g_146354320));
    return this;
}

struct class_146354320 *class_146354320::vf0(uint32_t a2)
{
    struct s_142d149f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146354240 *)((struct class_146354240 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149977318));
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

uint64_t class_146354320::vf3()
{
    uint64_t v1, v4, v39;
    uint32_t v2, v5, v7, v9;
    uint128_t v3, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40;
    struct s_142d14ac0_32 *v6;
    struct s_142d14ac0_33 *v8;
    struct s_1402897c0_0 *v11;
    uint8_t local_188[16];
    uint32_t local_15c;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = ((struct class_146354240 *)((struct class_146354240 *)this))->vf3();
    v2 = this->f0x34_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = 0;
    v5 = v2;
    do {
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) + (v4 << 3) + 56)));
        v7 = v6->f0x9c_32;
        if ((uint8_t)sub_144eacc20(v7) != 0) goto continue_b10;
        v8 = (struct s_142d14ac0_33 *)sub_145238e40(v7);
        if (v8 == NULL) goto continue_b10;
        v9 = v8->f0xd4_32;
        if (v9 != 0) {
            if ((uint32_t)sub_144dc06c0(v9) < 51) goto continue_b10;
        }
        v8->f0xd4_32 = *(uint32_u *)&g_14abbef40;
        local_138 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_138, local_148);
        sub_140b74120(local_158, v6, ((struct s_14002fc40_0 *)(sub_144d9f7c0(v6->f0x9c_32))));
        v10 = *(uint128_t *)local_148;
        local_15c = 0;
        *(uint64_u *)local_158 = v10;
        sub_145362750(local_118);
        local_128 = *(uint128_t *)local_158;
        *(uint128_u *)local_188 = 0;
        if ((uint32_t)sub_144f413e0(&local_128, &local_15c, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)local_188, *(uint64_u *)&local_188[8], 1, ((uint64_t)(local_118)), 0) != 0) {
            *(float_u *)&local_148[8] = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) - *(float_u *)&local_158[8] + as_f32(local_15c);
            v11 = (struct s_1402897c0_0 *)sub_144faf160(v6->f0x9c_32);
            if (v11 != NULL) {
                v12 = *(uint128_t *)&v6->f0x40_32;
                v13 = *(uint128_t *)(((char *)((void *)v6)) + 80);
                v14 = *(uint128_t *)(((char *)((void *)v6)) + 96);
                v15 = v6->f0x40_32;
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v17 = v6->f0x54_32;
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
                v20 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
                v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
                v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 6), v_shuffle32x4(v19, v19, 1, 2, 4, 5));
                v23 = v_fadd32x4(v22, v_shuffle32x4(v19, v19, 0, 1, 6, 4));
                v24 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v19, v22), v23, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v25 = (uint32_t)v_fcmp_olt32x4(0, v23);
                v26 = rsqrtps(v24);
                v27 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
                v28 = v_fadd32x4(v27, v21);
                v29 = v_fsub32x4(v27, v21);
                v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v31 = v_shuffle32x4(v28, v29, 4, 1, 2, 3);
                v32 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
                v33 = (uint32_t)v30;
                v34 = v_fmuladd32x4(v14, v14, v_fmuladd32x4(v13, v13, v_fmul32x4(v12, v12)));
                v35 = v6->f0x68_32;
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = *(uint128_t *)local_148;
                *(uint128_t *)local_118 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_shuffle32x4(v29, v24, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v16, v36) & v_fcmp_olt32x4(v18, v36), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v28, v29, 1, 0, 6, 6), v24, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v16, v18), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v24, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v24, 4, 1, 2, 3)))));
                v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v37));
                v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
                v40 = rsqrtps(v34);
                *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
                *(uint128_t *)&local_118[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v34);
                sub_1402897c0(v11, 0.0f, local_118, 0, 1, 0, 0);
            }
        }
        v5 = this->f0x34_32;
    continue_b10:
        v4 = v4 + 1;
        v1 = v5;
    } while (v4 < v1);
    return v1;
}

int8_t sub_142d14f00(struct s_142d14f00_0 *a1, struct s_142d14f00_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1->f0x34_32 != a1->f0x30_32) {
        if (sub_145238e40(a2->f0x9c_32) != 0) {
            v1 = VCALL(a1, 2)(a1);
            return (uint32_t)v1 == a3;
        }
    }
    return 0;
}

void sub_142d14f40(void)
{
    struct s_142d14f40_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v11, v12, v14;
    void *v5, *v7;
    uint64_t v10, v13, v15, v18;
    bool v16;
    struct s_142d14f40_33 *v17;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149977318));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            VCALL(v7, 0)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v1->f0x20_64;
            v11 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v13 = v11 & 0x1ffff;
            v14 = v11 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0x1ffff) | v14;
                v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v10 == v15;
                if (v10 != v15) {
                    v10 = v16 ? v10 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149977318));
        if (v1 == NULL) goto L_b10;
    }
    sub_1421b9400(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
L_b10:
    v17 = ((struct s_140072420_39 *)(*(ptr_u *)&g_149977310));
    *(uint64_u *)&g_149977318 = 0;
    if (v17 != NULL) {
        v17->f0x4_32 = 0;
        v18 = v17->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 48);
    }
    *(uint64_u *)&g_149977310 = 0;
    return;
}

int8_t sub_142d150c0(void)
{
    sub_145bae1b0();
    return 1;
}

void sub_142d150d0(struct s_142d150d0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v8, v12, v14, v16;
    bool v3, v13, v18, v22;
    struct s_142d150d0_32 *v4;
    void *v7, *v10;
    uint8_t v9;
    uint64_t v11;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_40;

    a1->f0x28_8 = a1->f0x28_8 + 1;
    v1 = a1->f0x10_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149977318));
            if (v4 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16))); return;
            }
            v5 = v4->f0xc_32;
            if (v5 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16))); return;
            }
            v6 = v5 - 1;
            do {
                v7 = (void *)v4->f0x0_64;
                v8 = v6 & 0x1ffff;
                v9 = (v7 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2)) & v4->f0x30_32) != 0);
                if (v9 != 0) goto continue_b23;
                v10 = ((char *)(v7)) + v8 * v4->f0x8_32;
                VCALL(v10, 3)(v10, v9);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10)   != 0) {
                    VCALL(v10, 0)(v10, 1);
                }
            continue_b23:
                v6 = v6 - 1;
            } while (v6 != -1);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16))); return;
        }
        v11 = v1;
        v12 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 + 0x10000);
        v13 = v1 == v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        if (v14 != 0) {
            v15 = a1->f0x20_64;
            v16 = v14;
            for (;;) {
                if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                    pause();
                    v15 = a1->f0x20_64;
                } else {
                    v17 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b17;
                    v15 = v19;
                }
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
        }
        v20 = a1->f0x20_64;
        do {
            local_40 = v20;
            for (; v20 <= 4294967295; v20 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 32, 1, &local_40) != 0) goto L_b17;
            }
            v21 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_40 != (uint64_t)v20);
    L_b17:
        v1 = v11;
    }
}

void sub_142d15230(struct s_142d15230_0 *a1)
{
    uint32_t v1, v2, v5, v6, v8, v10, v12, v14;
    bool v3, v11, v16, v20;
    struct s_142d15230_32 *v4;
    void *v7;
    uint64_t v9;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149977318));
            if (v4 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16))); return;
            }
            v5 = v4->f0xc_32;
            if (v5 == 0) {
                a1->f0x29_8 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16))); return;
            }
            v6 = v5 - 1;
            do {
                v7 = (void *)v4->f0x0_64;
                v8 = v6 & 0x1ffff;
                if (((v7 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2)) & v4->f0x30_32) != 0)) == 0) {
                    sub_142d148c0(((struct s_142d148c0_0 *)(((char *)(v7)) + v8 * v4->f0x8_32)));
                }
                v6 = v6 - 1;
            } while (v6 != -1);
            a1->f0x29_8 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16))); return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x20_64;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = a1->f0x20_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x20_64;
        do {
            local_48 = v18;
            for (; v18 <= 4294967295; v18 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 32, 1, &local_48) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_48 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

int32_t sub_142d15380(struct s_142d15380_0 *a1, struct s_142d15380_1 *a2, uint32_t a3)
{
    struct s_142d15380_32 *v1;
    uint32_t v2, v3, v7, v10, v12, v14;
    bool v4, v11, v16, v20;
    struct s_1455189e0_1 *v5;
    struct s_142d14650_0 *v6;
    struct s_142d15380_33 *v8;
    uint64_t v9;
    uint64_t v13, v15, v17, v18, v19;
    uint8_t local_50[16];

    v1 = (struct s_142d15380_32 *)sub_145238e40(a2->f0x9c_32);
    if (a3 == 0) {
        return 0xffffffff;
    }
    if ((int32_t)v1->f0x18_32 > -1) {
        return 0xffffffff;
    }
    *(ptr_u *)&local_50[8] = a2;
    v2 = a1->f0x10_32;
    for (;;) {
    continue_b3:
        if (__builtin_expect(!!((v2 & 0x10000ff) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&a1->f0x10_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = ((struct s_140001440_32 *)(*(ptr_u *)&local_50[8]));
            v6 = (struct s_142d14650_0 *)sub_1455189e0(((struct s_144f91e60_33 *)(a1)), v5, a3);
            if (v6 == NULL) {
                if (a3 == 5) {
                    v7 = 0xffffffff;
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16)));
                    return v7;
                }
                v6 = (struct s_142d14650_0 *)sub_141840600(a3);
                if (v6 != NULL) {
                    sub_142d14650(v6, v5);
                }
            } else {
                sub_142d14650(v6, v5);
            }
            v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149977318));
            v7 = ((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16)));
            return v7;
        }
        v9 = v2;
        v10 = atomic_cas32((uint64_t)&a1->f0x10_32, v2, v2 + 0x10000);
        v11 = v2 == v10;
        if (v2 != v10) {
            v2 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        v13 = a1->f0x20_64;
        v14 = v12;
        while (v14 != 0) {
            if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                pause();
                v13 = a1->f0x20_64;
            } else {
                v15 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v16 = v13 == v15;
                v17 = v16 ? v13 : v15;
                if (v13 == v17) {
                    v2 = v9;
                    goto continue_b3;
                }
                v13 = v17;
            }
            v14 = v14 - 1;
        }
        v18 = a1->f0x20_64;
        do {
            *(uint64_u *)local_50 = v18;
            for (; v18 <= 4294967295; v18 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 32, 1, local_50) != 0) {
                    v2 = v9;
                    goto continue_b3;
                }
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (*(uint64_u *)local_50 != (uint64_t)v18);
        v2 = v9;
    }
}

void *sub_142d15500(struct class_1465a8b10 *a1, struct s_142d15500_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x2002e, 1, 1, 1, 1, 5);
        return ((void *)(sub_144dd79f0(a2->f0x9c_32)));
    }
    return v1;
}

int8_t class_1466e01f0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x84ab5abc && a2 != 0xe9f66c05 && a2 != 0x75ccdae9) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_1466e01f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x75ccdae9;
    return a2;
}

struct class_146354810 *class_146354810::vf0(uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_142d155b0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    this->vt = ((struct class_146354810_vtbl *)((void *)&g_146354810));
    this->f0x3dc_32 = 0;
    v1 = this->f0x3e0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = 0;
    ((struct class_146354240 *)((struct class_146354240 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149977318));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int8_t class_146354810::vf1()
{
    return (this->f0x3dc_32 | this->f0x34_32) == 0;
}

float sub_142d156d0(void *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13;
    float v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ebabe0(&local_38);
    v1 = ((char *)(a1)) + 16;
    v2 = v_fsub32x4(local_38, *(uint128_u *)v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rcpps(u128(0x47afc80047afc800, 0x47afc80047afc800));
    v6 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v5), u128(0x47afc80047afc800, 0x47afc80047afc800), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v5), as_f32((uint32_t)v5)) * (90000.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0.0f), 1.0f);
    sub_144eb9a00(&local_48);
    sub_144eb99c0(&local_58);
    v7 = local_48;
    v8 = v_fsub32x4(*(uint128_t *)v1, local_58);
    v9 = v_fmul32x4(v8, v8);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v7), v7);
    return f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), v6 + 0.5f) * 0.5f;
}

int32_t sub_142d157e0(uint32_t a1, uint32_t a2)
{
    struct s_143b77b00_0 *v1;

    v1 = (struct s_143b77b00_0 *)sub_142d15810(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143b77b00(v1);
}

void *sub_142d15810(uint32_t a1, uint32_t a2)
{
    struct s_142d15810_32 *v1;
    uint32_t v2;

    if (a2 != 1) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v2 = a1 & 0x1ffff;
    return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
}

int8_t class_1466e0250__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > -1291715272) {
        if (a2 == -1291715271 || a2 == -369726459) {
            return 1;
        }
    } else if (a2 == -2069144900 || a2 == -1403411008) {
        return 1;
    }
    return (a2 == 2070092694) | (a2 == -1044255152);
}

void *class_1466e0250__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb301fd39;
    return a2;
}

int8_t class_14641c5d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xa0d3476f) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14641c5d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa0d3476f;
    return a2;
}

void *sub_142d158d0(uint32_t a1, struct s_142d158d0_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 4;
    while (a2->f0x0_32 != a3) {
        if (v1 == 16) {
            return NULL;
        }
        a2 = ((struct s_1400262f0_0 *)(((char *)((void *)a2)) + 16));
        v1 = v1 - 16;
    }
    return (void *)a2->f0x8_64;
}

void sub_142d15900(struct s_142d15900_0 *a1, struct s_142d15900_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v8, v14, v16, v19, v20, v24, v26, v28;
    bool v3, v25, v30, v34;
    struct s_142d15900_32 *v4;
    void *v7, *v9, *v18, *v22;
    uint128_t v10, v11, v12, v13, v15;
    uint64_t v17, v21, v23;
    int64_t v27, v29, v31, v32, v33;
    uint8_t local_a8[32];

    v1 = a1->f0x10_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (__builtin_expect(!!(v1 != v2), 0)) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149977318));
            if (v4 == NULL) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16))); return;
            }
            v5 = v4->f0xc_32;
            if (v5 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16))); return;
            }
            *(ptr_u *)&local_a8[24] = a3;
            v6 = v5 - 1;
            do {
                v7 = (void *)v4->f0x0_64;
                v8 = v6 & 0x1ffff;
                if (((v7 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b31;
                v9 = ((char *)(v7)) + v8 * v4->f0x8_32;
                if ((uint8_t)sub_143b786b0(v9) == 0) goto continue_b31;
                sub_1414310a0(((struct class_146354460 *)(v9)), local_a8);
                v10 = *(uint128_t *)local_a8;
                v11 = v_fsub32x4(v10, *(uint128_u *)a3);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x451c4000451c4000, 0x451c4000451c4000), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b31;
                v14 = *(uint32_u *)(((char *)(v9)) + 40);
                v15 = sub_142d14910(((struct class_146354460 *)(v9)));
                v16 = a2->f0x4_32;
                if (v16 != a2->f0x0_32) {
                    v17 = v16;
                    v18 = (void *)a2->f0x8_64;
                } else {
                    v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                    v18 = (void *)sub_144d9c140(16, ((uint64_t)v19 << 4) + ((uint64_t)v19 << 5));
                    v20 = a2->f0x4_32;
                    if (v20 != 0) {
                        memcpy(v18, ((void *)(a2->f0x8_64)), ((uint64_t)v20 << 4) + ((uint64_t)v20 << 5));
                    }
                    v21 = a2->f0x8_64;
                    if (__builtin_expect(!!(v21 != 0), 0)) {
                        sub_144d9c130(v21);
                    }
                    a2->f0x8_64 = (uint64_t)v18;
                    a2->f0x0_32 = v19;
                    v17 = a2->f0x4_32;
                    a3 = *(ptr_u *)&local_a8[24];
                }
                a2->f0x4_32 = v17 + 1;
                v22 = ((char *)(v18)) + (uint64_t)(uint32_t)v17 * 48;
                *(uint32_u *)v22 = v14;
                *(uint128_t *)(((char *)(v22)) + 16) = v10;
                *(uint32_u *)(((char *)(v22)) + 32) = v15;
            continue_b31:
                v6 = v6 - 1;
            } while (v6 != -1);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16))); return;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 + 256);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)a1->f0x18_64 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = a1->f0x18_64;
            v28 = v26;
            for (;;) {
                if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                    pause();
                    v27 = a1->f0x18_64;
                } else {
                    v29 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b17;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = a1->f0x18_64;
        do {
            *(uint64_u *)local_a8 = v32;
            for (; v32 <= 4294967295; v32 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 24, 1, local_a8) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (*(uint64_u *)local_a8 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}
