#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142dbcf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/script/script_14183bf00.h"
#include "americas/src/sub_story/game/audio/audio_141fd1790.h"
#include "americas/src/sub_story/game/peds/peds_142dbcb20.h"
#include "americas/src/sub_story/game/streaming/streaming_142dbcc80.h"
#include "americas/src/sub_story/game/peds/peds_142dbcec0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/audio/audio_1431b5bd0.h"
#include "americas/src/sub_story/game/animation/animation_1431b6be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cfc70.h"

int32_t sub_142dbcf10(struct s_142dbcf10_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (a1->f0x34_32 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x18_32;
    v3 = 0;
    v1 = (rdi & 0xffffffffffffff00) | 1;
    for (;;) {
        if (__builtin_expect(!!(v2 == 2), 0)) {
            sub_142dbd1f0(a1);
        } else if (v2 == 1) {
            sub_142dbd020(a1);
        } else {
            if (__builtin_expect(!!(v2 != 0), 1)) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = (uint32_t)sub_142dbcf90(a1);
        }
        v4 = a1->f0x18_32;
        if (v4 == v2) break;
        if ((uint32_t)v3 < 3) {
            v2 = v4;
            v3 = (uint32_t)(v3 + 1);
        } else {
            break;
        }
    }
    a1->f0x44_32 = 0xbf800000;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_142dbcf90(struct s_142dbcf90_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3;
    uint8_t v2;
    bool v4;

    sub_142dbd700(a1);
    v1 = a1->f0x10_32;
    v2 = ((v1 & 0x21) == 1) | (uint8_t)((v1 & 2) >> 1);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        return v3;
    }
    if (!(4.0f > a1->f0x3c_f32)) {
        return v3;
    }
    if ((uint8_t)sub_142dbd330(a1->f0x8_64, (uint8_t)v1) != 0) {
        return v3;
    }
    if (((uint8_t)v1 & 0x20) == 0) {
        sub_142dbd9c0(a1);
    }
    v3 = (rbx & 0xffffffffffffff00) | 1;
    v4 = a1->f0x110_32 == 0;
    a1->f0x14_32 = (a1->f0x14_32 & 0xfffffffd) + ((uint64_t)v4 << 1);
    if (!v4) {
        a1->f0x18_32 = 1;
    }
    return v3;
}

void sub_142dbd020(struct s_142dbd020_0 *a1)
{
    struct s_142dbd020_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v11;
    void *v6, *v7;
    struct s_142dbd020_33 *v10;
    struct s_142dbd020_34 *v12;
    uint32_t local_34;

    v1 = (struct s_142dbd020_32 *)sub_140830a50(a1->f0x8_64);
    v2 = a1->f0x10c_32;
    if (__builtin_expect(!!((uint8_t)sub_142dbd360(((struct s_142dbd360_0 *)(((char *)((void *)a1)) + (int64_t)(int32_t)(v2 != 1 ? v2 + 1 : 0) * 88 + 88)), v1) == 0), 1)) {
        sub_142dbd700(a1);
        sub_142dbd2c0(a1);
        sub_142dbd750(a1);
        v3 = a1->f0x10_32;
        if (__builtin_expect(!!(((((uint8_t)v3 & 4) == 0) & ((v3 & 0x21) != 1)) != 0 || ((uint8_t)v3 & 8) != 0), 0)) {
            return;
        }
        if ((a1->f0x14_32 & 1) == 0) {
            return;
        }
        if (!(0.0f >= a1->f0x3c_f32)) {
            return;
        }
        if ((uint8_t)sub_142dbd330(a1->f0x8_64, (uint8_t)v3) != 0) {
            return;
        }
        a1->f0x10_64 = a1->f0x10_64 & 0xffffffe7fffffffb;
        sub_142dbd7c0(a1, &local_34);
        v4 = local_34;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v5 = a1->f0x10c_32;
            v6 = ((char *)((void *)a1)) + 88;
            v7 = ((char *)(v6)) + (int64_t)(int32_t)(v5 != 1 ? v5 + 1 : 0) * 88;
            v8 = *(uint32_u *)(((char *)(v7)) + 8);
            a1->f0x1c_32 = v8;
            if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(((char *)(v7)) + 72)))) != 0) {
                a1->f0x28_64 = *(uint64_u *)(((char *)(v7)) + 16);
            }
            a1->f0x30_32 = *(uint32_u *)(((char *)(v7)) + 24);
            a1->f0x20_32 = v4;
            sub_142dbd8e0(((struct s_142dbd8e0_0 *)(a1)), v8, v4);
            a1->f0x3c_32 = a1->f0x40_32;
            v9 = a1->f0x10_32;
            if (((uint8_t)v9 & 0x40) != 0) {
                a1->f0x10_32 = v9 & 0xffffffbf;
                a1->f0x14_8 = a1->f0x14_8 | 0x10;
            }
            v10 = (struct s_142dbd020_33 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v10 != NULL) {
                v10->f0x176_8 = v10->f0x176_8 | 4;
            }
            v11 = a1->f0x10c_32;
            v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v6)) + (int64_t)(int32_t)(v11 != 1 ? v11 + 1 : 0) * 88 + 40)));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                sub_1456cfc70(v1->f0x9c_32, v12->f0x4_32, ((void *)(v12->f0x8_64)), 0);
            }
            a1->f0x10_8 = a1->f0x10_8 & 0xfd;
            a1->f0x18_32 = 2;
            return;
        }
    }
    sub_142dbd5b0(a1);
    a1->f0x18_32 = 0;
    return;
}

