#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444df260.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/camera/camera_14304c0c0.h"
#include "americas/src/sub_story/game/task/ai_1434f65b0.h"

void sub_1444df260(void *a1, uint8_t a2)
{
    struct s_1444df260_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;
    uint128_t local_38;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)v10))->ctor();
            *(ptr_u *)v10 = (void *)&g_146623e40;
            *(uint128_u *)(((char *)(v10)) + 256) = 0;
            *(uint8_t *)(((char *)(v10)) + 272) = 0;
            *(uint128_u *)(((char *)(v10)) + 280) = 0;
            *(uint8_t *)(((char *)(v10)) + 296) = a2;
            v11 = ((char *)(v10)) + 208;
            *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xfffff800) | 0x37;
            if (*(int8_t *)&g_14a955016 >= 0) {
                v12 = atomic_or64((uint64_t)&g_14a955010, 0x80000000000000);
            }
            if ((*(uint64_u *)&g_14a955090 & 0x80000000000000) == 0) {
                v13 = atomic_or64((uint64_t)&g_14a955090, 0x80000000000000);
            }
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), ((struct s_1400016d0_33 *)(v10)), 168, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463fa7c0 *class_146623e40::vf4()
{
    struct s_1444df3b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14;
    bool v6;
    uint32_t v7;
    void *v9, *v12;
    struct class_1463fa7c0 *v10;
    uint8_t v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463fa7c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x128_8;
            ((struct class_1463fa7c0 *)(v10))->ctor();
            v10->vt = ((struct class_1463fa7c0_vtbl *)((void *)&g_146623e40));
            *(uint128_u *)(((char *)((void *)v10)) + 256) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 272) = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 280) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 296) = v11;
            v12 = ((char *)((void *)v10)) + 208;
            *(uint32_u *)v12 = (*(uint32_u *)v12 & 0xfffff800) | 0x37;
            if (*(int8_t *)&g_14a955016 >= 0) {
                v13 = atomic_or64((uint64_t)&g_14a955010, 0x80000000000000);
            }
            if ((*(uint64_u *)&g_14a955090 & 0x80000000000000) == 0) {
                v14 = atomic_or64((uint64_t)&g_14a955090, 0x80000000000000);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
