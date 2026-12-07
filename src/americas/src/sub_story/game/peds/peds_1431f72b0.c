#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"

uint64_t sub_1431f72b0(struct s_1431f72b0_0 *a1, uint32_t a2)
{
    struct s_1431f72b0_32 *v1;
    uint64_t v2, v6, v7, v11, v15, v16;
    uint8_t v3, v4, v13;
    void *v5, *v8, *v10, *v14, *v17;
    uint32_t v9;
    struct s_1431f72b0_33 *v12;

    v1 = (struct s_1431f72b0_32 *)a1->f0x6b0_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x102_8;
        if (v4 == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v5 = (void *)v1->f0xe8_64;
            v6 = (uint32_t)v4 << 4;
            v7 = 0;
            v2 = 0;
            v3 = 0;
            do {
                v8 = v5 + v7;
                if (__builtin_expect(!!(*(uint32_u *)(v8 + 8) == a2), 0)) {
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | *(uint8_t *)(v8 + 13));
                    v3 = v3 | *(uint8_t *)(v8 + 14);
                }
                v7 = v7 + 16;
            } while (v6 != v7);
        }
    }
    v9 = a1->f0x414c_32;
    if (v9 != 0) {
        v10 = (void *)a1 + 9760;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + v11 * 184 + 8);
            if (v12 == NULL) goto continue_b16;
            v13 = v12->f0x102_8;
            if (v13 == 0) goto continue_b16;
            v14 = (void *)v12->f0xe8_64;
            v15 = (uint32_t)v13 << 4;
            v16 = 0;
            do {
                v17 = v14 + v16;
                if (*(uint32_u *)(v17 + 8) == a2) {
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | *(uint8_t *)(v17 + 13));
                    v3 = v3 | *(uint8_t *)(v17 + 14);
                }
                v16 = v16 + 16;
            } while (v15 != v16);
        continue_b16:
            v11 = v11 + 1;
        } while (v11 != v9);
    }
    if (((uint8_t)v2 & 1) != 0) {
        sub_140a00ca0(a1);
    }
    if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
        return   v2;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140fc8c50)(a1);
}