void sub_142dbd1f0(struct s_142dbd1f0_0 *a1)
{
    uint64_t v1, v5;
    struct s_142dbd360_1 *v2;
    uint32_t v3, v4;
    uint8_t local_11[1];

    sub_142dbd2c0(a1);
    if (a1->f0x1c_32 != 0) {
        v1 = a1->f0x8_64;
        if ((uint8_t)sub_142dbd330(v1, (uint8_t)a1->f0x10_32) == 0) {
            v2 = (struct s_142dbd360_1 *)sub_140830a50(v1);
            v3 = a1->f0x10c_32;
            if ((uint8_t)sub_142dbd360(((struct s_142dbd360_0 *)(((char *)((void *)a1)) + (int64_t)(int32_t)(v3 != 1 ? v3 + 1 : 0) * 88 + 88)), v2) == 0) {
                if ((a1->f0x10_32 & 0x61) != 65) {
                    sub_142dbd660(a1->f0x8_64); return;
                }
                if ((int32_t)a1->f0x110_32 < 2) {
                    sub_142dbd660(a1->f0x8_64); return;
                }
                v4 = a1->f0x10c_32;
                v5 = (int32_t)(v4 + (uint64_t)-((uint32_t)(v4 + (uint64_t)((v4 + 2) >> 31) + 2) & 0xfffffffe) + 2);
                if ((uint8_t)sub_142dbd4f0(((struct s_142dbd4f0_0 *)(((char *)((void *)a1)) + 88 + v5 * 88)), local_11) == 0) {
                    sub_142dbd660(a1->f0x8_64); return;
                }
            }
        }
        sub_142dbd550(a1);
    }
    sub_142dbd5b0(a1);
    a1->f0x18_32 = 0;
    return;
}

void sub_142dbd2c0(struct s_142dbd2c0_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4;
    int32_t v5, v6;

    v1 = a1->f0x14_32;
    if (((uint8_t)v1 & 4) != 0) {
        a1->f0x14_32 = v1 & 0xfffffffb;
        v2 = a1->f0x48_32;
        v3 = v2 != -1 ? v2 : 3;
        if ((int32_t)a1->f0x110_32 >= 1) {
            v4 = ((char *)((void *)a1)) + 88;
            v5 = 0;
            do {
                v6 = v5 + 1;
                sub_142dbd6b0(((struct s_1406e2ed0_0 *)(((char *)(v4)) + (int64_t)((int32_t)(a1->f0x10c_32 + v6) % 2) * 88)), v3);
                v5 = v6;
            } while (v5 < (int32_t)a1->f0x110_32);
        }
    }
    return;
}

