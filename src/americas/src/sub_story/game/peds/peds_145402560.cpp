#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_14507f850.h"

uint64_t sub_145402560(struct s_145402560_0 *a1)
{
    struct s_1454025c0_0 *v1;

    v1 = (struct s_1454025c0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_1454025c0_0 *)sub_1454025c0(v1, a1);
        a1->f0x8_64 = 0;
        a1->f0x10_32 = 0xffffffff;
    }
    return (uint64_t)v1;
}

void class_146187b70::dtor_7()
{
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    if (this->f0x8_64 != 0) {
        sub_140993770(((struct class_1463b6720 *)(this))); return;
    }
    return;
}

uint64_t sub_1454025c0(struct s_1454025c0_0 *a1, struct s_1454025c0_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v8, v9, v10, v14, v17, v18, v20;
    bool v2, v5;
    void *v6, *v7, *v11, *v13, *v15, *v19;
    uint64_t v12, v21, v22, v23;
    v256_t v16;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    v1 = atomic_cas32((uint64_t)&a1->f0x7c_32, 0, 1);
    v2 = v1 == 0;
    if (__builtin_expect(!!((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1), 0)) {
        v3 = 8;
        for (;;) {
            *(uint32_u *)&local_8[4] = 0;
            for (;;) {
                if (*(uint32_u *)&local_8[4] >= v3) break;
                *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
            }
            v4 = atomic_cas32((uint64_t)&a1->f0x7c_32, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
        }
    }
    v6 = ((char *)((void *)a1)) + 112;
    for (;;) {
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) break;
        if (v7 == a2) {
            *(uint64_u *)v6 = *(uint64_u *)v7;
            *(uint64_u *)v7 = 0;
            break;
        }
        v6 = v7;
    }
    v8 = a1->f0x54_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = (void *)a1->f0x58_64;
            v12 = v9;
            v13 = ((char *)(v11)) + v12 * 48;
            if (*(uint32_u *)(((char *)(v13)) + 36) != a2->f0x10_32) goto continue_b8;
            v14 = v10 - 1;
            if (__builtin_expect(!!(v14 != v9), 0)) {
                v15 = ((char *)(v11)) + (uint64_t)v14 * 48;
                v16 = *(v256_u *)v15;
                *(v256_u *)(((char *)(v13)) + 16) = *(v256_u *)(((char *)(v15)) + 16);
                *(v256_u *)v13 = v16;
                v12 = a1->f0x54_32 - 1;
            }
            a1->f0x54_32 = v12;
            v9 = v9 - 1;
            v10 = v12;
        continue_b8:
            v17 = v9 + 1;
            v9 = v17;
        } while (v9 < v10);
    }
    v18 = a1->f0x64_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x68_64;
        v21 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
        v20 = a2->f0x10_32;
        v22 = 0;
        for (;;) {
            v23 = (uint64_t)v19 + v22 + 72;
            if (__builtin_expect(!!(*(uint32_u *)v23 == v20), 0)) {
                *(uint32_u *)v23 = 0xffffffff;
            }
            v22 = v22 + 80;
            if (v21 == v22) break;
        }
    }
    *(uint128_u *)a2 = 0;
    a1->f0x7c_32 = 0;
    return *(uint64_u *)local_8;
}
