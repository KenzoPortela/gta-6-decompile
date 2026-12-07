#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143d44eb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e820.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/network/network_144f8dbc0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455321f0.h"

int32_t sub_143d44eb0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 728;
    v2 = *(uint32_u *)v1;
    if (v2 != 0) {
        *(uint32_u *)v1 = v2 - 1;
    }
    return a2;
}

void sub_143d44ed0(struct s_143d44ed0_0 *a1, uint32_t a2)
{
    int16_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    v1 = a1->f0x4a0_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x498_64 + 8);
    v3 = 0;
    do {
        if (*(uint32_u *)(((char *)(v2)) - 8) != a2) goto continue_b4;
        v4 = *(uint16_u *)v2;
        if (v4 < 2048) {
            sub_1403375f0(v4);
            v5 = a1->f0x498_64 + v3 * 12;
            *(uint16_u *)(v5 + 8) = 0xffff;
            *(uint32_u *)(v5 + 4) = 0;
            return;
        }
    continue_b4:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 12;
    } while (v1 != v3);
    return;
}

void *sub_143d44f40(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_143d44f40_32 *v3;
    uint32_t local_34;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = ((struct s_143d44f40_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            sub_140019da0(*(uint32_u *)(v3->f0x10_64 + 12), &local_34);
            if (local_34 == a3) {
                return (void *)v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return NULL;
}

void sub_143d44fa0(struct s_143d44fa0_0 *a1, struct s_143d44fa0_1 *a2, uint32_t a3, uint64_t a4, uint16_t a5)
{
    uint16_t v1;
    uint32_t v2, v5, v6, v7, v8, v9, v12, v13, v16;
    void *v3, *v4, *v11, *v15, *v17, *v19, *v20;
    uint64_t v10, v14, v18;

    v1 = a5;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 2);
    v5 = v1;
    v6 = a3;
    v7 = a4;
    do {
        v8 = *(uint32_u *)v3;
        v9 = a1->f0x324_32;
        if (v9 != a1->f0x320_32) {
            v10 = v9;
            v11 = (void *)a1->f0x328_64;
        } else {
            v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            v11 = (void *)sub_144d9c140(4, ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3));
            v13 = a1->f0x324_32;
            if (v13 != 0) {
                memcpy(v11, ((void *)(a1->f0x328_64)), ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3));
            }
            v14 = a1->f0x328_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x328_64 = (uint64_t)v11;
            a1->f0x320_32 = v12;
            v10 = a1->f0x324_32;
            v6 = v6;
            v5 = v5;
            v7 = v7;
        }
        a1->f0x324_32 = v10 + 1;
        v15 = ((char *)(v11)) + (uint64_t)(uint32_t)v10 * 12;
        *(uint32_u *)v15 = v8;
        *(uint32_u *)(((char *)(v15)) + 4) = v6;
        *(uint16_u *)(((char *)(v15)) + 8) = v5;
        *(uint8_t *)(((char *)(v15)) + 10) = 1;
        *(uint8_t *)(((char *)(v15)) + 11) = v7;
        v16 = a1->f0x334_32;
        if (v16 == 0) goto continue_b15;
        v17 = (void *)a1->f0x338_64;
        v18 = (uint64_t)v16 << 2;
        v19 = ((char *)(v17)) + v18;
        for (;;) {
            v20 = ((char *)(v17)) + 4;
            if (*(uint32_u *)v17 == v8) break;
            if (v18 == 4) goto continue_b15;
            v17 = v20;
            v18 = v18 - 4;
        }
        memmove(v17, v20, ((uint64_t)(((char *)(v19)) - (uint64_t)v20)));
        a1->f0x334_32 = a1->f0x334_32 - 1;
    continue_b15:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    if (a2->f0x4_32 != 0 && (uint16_t)v5 != 0) {
        if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) == 2) {
            sub_14006e820(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 128))), a1); return;
        }
    }
    return;
}

uint64_t sub_143d45160(void *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_143d45160_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v14, v15, v16;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v17, v18;
    struct s_143d45160_33 *v9;
    uint32_t v10;
    uint8_t local_58[56];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v2 = v1 == NULL;
    if (__builtin_expect(!!(((a2 == 0) | v2) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            return v3;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct class_1463e2310 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return v6;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + v6) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct class_1463e2310 *)(((char *)(v12)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v6 = v14 - 1;
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)v6) {
                return v6;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return v6;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_89();
    v17 = ((uint64_t)(sub_144edd980(v9, ((struct s_1400fcfb0_32 *)(local_58)))));
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_112();
    v18 = ((uint64_t)(sub_144edd980(v9, ((struct s_1400fcfb0_32 *)(local_58)))));
    if (__builtin_expect(!!((uint8_t)v17 == 0), 0)) {
        v6 = v18;
    } else {
        v6 = sub_143d44eb0(a1, 0);
    }
    if ((uint8_t)v18 != 0) {
        v6 = sub_143d44eb0(a1, 1);
    }
    return v6;
}
