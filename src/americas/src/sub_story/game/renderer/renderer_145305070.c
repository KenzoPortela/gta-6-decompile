#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_14079ddc0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

uint64_t sub_145305070(struct s_145305070_0 *a1, uint32_t a2)
{
    struct s_145305070_32 *v1;
    struct s_140562160_0 *v2;
    uint8_t v3;
    struct s_145305070_33 *v4;
    struct s_145305070_34 *v5;
    uint32_t v6;

    v1 = (struct s_145305070_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_145305110(v1->f0x8_64, a2);
    }
    v2 = (struct s_140562160_0 *)a1->f0x20_64;
    v3 = a1->f0x30_8;
    v4 = (struct s_145305070_33 *)sub_140562190(v2, v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_145305070_34 *)sub_140562160(v2, v3);
    if ((int32_t)a2 >= 0 && v5->f0x83d_8 > a2) {
        v6 = (uint32_t)sub_1451ede30(v5, a2);
        if ((int32_t)v6 >= 0 && v6 < v4->f0x18_16) {
            return sub_145305280(*(uint32_u *)(v4->f0x10_64 + ((uint64_t)v6 << 5)));
        }
    }
    return 0;
}

void *sub_145305110(uint64_t a1, uint32_t a2)
{
    struct s_145305110_32 *v1;
    void *v2;

    v1 = (struct s_145305110_32 *)sub_145305130(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

uint64_t sub_145305130(uint64_t a1, uint32_t a2)
{
    struct s_145305130_32 *v1;
    uint64_t v2;

    v1 = (struct s_145305130_32 *)sub_144ed5c10(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1451edeb0(a1, a2) != 0) {
            v2 = sub_1451ede30(sub_144db62a0(a1), a2);
            return sub_145305190(v1->f0x2c_32, v1->f0x30_64, (uint32_t)v2);
        }
    }
    return 0;
}

void *sub_145305190(int32_t a1, uint64_t a2, int32_t a3)
{
    struct s_145305190_32 *v1;
    void *v2;

    v1 = (struct s_145305190_32 *)sub_1451ede80((uint32_t)a1, a2, (uint32_t)a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x8_64;
    }
    return v2;
}

void *sub_1453051b0(uint32_t a1)
{
    struct s_1453051b0_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v14, v15;
    uint32_t v7, v8, v10, v11, v16;
    struct s_1453051b0_33 *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14908f818;
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(v1->f0x20_8 == 1 && v1->f0x21_8 != 1), 0)) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
            v9 = v4 + v8;
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL) {
                    return NULL;
                }
                return v9->f0x19_8 != 0 ? (void *)v9 : NULL;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return NULL;
    }
    v11 = v1->f0x14_32;
    if (v11 == 0) {
        return NULL;
    }
    v12 = (void *)v1->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v12 + v15);
        v9 = v13 + v16;
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32) != a1) goto continue_14530520d;
        if (v9 == NULL) {
            return NULL;
        }
        return v9->f0x19_8 != 0 ? (void *)v9 : NULL;
    continue_14530520d:
        v15 = v15 + 4;
    } while (v14 != v15);
    return NULL;
}

void *sub_145305280(uint32_t a1)
{
    struct s_145305280_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v14, v15;
    uint32_t v7, v8, v10, v11, v16;
    struct s_145305280_33 *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_147c82050;
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(v1->f0x20_8 == 1 && v1->f0x21_8 != 1), 0)) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
            v9 = v4 + v8;
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return NULL;
                }
                return (void *)v9->f0x10_64;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return NULL;
    }
    v11 = v1->f0x14_32;
    if (v11 == 0) {
        return NULL;
    }
    v12 = (void *)v1->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v12 + v15);
        v9 = v13 + v16;
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32) != a1) goto continue_1453052dd;
        if (v9 == NULL || v9->f0x19_8 != 1) {
            return NULL;
        }
        return (void *)v9->f0x10_64;
    continue_1453052dd:
        v15 = v15 + 4;
    } while (v14 != v15);
    return NULL;
}