int8_t sub_142dbd330(uint64_t a1, uint8_t a2)
{
    uint32_t v1;

    if ((a2 & 0x10) != 0) {
        return 1;
    }
    v1 = *(uint32_u *)(((char *)(sub_140830a50(a1))) + 156);
    return sub_1431b6be0(v1);
}

int32_t sub_142dbd360(struct s_142dbd360_0 *a1, struct s_142dbd360_1 *a2)
{
    uint32_t v1, v4, v6, v9;
    void *v2, *v5, *v8, *v11;
    struct class_146600350 *v3;
    uint64_t v7, v10, v14;
    struct s_142dbd360_32 *v12;
    bool v13;
    uint8_t local_130[258];

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        *(uint8_t *)&local_130[2] = 1;
        *(uint16_u *)local_130 = 0;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_130, 0, a2);
        v2 = (void *)a1->f0x20_64;
        if (v2 != NULL) {
            v3 = ((struct class_146600350 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                if ((uint8_t)sub_14519fae0(v3, ((struct s_1400704c0_1 *)(local_130))) == 0) {
                    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v4 = a1->f0x30_32;
        if (v4 != -1) {
            if (v4 != (uint32_t)sub_1451dbca0(a2->f0x9c_32)) {
                return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        if (__builtin_expect(!!(v1 == 1), 0)) {
            *(ptr_u *)&local_130[8] = &local_130[16];
            *(uint64_u *)local_130 = 16;
            sub_1431b6530(a2, ((struct s_140003fc0_0 *)(local_130)));
            v5 = *(ptr_u *)&local_130[8];
            v6 = *(uint32_u *)&local_130[4];
            v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if (v6 == 0) {
                v8 = v5;
            } else {
                v9 = a1->f0x8_32;
                v10 = (uint64_t)v6 << 4;
                v8 = ((char *)(v5)) + v10;
                v11 = v5;
                do {
                    v12 = ((struct s_140014c20_0 *)(*(ptr_u *)v11));
                    if (v12 != NULL && v12->f0x8_32 == v9) {
                        v8 = v11;
                        v7 = 0;
                        goto L_b19;
                    }
                    v11 = ((char *)(v11)) + 16;
                    v10 = v10 - 16;
                } while (v10 != 0);
            }
        L_b19:
            *(uint32_u *)&local_130[4] = 0;
            v13 = (uint32_t)(~((uint64_t)v8 - (uint64_t)v5) >> 4) == 0;
            if (((v5 == NULL) | ((void *)&local_130[16] == v5)) == 0) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | v13);
        }
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v14 = sub_1431b6350(a2, ((char *)((void *)a1)) + 8);
            return ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 ^ 1);
        }
    }
    return 0;
}

int32_t sub_142dbd4f0(struct s_142dbd4f0_0 *a1, void *a2)
{
    struct s_14526ac10_0 *v1;
    uint64_t v2, v3;
    struct s_14526ac10_0 *v4;

    v1 = (struct s_14526ac10_0 *)a1->f0x38_64;
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        *(uint8_t *)a2 = 1;
        v2 = 0;
    } else {
        v3 = sub_14526ac00(v1);
        v4 = (struct s_14526ac10_0 *)a1->f0x48_64;
        v2 = (uint32_t)v3;
        if ((uint8_t)sub_144d9db40(v4) != 0) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)sub_14526ac00(v4));
        }
    }
    return v2;
}

void sub_142dbd550(struct s_142dbd550_0 *a1)
{
    uint32_t v1;
    struct s_142dbd550_33 *v2;

    a1->f0x1c_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = *(uint32_u *)&g_149aa40e0;
    v1 = *(uint32_u *)(((char *)(sub_140830a50(a1->f0x8_64))) + 156);
    v2 = (struct s_142dbd550_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v2->f0x176_8 = v2->f0x176_8 | 4;
    }
    sub_14065d430(((struct s_140005030_32 *)(*(uint64_u *)&g_14ab72fa8)), ((char *)((void *)a1)) + 80); return;
}

