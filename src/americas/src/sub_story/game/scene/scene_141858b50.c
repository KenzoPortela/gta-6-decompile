#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141858b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_141858b50(struct s_141858be0_1 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        return sub_141858b60(a1, a2);
    }
    return 0;
}

int8_t sub_141858b60(struct s_141858be0_1 *a1, uint32_t a2)
{
    struct s_141858b60_32 *v1;
    uint32_t v2, v4, v5;
    struct s_144e25cf0_0 *v3;
    uint16_t v6;
    uint64_t v7;

    v1 = (struct s_141858b60_32 *)sub_141858be0(&g_14ab83f30, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 1;
    }
    v3 = (struct s_144e25cf0_0 *)sub_144e258f0(a1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
        v5 = v2;
    } else {
        v6 = (uint16_t)sub_144e25cf0(v3, a2);
        if (v6 == -1) {
            return 0;
        }
        v4 = v6;
        v5 = v1->f0xc_32;
    }
    if (v4 < v5) {
        v7 = v4;
        return *(int16_u *)(v1->f0x10_64 + (v7 << 1)) > 0;
    }
    return 0;
}

void *sub_141858be0(struct s_141858be0_0 *a1, struct s_141858be0_1 *a2)
{
    uint32_t v1, v2, v6, v7, v9, v10, v11, v12, v13, v15, v19, v21, v23, v25;
    bool v3, v22, v27, v31;
    uint8_t v4, v16;
    struct s_141858be0_32 *v5;
    void *v8, *v17, *v18;
    uint64_t v14, v20;
    uint64_t v24, v26, v28, v29, v30;
    uint64_t local_48;

    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2->f0x30_8;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
            v6 = ((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32;
            v7 = a1->f0x40_32;
            if (v7 == 0) {
                v8 = NULL;
                sub_140323580((void *)a1 + 40);
                return v8;
            }
            v9 = v6 & 0x1ffff;
            v10 = (((uint32_t)v4 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
            if (v10 == 0x1ffff) {
                v8 = NULL;
                sub_140323580((void *)a1 + 40);
                return v8;
            }
            v11 = v7 - 1;
            v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = ((v13 >> 16) ^ v13) & v11;
            v15 = *(uint32_u *)((void *)a1 + (v14 << 3) + 72);
            v16 = v15 != 0x1ffff;
            if (__builtin_expect(!!(v15 != 0x1ffff && v15 != v10), 0)) {
                v17 = (void *)a1 + 72;
                v18 = (void *)a1 + 80;
                for (;;) {
                    v14 = (uint32_t)(((uint64_t)v18 + (v14 << 3) - (uint64_t)v17) >> 3) & v11;
                    v19 = *(uint32_u *)(v17 + (v14 << 3));
                    v16 = v19 != 0x1ffff;
                    if (v19 == 0x1ffff || v19 == v10) break;
                }
            }
            if (v16 == 0) {
                v8 = NULL;
            } else {
                v8 = (void *)a1 + ((uint32_t)*(uint16_u *)((void *)a1 + (v14 << 3) + 76) << 5) + 0x4050;
            }
            sub_140323580((void *)a1 + 40);
            return v8;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        v24 = a1->f0x30_64;
        v25 = v23;
        while (v25 != 0) {
            if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                pause();
                v24 = a1->f0x30_64;
            } else {
                v26 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                v27 = v24 == v26;
                v28 = v27 ? v24 : v26;
                if (v24 == v28) goto L_b17;
                v24 = v28;
            }
            v25 = v25 - 1;
        }
        v29 = a1->f0x30_64;
        do {
            local_48 = v29;
            for (; v29 <= 4294967295; v29 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 48, 1, &local_48) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_48 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}
