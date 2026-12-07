#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142251d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/audio/audio_140a335f0.h"
#include "americas/src/sub_story/game/task/ai_141441fe0.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"
#include "americas/src/sub_story/game/system/system_141b7eaf0.h"
#include "americas/src/sub_story/game/audio/audio_142251820.h"
#include "americas/src/sub_story/game/audio/audio_142251d30.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

int8_t class_146196560__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422521e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196500__vf0(((uint64_t)((struct class_146196500 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146196560__vf1(uint64_t a1, void *a2)
{
    sub_1422521e0(a2);
    return a2;
}

void *class_146196560::vf2(void *a2)
{
    class_146196500__vf1(((uint64_t)((struct class_146196500 *)__noarg)), a2);
    return a2;
}

int32_t class_146196560::vf8(struct s_14003afa0_32 *a2, struct s_140007b80_0 *a3, struct s_140007b80_0 *a4)
{
    uint32_t v1;
    struct s_142251e10_32 *v2, *v7;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = this->f0x20_32;
    v2 = (struct s_142251e10_32 *)this->f0x8_64;
    if (v2 == NULL) {
        local_44 = 0;
        v3 = 0;
    } else {
        VCALL(v2, 1)(v2, &local_44);
        v3 = local_44;
    }
    v4 = a4->f0x0_64;
    v5 = a4->f0x8_64;
    if (v4 == 0) {
        local_40 = v3;
        v6 = ((fn_t)v5)(&local_40, 0, v3);
    } else {
        local_3c = v3;
        v6 = ((fn_t)v5)(v4, &local_3c, 0);
    }
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    v7 = (struct s_142251e10_32 *)this->f0x8_64;
    v8 = sub_142251f30(((struct class_146196500 *)(this)), a2, v1, 0, 0);
    if ((uint8_t)v8 != 0) {
        v7->f0x8_32 = 0;
        v9 = a3->f0x0_64;
        v10 = a3->f0x8_64;
        if (v9 == 0) {
            ((fn_t)v10)(v7);
        } else {
            ((fn_t)v10)(v9, v7);
        }
    }
    v11 = sub_142251f30(((struct class_146196500 *)(this)), a2, v1, 1, 1);
    if ((uint8_t)v11 == 0) {
        return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)v11);
    }
    if (v7->f0x8_32 != 0) {
        return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)v11);
    }
    v7->f0x8_32 = 2;
    v12 = a3->f0x0_64;
    v13 = a3->f0x8_64;
    if (v12 == 0) {
        ((fn_t)v13)(v7);
    } else {
        ((fn_t)v13)(v12, v7);
    }
    v7->f0x8_32 = 0xffffffff;
    v11 = (uint32_t)v11;
    return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)v11);
}

int32_t sub_142251f30(struct class_146196500 *a1, struct s_1422520b0_0 *a2, int32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_142251f30_32 *v1;
    void *v2, *v3, *v4;
    uint64_t v5, v8, v11, v14;
    uint16_t v6;
    uint8_t v7, v9, v12;
    uint32_t v10, v13;
    uint64_t local_40;

    if (a1->f0x14_32 == 0) {
        v1 = (struct s_142251f30_32 *)sub_144fbd310(1);
    } else {
        v1 = (struct s_142251f30_32 *)sub_140a335f0(1);
    }
    v2 = ((char *)((void *)v1)) + ((int64_t)a3 << 2);
    v3 = ((char *)(v2)) + 0x2a50;
    v4 = ((char *)(v2)) + 0x2a52;
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, *(uint16_u *)v3, *(uint8_t *)v4);
    v5 = sub_14501bc50(((struct s_140250010_38 *)(local_40)));
    if (*(uint8_t *)(v5 + 69) != 1) {
        return 0;
    }
    if ((*(uint8_t *)(v5 + 70) & 1) != 0) {
        return 0;
    }
    if (a1->f0x10_8 == 1) {
        sub_141b7eaf0(((struct class_1465b4a10 *)(((char *)((void *)v1)) + 704)), *(uint16_u *)v3, *(uint8_t *)v4, 0);
    }
    v6 = *(uint16_u *)v3;
    v7 = *(uint8_t *)v4;
    v8 = v1->f0x308_64;
    v9 = v1->f0x2a45_8;
    if (a4 == 0) {
        sub_14501bda0(v8, v9, &local_40, v6, v7);
        v10 = *(uint32_u *)&g_14a9b3f50;
        v11 = (uint32_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v10);
    } else {
        v12 = a5;
        sub_14501bda0(v8, v9, &local_40, v6, v7);
        v13 = *(uint32_u *)&g_14a9b3f50;
        v14 = sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v13);
        v11 = (uint32_t)v14;
        if ((((uint8_t)v14 ^ 1) | v12) == 0) {
            v11 = (v11 & 0xffffffffffffff00) | (a1->f0x25_8 ^ 1);
        }
    }
    a1->f0x25_8 = (uint8_t)sub_1422520b0(a2, (uint32_t)a3);
    return v11;
}