void sub_142dbd5b0(struct s_142dbd5b0_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v6, v7;
    uint32_t v3;
    struct s_142dbd5b0_32 *v4;

    a1->f0x14_8 = a1->f0x14_8 | 8;
    if (a1->f0x110_32 != 0) {
        v1 = ((char *)((void *)a1)) + 88;
        v2 = a1->f0x10c_32;
        v3 = v2 + 1;
        v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (int64_t)(v2 == 1 ? 0 : v3) * 88 + 128)));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = *(uint32_u *)(((char *)(sub_140830a50(a1->f0x8_64))) + 156);
            sub_1456cfc70(v5, v4->f0x4_32, ((void *)(v4->f0x8_64)), 1);
            v6 = a1->f0x10c_32 + 1;
        } else {
            v6 = v3;
        }
        sub_142dbcec0(((struct s_142dbcec0_0 *)(((char *)(v1)) + (int64_t)(int32_t)(v6 == 2 ? 0 : v6) * 88)));
        a1->f0x110_32 = a1->f0x110_32 - 1;
        v7 = a1->f0x10c_32;
        a1->f0x10c_32 = v7 == 1 ? 0 : v7 + 1;
    }
    return;
}

void sub_142dbd660(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    uint8_t local_1;

    v1 = *(uint32_u *)(((char *)(sub_140830a50(a1))) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        local_1 = 0;
        sub_140264ac0(v3, 0x85d65e5c, &local_1, 1);
    }
    return;
}

void sub_142dbd6b0(struct s_142dbd6b0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x38_64))) != 0) {
        sub_145364dc0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 56)), a2);
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x48_64))) == 0) {
        return;
    }
    sub_145364dc0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 72)), a2); return;
}

void sub_142dbd700(struct s_142dbd700_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x3c_f32;
    if (v1 >= 0.0f && (a1->f0x10_8 & 8) == 0) {
        v2 = as_f32((uint32_t)sub_142dbd9a0(a1->f0x44_32));
        if (v2 >= 0.0f) {
            a1->f0x3c_f32 = v1 - v2;
        }
    }
    return;
}

void sub_142dbd750(struct s_142dbd750_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_11;

    v1 = a1->f0x10c_32;
    local_11 = 0;
    v2 = sub_142dbd4f0(((struct s_142dbd4f0_0 *)(((char *)((void *)a1)) + (int64_t)(int32_t)(v1 != 1 ? v1 + 1 : 0) * 88 + 88)), &local_11);
    v3 = a1->f0x14_32;
    a1->f0x14_32 = ((uint32_t)((uint8_t)v3 ^ (uint8_t)v2) & 1) ^ v3;
    if (local_11 == 1) {
        sub_142dbd5b0(a1);
        a1->f0x18_32 = 0;
    }
    return;
}

