#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142075770.h"
#include "americas/src/sub_story/game/system/system_143ae1990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"

void sub_142075770(struct s_142075770_0 *a1)
{
    uint32_t v1, v2, v3, v5, v8, v18, v21;
    void *v4, *v6, *v7, *v10, *v14, *v16, *v17, *v20, *v23, *v24;
    float v9, v13;
    uint64_t v11, v12, v15, v19, v22;

    v1 = a1->f0x14_32;
    v2 = a1->f0x24_32 * v1;
    if (v2 == 0) {
        v3 = v1;
        v4 = NULL;
    } else {
        v4 = (void *)sub_144d9c140(4, (uint64_t)v2 << 3);
        v3 = a1->f0x14_32;
    }
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x18_64;
        v7 = v6 + ((uint64_t)v3 << 2);
        v5 = 0;
        do {
            v8 = a1->f0x24_32;
            if (v8 == 0) goto continue_b10;
            v9 = *(float_u *)v6;
            v10 = (void *)a1->f0x28_64;
            v11 = (uint64_t)v8 << 2;
            v12 = 0;
            do {
                v13 = *(float_u *)(v10 + v12);
                if (!(360.0f >= v13 + v9)) goto continue_b9;
                if (v5 != v2) {
                    v14 = v4 + ((uint64_t)v5 << 3);
                    *(float_u *)v14 = v9;
                    *(float_u *)(v14 + 4) = v13;
                    v5 = v5 + 1;
                }
            continue_b9:
                v12 = v12 + 4;
            } while (v11 != v12);
        continue_b10:
            v6 = v6 + 4;
        } while (v6 != v7);
    }
    v15 = v5;
    qsort(v4, v15, 8, sub_143ae1990);
    a1->f0x34_32 = 0;
    if (a1->f0x30_32 < v5) {
        sub_1454b5fa0((void *)a1 + 48, v5);
    }
    a1->f0x44_32 = 0;
    if (a1->f0x40_32 >= v5) {
        if (v5 == 0) {
            if (v4 == NULL) {
                return;
            }
            sub_144d9c130(v4); return;
        }
    } else {
        sub_1454b5fa0((void *)a1 + 64, v5);
    }
    v16 = v4 + (v15 << 3);
    v17 = v4;
    for (;;) {
        v18 = a1->f0x34_32;
        if (v18 == a1->f0x30_32) {
            sub_1454b5fa0((void *)a1 + 48, (v18 > 1 ? v18 >> 1 : 1) + v18);
            v19 = a1->f0x34_32;
        } else {
            v19 = v18;
        }
        v20 = (void *)a1->f0x38_64;
        a1->f0x34_32 = v19 + 1;
        *(uint32_u *)(v20 + ((uint64_t)(uint32_t)v19 << 2)) = *(uint32_u *)v17;
        v21 = a1->f0x44_32;
        if (v21 == a1->f0x40_32) {
            sub_1454b5fa0((void *)a1 + 64, (v21 > 1 ? v21 >> 1 : 1) + v21);
            v22 = a1->f0x44_32;
        } else {
            v22 = v21;
        }
        v23 = (void *)a1->f0x48_64;
        a1->f0x44_32 = v22 + 1;
        v24 = v17 + 8;
        *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v22 << 2)) = *(uint32_u *)(v17 + 4);
        if (v24 == v16) {
            if (v4 == NULL) {
                return;
            }
            sub_144d9c130(v4); return;
        }
        v17 = v24;
    }
}