int8_t sub_1422520b0(struct s_1422520b0_0 *a1, uint32_t a2)
{
    int32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3, v6;
    struct s_1422520b0_32 *v4;
    int64_t v9;

    v1 = a1->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1422520b0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0;
        }
    }
    do {
        if (v4->f0x8_8 == 1 && v4->f0x14_32 == a2) {
            v6 = sub_142252150(((struct s_142252150_0 *)(((char *)((void *)v4)) + 8)));
            if ((uint8_t)v6 != 0) {
                return 1;
            }
            v5 = a1->f0x10_32;
        }
        v4 = (struct s_1422520b0_32 *)v4->f0x28_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= v5) continue;
        v8 = (void *)a1->f0x8_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = ((struct s_1422520b0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
            if (v4 != NULL) break;
            if (v9 < v5) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return 0;
}

int32_t sub_142252150(struct s_142252150_0 *a1)
{
    uint64_t v1;
    struct s_142252150_33 *v2;

    if (a1->f0x18_8 != 1) {
        return 0;
    }
    v1 = a1->f0x10_64 + 3136;
    v2 = ((struct s_14042d1d0_0 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xd4472091)   != 0) {
            if ((uint8_t)sub_14042d540(((struct class_1461a5260 *)(*(uint64_u *)v1))) != 0) {
                return sub_1422db800(((struct s_14042d1d0_0 *)(*(uint64_u *)(a1->f0x10_64 + 3136))));
            }
        }
    }
    return 0;
}

void *class_146196500__vf1(uint64_t a1, void *a2)
{
    sub_1422521d0(a2);
    return a2;
}

void sub_1422521d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ab60;
    return;
}

void sub_1422521e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ab88;
    return;
}

int8_t class_146196500__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422521d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196140__vf0(((uint64_t)((struct class_146196140 *)__noarg)), &local_18);
    }
    return v3;
}

int8_t class_146196500::vf8(struct s_14003afa0_32 *a2, struct s_140007b80_0 *a3, struct s_140007b80_0 *a4)
{
    void *v1;
    struct s_142252230_2 *v2;
    uint64_t v3, v6, v7, v8, v9, v10, v11;
    uint8_t v4;
    uint32_t v5;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        local_34 = 0;
        v2 = a3;
        v3 = 0;
    } else {
        VCALL(v1, 1)(v1, &local_34);
        v2 = (struct s_142252230_2 *)__clobbered_r8;
        v3 = local_34;
    }
    v4 = this->f0x24_8;
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | v4;
    v6 = a4->f0x0_64;
    v7 = a4->f0x8_64;
    if (v6 == 0) {
        local_30 = v3;
        v8 = ((fn_t)v7)(&local_30, v5, v4, v3);
    } else {
        local_2c = v3;
        v8 = ((fn_t)v7)(v6, &local_2c, v4, v3);
    }
    if ((uint8_t)v8 == 0) {
        return 0;
    }
    if ((uint8_t)sub_142251f30(this, a2, this->f0x20_32, this->f0x18_32, 0) == 0) {
        return 0;
    }
    v9 = this->f0x8_64;
    v10 = a3->f0x0_64;
    v11 = a3->f0x8_64;
    if (v10 == 0) {
        ((fn_t)v11)(v9);
    } else {
        ((fn_t)v11)(v10, v9);
    }
    return 1;
}
