#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413c0a80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void *sub_1413c0a80(struct s_1413c0a80_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct class_14651c7e0 *v1;
    uint64_t v2, v6, v8, v11, v12, v22, v24, v31, v32;
    uint16_t v3, v19, v29;
    struct s_1413c0a80_32 *v4, *v7;
    uint32_t v5, v10, v14, v16, v17, v21, v26, v27, v28, v30, v34;
    void *v9, *v13, *v15, *v25, *v33;
    struct s_1413c0a80_33 *v18;
    struct s_1413c0a80_34 *v20, *v23;
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14a9b33c0;
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v1->vt->vf8(v1, a2, local_68, 64);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_68,   &v2);
    v3 = a1->f0x10_16;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (struct s_1413c0a80_32 *)a1->f0x8_64;
    v5 = a5;
    v6 = v3;
    v7 = v4;
    do {
        v8 = v6 >> 1;
        v9 = (void *)v7 + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= (uint32_t)v2 ? v8 : ~v8 + v6;
        v7 = (struct s_1413c0a80_32 *)(v10 < (uint32_t)v2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == ((uint32_t)v3 << 4) + (uint64_t)v4 || v7->f0x0_32 != (uint32_t)v2) {
        return NULL;
    }
    v11 = v3;
    do {
        v12 = v11 >> 1;
        v13 = (void *)v4 + (v12 << 4);
        v14 = *(uint32_u *)v13;
        v11 = v14 >= (uint32_t)v2 ? v12 : ~v12 + v11;
        v4 = (struct s_1413c0a80_32 *)(v14 < (uint32_t)v2 ? (uint64_t)v13 + 16 : (uint64_t)v4);
    } while ((int64_t)v11 > 0);
    v15 = (void *)v4->f0x8_64;
    if (v15 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v16 = v5 - 1;
        if (__builtin_expect(!!(v16 >= 4), 1)) {
            return NULL;
        }
        switch ((uint64_t)v16) {
        case 0:
            v15 = v15 + 76;
            break;
        case 1:
            v15 = v15 + 72;
            break;
        case 2:
            v15 = v15 + 80;
            break;
        case 3:
            v15 = v15 + 84;
            break;
        default:
            __unreachable();
        }
    } else if (a4 != 0) {
        v17 = a4 - 1;
        if (v17 > 16) {
            return NULL;
        }
        switch ((uint64_t)v17) {
        case 0:
            v15 = v15 + 4;
            break;
        case 1:
            v15 = v15 + 8;
            break;
        case 2:
            v15 = v15 + 12;
            break;
        case 3:
            v15 = v15 + 16;
            break;
        case 4:
            v15 = v15 + 20;
            break;
        case 5:
            v15 = v15 + 24;
            break;
        case 6:
            v15 = v15 + 28;
            break;
        case 7:
            v15 = v15 + 32;
            break;
        case 8:
            v15 = v15 + 36;
            break;
        case 9:
            v15 = v15 + 40;
            break;
        case 10:
            v15 = v15 + 44;
            break;
        case 11:
            v15 = v15 + 48;
            break;
        case 12:
            v15 = v15 + 52;
            break;
        case 13:
            v15 = v15 + 56;
            break;
        case 14:
            v15 = v15 + 60;
            break;
        case 15:
            v15 = v15 + 64;
            break;
        case 16:
            v15 = v15 + 68;
            break;
        default:
            __unreachable();
        }
    }
    v18 = *(ptr_u *)&g_1499a2f70;
    if ((uint8_t)a3 == 0) {
        v19 = v18->f0xb8_16;
        if (v19 == 0) {
            return NULL;
        }
        v20 = (struct s_1413c0a80_34 *)v18->f0xb0_64;
        v21 = *(uint32_u *)v15;
        v22 = v19;
        v23 = v20;
        for (;;) {
            v24 = v22 >> 1;
            v25 = (void *)v23 + (v24 << 4);
            v26 = *(uint32_u *)v25;
            v22 = v26 >= v21 ? v24 : ~v24 + v22;
            v23 = (struct s_1413c0a80_34 *)(v26 < v21 ? (uint64_t)v25 + 16 : (uint64_t)v23);
            if ((int64_t)v22 > 0) continue;
            v27 = v19;
            v28 = v21;
            if ((uint64_t)v23 == (uint64_t)v20 + (v27 << 4) || v23->f0x0_32 != v28) {
                return NULL;
            }
            return (void *)v23->f0x8_64;
        }
    }
    v29 = v18->f0xa0_16;
    if (v29 == 0) {
        return NULL;
    }
    v20 = (struct s_1413c0a80_34 *)v18->f0x98_64;
    v30 = *(uint32_u *)v15;
    v31 = v29;
    v23 = v20;
    do {
        v32 = v31 >> 1;
        v33 = (void *)v23 + (v32 << 4);
        v34 = *(uint32_u *)v33;
        v31 = v34 >= v30 ? v32 : ~v32 + v31;
        v23 = (struct s_1413c0a80_34 *)(v34 < v30 ? (uint64_t)v33 + 16 : (uint64_t)v23);
    } while ((int64_t)v31 > 0);
    v27 = v29;
    v28 = v30;
    if ((uint64_t)v23 != (uint64_t)v20 + (v27 << 4) && v23->f0x0_32 == v28) {
        return (void *)v23->f0x8_64;
    }
    return NULL;
}