void sub_142dbd7c0(struct s_142dbd7c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v7;
    void *v2;
    int32_t v4;
    uint64_t v5;
    struct s_14024c4a0_0 *v6;
    uint8_t local_260[16];
    uint8_t local_250[20];
    uint64_t local_238;

    if ((a1->f0x10_8 & 0x20) != 0) {
        v1 = a1->f0x20_32;
    } else {
        v2 = (void *)sub_140830a50(a1->f0x8_64);
        v3 = a1->f0x10c_32;
        v4 = v3 + 1;
        v5 = (int64_t)(v3 != 1 ? v4 : 0) * 88;
        v6 = (struct s_14024c4a0_0 *)((void * (*)(FD_ANYARGS))sub_14093dff0)(*(uint64_u *)(((char *)((void *)a1)) + v5 + 144), (uint8_t)v4);
        if (v2 == NULL || v6 == NULL) {
            *(uint32_u *)a2 = 0;
            return;
        }
        local_238 = 64;
        v7 = *(uint32_u *)(((char *)((void *)a1)) + 88 + v5 + 8);
        *(ptr_u *)local_250 = v2;
        *(ptr_u *)&local_250[8] = &local_238;
        *(uint32_u *)&local_250[16] = v7;
        sub_14024c4a0(v6, ((uint64_t)(sub_142dbd950)), ((uint64_t)(local_250)), 0, 0, 0);
        if (a1->f0x50_64 != 0) {
            sub_14065d430(((struct s_140005030_32 *)(*(uint64_u *)&g_14ab72fa8)), ((char *)((void *)a1)) + 80);
        }
        sub_1431adba0(((void *)(*(uint64_u *)&g_14ab72fa8)), ((struct s_140057970_32 *)(local_260)), v2, v7, ((uint64_t)(&local_238)), ((uint64_t)(((char *)((void *)a1)) + 300)));
        v1 = *(uint32_u *)local_260;
        a1->f0x50_64 = *(uint64_u *)&local_260[8];
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_142dbd8e0(struct s_142dbd8e0_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v5;
    uint32_t v2, v3, v4;
    void *v6;

    v1 = a1->f0x144_32;
    if (v1 != 2) {
        if (v1 > 1) {
            return;
        }
        v2 = v1;
    } else {
        v3 = a1->f0x140_32;
        a1->f0x140_32 = v3 != 1 ? v3 + 1 : 0;
        v2 = 1;
    }
    v4 = a1->f0x13c_32;
    v5 = v4 != 1 ? v4 + 1 : 0;
    v6 = ((char *)((void *)a1)) + ((int64_t)v5 << 3);
    *(uint32_u *)(((char *)(v6)) + 300) = a2;
    *(uint32_u *)(((char *)(v6)) + 304) = a3;
    a1->f0x13c_32 = v5;
    a1->f0x144_32 = v2 + 1;
    return;
}

int8_t sub_142dbd950(struct s_1431b6250_1 *a1, uint32_t a2, struct s_142dbd950_2 *a3)
{
    struct s_142dbd950_32 *v1;
    uint32_t v2;
    void *v3;

    if (a1 != NULL) {
        if ((uint8_t)sub_1431b6250(*(uint32_u *)(a3->f0x0_64 + 156), a1) != 0) {
            v1 = (struct s_142dbd950_32 *)a3->f0x8_64;
            v2 = v1->f0x4_32;
            v1->f0x4_32 = v2 + 1;
            v3 = ((char *)((void *)v1)) + ((uint64_t)v2 << 3);
            *(uint32_u *)(((char *)(v3)) + 8) = a2;
            *(uint32_u *)(((char *)(v3)) + 12) = 0;
        }
    }
    return 1;
}

uint128_t sub_142dbd9a0(uint128_t a1)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a1)), (uint128_t)*(uint32_u *)&g_14abbef4c, a1);
}

void sub_142dbd9c0(struct s_142dbd9c0_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v5, v6;
    uint32_t v3;
    uint8_t local_81;
    uint8_t local_80[56];

    if (a1->f0x110_32 >= a1->f0x38_32) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 88;
    do {
        sub_142dbdaf0(a1, ((struct class_146202eb8 *)(local_80)));
        if (*(uint32_u *)&local_80[8] == 0) {
            return;
        }
        v2 = a1->f0x108_32;
        v3 = v2 == 1 ? 0 : v2 + 1;
        a1->f0x108_32 = v3;
        a1->f0x110_32 = a1->f0x110_32 + 1;
        v4 = ((char *)(v1)) + (int64_t)v3 * 88;
        sub_142dbcec0(((struct s_142dbcec0_0 *)(v4)));
        *(uint32_u *)(((char *)(v4)) + 8) = *(uint32_u *)&local_80[8];
        *(uint64_u *)(((char *)(v4)) + 16) = *(uint64_u *)&local_80[16];
        *(uint32_u *)(((char *)(v4)) + 24) = *(uint32_u *)&local_80[24];
        *(uint128_u *)(((char *)(v4)) + 32) = *(uint128_u *)&local_80[32];
        *(uint64_u *)(((char *)(v4)) + 48) = *(uint64_u *)&local_80[48];
        local_81 = 0;
        v5 = a1->f0x48_32;
        sub_142dbdc20(((struct s_142dbdc20_0 *)(v4)), &local_81, v5 == -1 ? 3 : v5, __noarg);
        if (local_81 == 1) {
            sub_142dbcec0(((struct s_142dbcec0_0 *)(v4)));
            a1->f0x110_32 = a1->f0x110_32 - 1;
            v6 = a1->f0x108_32;
            a1->f0x108_32 = v6 != 0 ? v6 - 1 : 1;
            return;
        }
        sub_142dbdcb0(((struct s_141fd1790_0 *)(a1)), *(uint32_u *)&local_80[8]);
    } while (a1->f0x110_32 < a1->f0x38_32);
    return;
}

