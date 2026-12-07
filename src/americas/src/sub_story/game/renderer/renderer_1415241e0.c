#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415241e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

void *sub_1415241e0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_1415241e0_32 *v1;
    uint32_t v2, v4, v8, v13, v15, v16, v18, v19;
    int32_t v3, v7, v14;
    void *v5, *v9, *v10, *v11;
    uint64_t v6, v12;
    struct s_1415241e0_33 *v17;

    v1 = (struct s_1415241e0_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = (uint32_t)sub_144e92640((void *)v1 + 288, a3);
    if (v2 == -1) {
        return NULL;
    }
    v3 = v1->f0x1a4_32;
    v4 = v2 & 0xffff0000;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (v3 < 1) {
            return NULL;
        }
        v5 = (void *)v1 + 424;
        v6 = (uint32_t)v3;
        do {
            if ((*(uint32_u *)v5 ^ v4) > 255) goto continue_14152436e;
            v7 = *(uint32_u *)(v5 + 4);
            if (((uint32_t)v7 & 0x7fffffff) != 0x6f175677) goto continue_14152436e;
            if (v7 < 0) {
                return NULL;
            }
            v8 = *(uint32_u *)(v5 + 8);
            goto L_b18;
        continue_14152436e:
            v5 = v5 + 16;
            v6 = v6 - 1;
        } while (v6 != 0);
        return NULL;
    }
    if (v3 < 1) {
        return NULL;
    }
    v9 = (void *)v1 + 424;
    v10 = (void *)v1 + 428;
    v11 = v10;
    v12 = 0;
    for (;;) {
        if ((*(uint32_u *)(v11 - 4) ^ v4) >= 256) goto continue_141524251;
        v13 = *(uint32_u *)v11;
        if ((v13 & 0x7fffffff) != 0x4210d548) goto continue_141524251;
        v14 = v13;
    L_b16:
        if (v14 < 0) {
            return NULL;
        }
        v8 = *(uint32_u *)(v9 + (v12 << 4) + 8);
        break;
    continue_141524251:
        v12 = v12 + 1;
        if ((uint32_t)v3 != v12) {
            v11 = v11 + 16;
        } else {
            v12 = 0;
            for (;;) {
                if (__builtin_expect(!!((*(uint32_u *)(v10 - 4) ^ v4) < 256), 0)) {
                    v15 = *(uint32_u *)v10;
                    if ((v15 & 0x7fffffff) == 0x6f175677) {
                        v14 = v15;
                        goto L_b16;
                    }
                }
                v12 = v12 + 1;
                if ((uint32_t)v3 == v12) {
                    return NULL;
                }
                v10 = v10 + 16;
            }
        }
    }
L_b18:
    v16 = v8 & 0x1ffff;
    if (v16 == 0x1ffff) {
        return NULL;
    }
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
    if (v17 == NULL) {
        return NULL;
    }
    v18 = v17->f0x30_32;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v16 << 2));
    return (void *)((((v8 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16 * v17->f0x8_32 + v17->f0x0_64 : 0);
}
