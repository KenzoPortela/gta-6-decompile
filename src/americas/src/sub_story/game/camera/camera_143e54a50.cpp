#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e54a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_1406395d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/physics/physics_1420acf30.h"
#include "americas/src/sub_story/game/renderer/renderer_1433de270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145270a40.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"

void sub_143e54a50(struct s_143e54a50_0 *a1)
{
    sub_143e54a70(((struct s_143e54a70_0 *)(a1->f0x0_64)), ((struct s_143e54a70_1 *)(a1->f0x8_64)), a1->f0x10_32); return;
}

void sub_143e54a70(struct s_143e54a70_0 *a1, struct s_143e54a70_1 *a2, uint32_t a3)
{
    struct s_143e54a70_32 *v1;
    uint16_t v2;
    struct s_1406395d0_0 *v3;
    uint64_t v4, v5, v11, v14, v15, v17;
    struct s_143e54a70_33 *v6;
    uint32_t v7, v8, v9, v10, v12;
    void *v13, *v16;
    uint64_t local_50;
    uint64_t local_48;

    if (a2->f0x1c8_16 == 0) {
        return;
    }
    sub_143e54be0(a1, a2);
    v1 = (struct s_143e54a70_32 *)a1->f0x120_64;
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1406395d0_0 *)v1->f0x0_64;
    v4 = ((uint32_t)((uint64_t)v2 * 5) << 4) + (uint64_t)v3;
    do {
        v5 = sub_1406395d0(v3, a3);
        if (v5 == 0) goto continue_b8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1498d79a8));
        v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v8 = a1->f0xc4_32;
        v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000;
        if (v8 == a1->f0xc0_32) {
            local_48 = v7;
            v10 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            local_50 = v10;
            v11 = sub_144d9c140(4, (uint64_t)v10 << 2);
            v12 = a1->f0xc4_32;
            v13 = (void *)a1->f0xc8_64;
            if (v12 != 0) {
                v14 = (uint64_t)v12 << 2;
                v15 = 0;
                do {
                    v16 = (void *)(v11 + v15);
                    if (v16 != NULL) {
                        *(uint32_u *)v16 = *(uint32_u *)(((char *)(v13)) + v15);
                    }
                    v15 = v15 + 4;
                } while (v14 != v15);
                v13 = (void *)a1->f0xc8_64;
            }
            if (v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            a1->f0xc8_64 = v11;
            a1->f0xc0_32 = v10;
            v17 = a1->f0xc4_32;
        } else {
            v17 = v8;
            v11 = a1->f0xc8_64;
        }
        a1->f0xc4_32 = v17 + 1;
        if (v11 != 0) {
            *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v17 << 2)) = v9 | v7;
        }
    continue_b8:
        v3 = ((struct s_140118cb0_49 *)(((char *)((void *)v3)) + 80));
    } while ((uint64_t)v3 != v4);
    return;
}

void sub_143e54be0(struct s_143e54be0_0 *a1, struct s_143e54be0_1 *a2)
{
    struct s_143e54be0_32 *v1;
    uint64_t v2, v3, v6, v7, v8, v12, v13, v15, v16;
    struct s_143e54be0_34 *v4;
    uint16_t v5, v10, v14;
    void *v9;
    struct s_1416a9910_0 *v11;
    uint8_t local_80[72];

    ((struct class_14659f5d0 *)((struct class_14659f5d0 *)local_80))->ctor();
    v1 = (struct s_143e54be0_32 *)VCALL(a2, 3)(a2);
    v2 = *(uint64_u *)&local_80[64];
    *(uint64_u *)&local_80[56] = v2 > 8 ? v2 : 8;
    *(uint64_u *)&local_80[40] = 16;
    *(uint64_u *)&local_80[48] = 1;
    sub_140087040(((struct class_146558760 *)(local_80)), a2, ((struct class_14659e760 *)(*(uint64_u *)(v1->f0x20_64 + 40))));
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(*(uint64_u *)&local_80[40], *(uint64_u *)&local_80[56]);
    a1->f0x128_64 = v3;
    sub_14532db80(((void *)(v3)), *(uint64_u *)&local_80[40]);
    v4 = (struct s_143e54be0_34 *)sub_144f97130(16);
    if (v4 != NULL) {
        v4->f0x0_64 = 0;
        v4->f0x8_32 = 0;
    }
    a1->f0x120_64 = (uint64_t)v4;
    v5 = a2->f0x1c8_16;
    if (v5 == 0) {
        v4->f0x8_16 = 0;
    } else {
        v6 = (uint64_t)((uint32_t)v5 << 4) * 5;
        v7 = sub_144d9c140(16, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                sub_1433de270(((struct s_140007b80_0 *)(v9)));
            }
            v8 = v8 + 80;
        } while (v6 != v8);
        v10 = v4->f0xa_16;
        if (v10 != 0) {
            v11 = NULL;
            v12 = (uint64_t)((uint32_t)v10 << 4) * 5;
            for (;;) {
                sub_1416a9910(v11);
                v11 = ((struct s_1416a9910_0 *)(((char *)((void *)v11)) + 80));
                v13 = v12 - 80;
                if (v12 == 80) break;
                v12 = v13;
            }
        }
        v14 = a2->f0x1c8_16;
        v4->f0xa_16 = v5;
        v4->f0x0_64 = v7;
        v4->f0x8_16 = v5;
        if (v14 != 0) {
            v15 = 0;
            v16 = 0;
            do {
                sub_145270a40(((struct s_1416a9910_0 *)(*(uint64_u *)a1->f0x120_64 + v15)), ((struct s_14111ba00_33 *)(a2->f0x1c0_64 + v15)));
                v16 = v16 + 1;
                v15 = v15 + 80;
            } while (v16 < a2->f0x1c8_16);
        }
    }
    sub_14532db20();
    return;
}
