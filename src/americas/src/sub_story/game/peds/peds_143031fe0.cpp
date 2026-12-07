#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143031fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1dc10.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/network/network_141c02690.h"
#include "americas/src/sub_story/game/peds/peds_14302e340.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32f60.h"

uint64_t sub_143031fe0(struct s_143031fe0_0 *a1, void *a2)
{
    struct s_143031fe0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) - 248)));
    if (v1 != NULL) {
        if (v1->f0x30_8 == 3) {
            v2 = sub_141b291b0(3, v1->f0x9c_32);
            if ((uint8_t)v2 != 0) {
                v3 = *(uint32_u *)&g_149090070;
                *(uint32_u *)a2 = v3;
                return v2;
            }
        }
    }
    v4 = *(uint32_u *)(((char *)((void *)a1)) - 56) & 0x1fc0000;
    if (v4 != 0x240000) {
        v3 = ((float (*)(FD_ANYARGS))sub_141c02860)(v1, (uint8_t)((uint32_t)(a1->f0x6e8_64 >> 35) & 1),   &v2);
        *(uint32_u *)a2 = v3;
        return v2;
    }
    v3 = *(uint32_u *)&g_14909006c;
    v2 = v4;
    *(uint32_u *)a2 = v3;
    return v2;
}

uint64_t class_1465304f0::class_1463ba0c0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_1463ba0c0__vf1_off256(struct s_140003340_34 *a2)
{
    struct s_143032070_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 7;
    }
    v2 = a2->f0x10_32;
    if (v2 <= 225) {
        if (__builtin_expect(!!(v2 > 46), 0)) {
            if (v2 != 47) {
                if (v2 == 161) goto L_143032109;
                if (v2 == 201) goto L_143032130;
                return 7;
            }
        } else {
            if (v2 == 32) {
                sub_143032180(v1, this->f0x2c0_32);
                return 7;
            }
            if (v2 != 41) {
                if (v2 != 45) {
                    return 7;
                }
                return sub_1430321b0(((struct s_1430321b0_0 *)(((char *)((void *)this)) - 256)), ((struct s_1430321b0_1 *)(a2)));
            }
        }
        v3 = this->f0x6f0_64;
        if ((v3 >> 18) & 1) {
            return 7;
        }
        v4 = v3 | 0x40000;
        this->f0x6f0_64 = v4;
        return 7;
    }
    if (__builtin_expect(!!(v2 > 324), 0)) {
        if (v2 == 504 || v2 == 325) goto L_143032130;
        return 7;
    }
    if ((uint32_t)(v2 - 259) >= 2) {
        if (v2 == 226) goto L_143032130;
        return 7;
    }
L_143032109:
    v5 = this->f0x6f0_64;
    if (!((v5 >> 19) & 1)) {
        v4 = v5 | 0x80000;
        this->f0x6f0_64 = v4;
    }
    return 7;
L_143032130:
    v6 = this->f0x6f0_64;
    if ((v6 >> 30) & 1) {
        return 7;
    }
    v4 = v6 | 0x40000000;
    this->f0x6f0_64 = v4;
    return 7;
}

void sub_143032180(struct s_143032410_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1430323c0(a1, a2) == 0) {
        sub_143032400(a1); return;
    }
    return;
}

int32_t sub_1430321b0(struct s_1430321b0_0 *a1, struct s_1430321b0_1 *a2)
{
    struct s_1430321b0_32 *v1;
    struct s_1430321b0_33 *v2;
    uint32_t v3, v7, v8;
    uint64_t v4;
    struct s_1430321b0_34 *v5;
    struct s_145302dc0_1 *v6;
    void *v9;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 47))(a2)   != 137) {
        return 7;
    }
    v1 = (struct s_1430321b0_32 *)a2->f0xb0_64;
    if (__builtin_expect(!!(v1->f0x5c0_64 == 0), 1)) {
        return 7;
    }
    v2 = (struct s_1430321b0_33 *)a1->f0x10_64;
    if (((uint32_t)a1->f0xd1_16 & 0x3c0) != 0) {
        if (((uint32_t)v1->f0xd1_16 & 0x3c0) == 0) {
            return 7;
        }
        VCALL(a2, 57)(a2);
    }
    v3 = v1->f0x6c0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                v6 = NULL;
            } else {
                v8 = v5->f0x30_32;
                if ((v7 & v8) != v8) {
                    v6 = NULL;
                } else {
                    v9 = (void *)v5->f0x0_64;
                    if (v9 == NULL) {
                        v6 = NULL;
                    } else {
                        v6 = ((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v4 * v5->f0x8_32));
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v6)) + 48) != 3), 0)) {
                            v6 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v6 = NULL;
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        v2 = NULL;
    }
    sub_1430322e0(((struct s_1430322e0_0 *)(a1)), v6, ((struct s_140a516f0_1 *)(((char *)((void *)v1)) + 1472)), sub_145c32f60(v2));
    return 280;
}