void sub_142dbdaf0(struct s_142dbdd10_0 *a1, struct class_146202eb8 *a2)
{
    uint128_t v1;
    uint32_t v2;
    struct s_142dbdaf0_32 *v3, *v5;
    bool v4;
    uint64_t v6, v8, v10;
    float v7;
    v256_t v9;
    uint32_t local_44c;
    uint8_t local_448[16];
    uint8_t local_438[1024];

    *(ptr_u *)&local_448[8] = local_438;
    *(uint64_u *)local_448 = 16;
    local_44c = 0;
    sub_142dbdd10(a1, ((struct s_140003fc0_0 *)(local_448)), &local_44c);
    v1 = sub_14503ff50(0.0, local_44c);
    v2 = *(uint32_u *)&local_448[4];
    v3 = ((struct s_142dbdaf0_32 *)(*(ptr_u *)&local_448[8]));
    v4 = v2 == 0;
    if (!v4) {
        v5 = v3;
        v6 = v2;
        for (;;) {
            v7 = v5->f0x38_f32;
            if (v7 >= as_f32((uint32_t)v1)) break;
            if (v6 == 1) {
                v8 = v2;
                goto L_b6;
            }
            v5 = ((struct s_142dbdaf0_32 *)(((char *)((void *)v5)) + 64));
            v6 = v6 - 1;
        }
        v9 = *(v256_u *)(((char *)((void *)v5)) + 8);
        *(v256_u *)(((char *)((void *)a2)) + 24) = *(v256_u *)(((char *)((void *)v5)) + 24);
        *(v256_u *)(((char *)((void *)a2)) + 8) = v9;
        v8 = v2;
        goto L_b8;
    }
    v8 = 0;
L_b6:
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)a2))->ctor_3();
    v7 = 0.0f;
L_b8:
    a2->vt = ((struct class_146202eb8_vtbl *)((void *)&g_146202eb8));
    a2->f0x38_f32 = v7;
    if (!v4) {
        v10 = v8 << 6;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((struct s_142dbdaf0_32 *)(((char *)((void *)v3)) + 64));
            v10 = v10 - 64;
        } while (v10 != 0);
        v3 = ((struct s_142dbdaf0_32 *)(*(ptr_u *)&local_448[8]));
    }
    *(uint32_u *)&local_448[4] = 0;
    if (((v3 == NULL) | ((void *)local_438 == v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

void sub_142dbdc20(struct s_142dbdc20_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;

    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x38_64))) == 0) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 56)), a1->f0x8_32, a3, (a4 & 0xffffffffffffff00) | 1, 0xffff);
        a4 = __clobbered_r9;
    }
    if (__builtin_expect(!!((uint8_t)sub_144d9db40(((void *)(a1->f0x48_64))) == 0), 1)) {
        v1 = (void *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = *(uint32_u *)v1;
            if (v2 != 0) {
                sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 72)), v2, a3, (a4 & 0xffffffffffffff00) | 1, 0xffff);
            }
        }
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x38_64))) == 0) {
        *(uint8_t *)a2 = 1;
    }
    return;
}

