#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1436843b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140178200.h"
#include "americas/src/sub_story/game/peds/peds_140804de0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"

uint64_t sub_1436843b0(struct s_1436843b0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_1436843b0_32 *v2, *v7;
    uint64_t v3, v4, v5, v6, v8, v11;
    void *v9, *v12;
    uint32_t v10, v13;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = (struct s_1436843b0_32 *)a1->f0x8_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v4) != a2) {
            v4 = v4 + 16;
            if (v3 == v4) {
                return 0;
            }
        }
        v5 = v1;
    } else {
        if (v1 == 0) {
            return 0;
        }
        v2 = (struct s_1436843b0_32 *)a1->f0x8_64;
        v6 = v1;
        v7 = v2;
        do {
            v8 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a2 ? v8 : ~v8 + v6;
            v7 = (struct s_1436843b0_32 *)(v10 < a2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v7->f0x0_32 != a2) {
            return 0;
        }
        v5 = v1;
    }
    do {
        v11 = v5 >> 1;
        v12 = ((char *)((void *)v2)) + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v5 = v13 >= a2 ? v11 : ~v11 + v5;
        v2 = (struct s_1436843b0_32 *)(v13 < a2 ? (uint64_t)v12 + 16 : (uint64_t)v2);
    } while ((int64_t)v5 > 0);
    return v2->f0x8_64;
}

uint64_t sub_143684480(struct s_1436843b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_143684480_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = sub_1436843b0(a1, a2);
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd868));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_14647cd10 *)((struct class_14647cd10 *)v11))->ctor(v1);
                return (uint64_t)v11;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return 0;
}