void sub_1430322e0(struct s_1430322e0_0 *a1, struct s_145302dc0_1 *a2, struct s_1430322e0_2 *a3, uint64_t a4)
{
    void *v1;
    v256_t v2, v4;
    uint32_t v3, v5, v7;
    struct s_1430322e0_32 *v6;

    sub_145302dc0(((char *)((void *)a1)) + 2440, a2);
    v1 = ((char *)((void *)a1)) + 2288;
    if (v1 != a3) {
        sub_140a410b0(v1, ((struct s_1400016d0_33 *)(a3->f0x0_64)));
        sub_140872980(((char *)((void *)a1)) + 2296, ((struct s_1400016d0_33 *)(a3->f0x8_64)));
    }
    v2 = *(v256_u *)(((char *)((void *)a3)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 2320) = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 2304) = v2;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 2352)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 64)));
    v3 = a3->f0x5b_32;
    a1->f0x948_32 = a3->f0x58_32;
    a1->f0x94b_32 = v3;
    v4 = *(v256_u *)(((char *)((void *)a3)) + 107);
    *(v256_u *)(((char *)((void *)a1)) + 2384) = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 2395) = v4;
    if (a4 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v7 = (uint32_t)((a4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    a1->f0x980_32 = v5;
    return;
}

int8_t sub_1430323c0(struct s_143032410_0 *a1, uint32_t a2)
{
    struct s_1430323c0_32 *v1;
    uint64_t v2;

    if (a2 != -1) {
        v1 = (struct s_1430323c0_32 *)sub_143032410(a1);
        if (v1 != NULL) {
            v2 = sub_144dc06d0(a2, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v2 <= v1->f0x14_32) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_143032400(struct s_14530f020_1 *a1)
{
    sub_14530eff0(a1, 20); return;
}

void *sub_143032410(struct s_143032410_0 *a1)
{
    struct s_143032410_32 *v1;
    uint32_t v2, v3;
    uint16_t v4;
    void *v5, *v7, *v9, *v13;
    uint64_t v6, v10, v11;
    int64_t v8, v12;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return NULL;
    }
    v1 = (struct s_143032410_32 *)sub_144eda820(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x43a1b53e;
    } else {
        v3 = v1->f0x308_32;
        v2 = v3 != 0 ? v3 : 0x43a1b53e;
    }
    v4 = *(uint16_u *)&g_149090030;
    if (v4 == 0) {
        return NULL;
    }
    v5 = *(ptr_u *)&g_149090028;
    v6 = v4;
    v7 = v5;
    v8 = v4;
    do {
        v6 = v6 >> 1;
        v9 = ((char *)(v7)) + (v6 * 9 + v6 * 18 + v6);
        if (*(uint32_u *)v9 < v2) {
            v6 = ~v6 + v8;
            v7 = ((char *)(v9)) + 28;
        }
        v8 = v6;
    } while (v8 > 0);
    v10 = (uint64_t)v4 * 9 + (uint64_t)v4 * 18 + v4 + (uint64_t)v5;
    if ((uint64_t)v7 != v10 && *(uint32_u *)v7 == v2) {
        return ((char *)(v7)) + 4;
    }
    v11 = v4;
    v12 = v4;
    do {
        v11 = v11 >> 1;
        v13 = ((char *)(v5)) + (v11 * 9 + v11 * 18 + v11);
        if (*(uint32_u *)v13 <= 0x43a1b53d) {
            v11 = ~v11 + v12;
            v5 = ((char *)(v13)) + 28;
        }
        v12 = v11;
    } while (v12 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != v10 && *(uint32_u *)v5 == 0x43a1b53e), 1)) {
        return ((char *)(v5)) + 4;
    }
    return NULL;
}