void sub_142dbdcb0(struct s_142dbdcb0_0 *a1, uint32_t a2)
{
    int32_t v1, v5;
    uint32_t v2, v3, v4;

    v1 = a1->f0x128_32;
    if (v1 != 2) {
        if (v1 > 1) {
            return;
        }
        v2 = v1;
    } else {
        v3 = a1->f0x124_32;
        a1->f0x124_32 = v3 != 1 ? v3 + 1 : 0;
        v2 = 1;
    }
    v4 = a1->f0x120_32;
    v5 = v4 != 1 ? v4 + 1 : 0;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v5 << 2) + 280) = a2;
    a1->f0x120_32 = v5;
    a1->f0x128_32 = v2 + 1;
    return;
}

void sub_142dbdd10(struct s_142dbdd10_0 *a1, struct s_142dbdd10_1 *a2, void *a3)
{
    uint64_t v1, v5, v28, v30, v31, v34, v35, v40, v41;
    struct s_1431b6530_0 *v2;
    void *v3, *v9, *v14, *v17, *v38, *v39, *v42, *v43, *v45;
    uint32_t v4, v6, v8, v10, v12, v13, v16, v18, v19, v20, v25, v29, v33, v36, v37, v47;
    struct s_142dbdd10_33 *v7;
    uint128_t v11, v15;
    struct s_142dbdd10_32 *v21;
    float v22, v24, v32;
    int32_t v23, v26;
    uint8_t v27;
    v256_t v44, v46;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[60];
    uint8_t local_168[16];
    uint8_t local_158[256];

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_142dbd330(v1, (uint8_t)a1->f0x10_32) != 0) {
        return;
    }
    v2 = (struct s_1431b6530_0 *)sub_140830a50(v1);
    *(ptr_u *)&local_168[8] = local_158;
    *(uint64_u *)local_168 = 16;
    sub_1431b6530(v2, ((struct s_140003fc0_0 *)(local_168)));
    v3 = *(ptr_u *)&local_168[8];
    v4 = *(uint32_u *)&local_168[4];
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 4) + (uint64_t)v3;
        local_1b8 = (uint64_t)a2 + 16;
        do {
            v6 = *(uint32_u *)(*(uint64_u *)v3 + 8);
            if (v6 == 0) goto L_b40;
            v7 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v8 = v7->f0x20_32;
            if (v8 == 0) goto L_b40;
            v9 = (void *)v7->f0x28_64;
            v10 = v8 - 1;
            v11 = (uint8_t)v6 & 0x7f;
            v12 = v6 >> 7;
            for (;;) {
                v13 = v12 & v10;
                v14 = ((char *)(v9)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v16 != 0), 1)) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v17)) + (v19 << 4)) != v6) goto continue_142dbde16;
                        if ((v19 | (v13 << 4)) == -1) goto L_b40;
                        ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_1a8))->ctor_3();
                        *(ptr_u *)local_1a8 = (void *)&g_146202eb8;
                        *(uint32_u *)&local_1a8[56] = 0;
                        v20 = *(uint32_u *)(*(uint64_u *)v3 + 8);
                        *(uint32_u *)&local_1a8[8] = v20;
                        v21 = ((struct s_142dbdd10_32 *)(*(ptr_u *)v3));
                        *(uint64_u *)&local_1a8[16] = v21->f0x10_64;
                        *(uint32_u *)&local_1a8[24] = v21->f0x1c_32;
                        *(uint64_u *)&local_1a8[32] = v21->f0x0_64;
                        *(uint64_u *)&local_1a8[40] = v21->f0x20_64;
                        *(uint64_u *)&local_1a8[48] = *(uint64_u *)(((char *)(v3)) + 8);
                        v22 = v21->f0x18_f32;
                        v23 = a1->f0x128_32;
                        if (v23 < 1) {
                            v24 = v22;
                        } else {
                            v25 = a1->f0x124_32;
                            v26 = v25 + (uint64_t)-((uint32_t)(v25 + (uint64_t)((v25 + 1) >> 31) + 1) & 0xfffffffe) + 1;
                            if (*(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v26 << 2) + 280) == v20) {
                                v27 = 1;
                            } else {
                                v28 = v25 + 2;
                                v29 = v23 - 1;
                                v30 = 0;
                                for (;;) {
                                    if (v29 == (uint32_t)v30) {
                                        v31 = (uint32_t)v23;
                                        break;
                                    }
                                    v31 = (uint32_t)v30 + 1;
                                    if (*(uint32_u *)(((char *)((void *)a1)) + ((int64_t)((int32_t)(v28 + v30) % 2) << 2) + 280) == v20) break;
                                    v30 = v31;
                                }
                                v27 = (int32_t)v31 < v23;
                            }
                            if (__builtin_expect(!!((v27 & 1) != 0), 0)) {
                                v24 = v22 * 0.1f;
                            } else {
                                v24 = v22;
                            }
                        }
                        v32 = v24 + *(float_u *)a3;
                        *(float_u *)a3 = v32;
                        *(float_u *)&local_1a8[56] = v32;
                        v33 = a2->f0x4_32;
                        if (v33 != a2->f0x0_32) {
                            v34 = v33;
                            v35 = a2->f0x8_64;
                        } else {
                            v36 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                            if (v36 < 17) {
                                v37 = v33;
                                v35 = local_1b8;
                            } else {
                                v35 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v36 << 6, 184);
                                v37 = a2->f0x4_32;
                            }
                            v38 = (void *)a2->f0x8_64;
                            if (v37 != 0) {
                                local_1b0 = (uint64_t)a3;
                                v39 = ((char *)(v38)) + 56;
                                v40 = (uint64_t)v37 << 6;
                                v41 = 0;
                                do {
                                    v42 = (void *)(v35 + v41);
                                    if (v42 != NULL) {
                                        *(ptr_u *)v42 = (void *)&g_1462fe9e8;
                                        v43 = ((char *)(v39)) + v41;
                                        v44 = *(v256_u *)(((char *)(v43)) - 32);
                                        *(v256_u *)(((char *)(v42)) + 8) = *(v256_u *)(((char *)(v43)) - 48);
                                        *(v256_u *)(((char *)(v42)) + 24) = v44;
                                        *(ptr_u *)v42 = (void *)&g_146202eb8;
                                        *(uint32_u *)(((char *)(v42)) + 56) = *(uint32_u *)v43;
                                    }
                                    v41 = v41 + 64;
                                } while (v40 != v41);
                                do {
                                    VCALL(v38, 0)(v38, 0);
                                    v38 = ((char *)(v38)) + 64;
                                    v40 = v40 - 64;
                                } while (v40 != 0);
                                v38 = (void *)a2->f0x8_64;
                                a3 = (void *)local_1b0;
                            }
                            if (((v38 == NULL) | (local_1b8 == (uint64_t)v38)) == 0) {
                                sub_144d9c130(((uint64_t)(v38)));
                            }
                            a2->f0x8_64 = v35;
                            a2->f0x0_32 = v36;
                            v34 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v34 + 1;
                        if (v35 == 0) goto L_b40;
                        v45 = (void *)(v35 + ((uint64_t)(uint32_t)v34 << 6));
                        *(ptr_u *)v45 = (void *)&g_1462fe9e8;
                        v46 = *(v256_u *)&local_1a8[24];
                        *(v256_u *)(((char *)(v45)) + 8) = *(v256_u *)&local_1a8[8];
                        *(v256_u *)(((char *)(v45)) + 24) = v46;
                        *(ptr_u *)v45 = (void *)&g_146202eb8;
                        *(uint32_u *)(((char *)(v45)) + 56) = *(uint32_u *)&local_1a8[56];
                        goto L_b40;
                    continue_142dbde16:
                        v47 = (v18 - 1) & v18;
                        v18 = v47;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        L_b40:
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v5);
        v3 = *(ptr_u *)&local_168[8];
    }
    *(uint32_u *)&local_168[4] = 0;
    if (((v3 == NULL) | ((void *)local_158 == v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}
