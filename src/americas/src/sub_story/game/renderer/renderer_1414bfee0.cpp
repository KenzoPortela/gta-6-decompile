#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bfee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c0170.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"

int8_t sub_1414bfee0(struct s_1414bfee0_0 *a1, struct s_1414bfee0_1 *a2)
{
    struct s_1414bfee0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v11, v12, v14, v16, v17, v18, v19, v20, v21;
    uint64_t v7, v8, v9, v10, v13;
    struct s_1411e2830_0 *v15;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = (struct s_1414bfee0_32 *)a1->f0x0_64;
    v2 = v1->f0x1c_32;
    if (v2 != 0x8000000b) {
        if (v2 == 0x8000000d) {
            v3 = a2->f0x4_32;
            v4 = v3 + 1;
            a2->f0x4_32 = v4;
            ((struct s_143759130_0 * (*)(FD_ANYARGS))sub_143759130)(((char *)((void *)a2)) + ((uint64_t)v3 << 4) + 8, a1->f0x8_64, (uint8_t)v4);
        } else if (v2 == 0x8000000f) {
            v5 = a2->f0x4_32;
            v6 = v5 + 1;
            a2->f0x4_32 = v6;
            ((struct s_143759160_0 * (*)(FD_ANYARGS))sub_143759160)(((char *)((void *)a2)) + ((uint64_t)v5 << 4) + 8, a1->f0x8_32, (uint8_t)v6);
        } else {
            v7 = v1->f0x10_64;
            if (v7 != 0xfb9ed3d410edb0d9) {
                if (v7 == 0x4738a5fff435b0a4) {
                    v8 = *(uint64_u *)&g_14abce178;
                    local_28 = (uint64_t)a1;
                    if (((v8 + 0x1fffff >= (uint64_t)a1) & (v8 <= (uint64_t)a1)) == 1) {
                        v9 = *(uint64_u *)&g_14abce1e8;
                        v10 = (uint64_t)&local_28 - v9;
                        if (((v10 > 0xffffff) | ((uint64_t)&local_28 < v9)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                            a1 = (struct s_1414bfee0_0 *)local_28;
                            if (a1 == NULL) {
                                return 0;
                            }
                        }
                    }
                    v11 = a2->f0x4_32;
                    v12 = v11 + 1;
                    a2->f0x4_32 = v12;
                    ((struct s_141816da0_0 * (*)(FD_ANYARGS))sub_141816da0)(((char *)((void *)a2)) + ((uint64_t)v11 << 4) + 8, ((char *)((void *)a1)) + 16, v12);
                    return 1;
                }
                if (v7 == 0xab08639282cf5b35) {
                    v13 = a1->f0x10_64;
                    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_3(a1->f0x18_32, a1->f0x1c_32, ((v13 >> 38) & 0xffffffffffffff00) | (((uint8_t)(v13 >> 38) & 0xc) | ((uint8_t)(v13 >> 32) & 3)));
                    v14 = a2->f0x4_32;
                    a2->f0x4_32 = v14 + 1;
                    sub_141816da0(((struct s_140c3f7d0_33 *)(((char *)((void *)a2)) + ((uint64_t)v14 << 4) + 8)), ((struct s_140c3fa10_1 *)(local_20)));
                    *(ptr_u *)local_20 = (void *)&g_1467165d0;
                    v15 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
                    if (v15 == NULL) {
                        return 1;
                    }
                    sub_1411e2830(v15);
                    return 1;
                }
                if (v7 == 0x2fd4dc6b5f7c57a0) {
                    v16 = a2->f0x4_32;
                    a2->f0x4_32 = v16 + 1;
                    ((struct s_143759200_0 * (*)(FD_ANYARGS))sub_143759200)(((char *)((void *)a2)) + ((uint64_t)v16 << 4) + 8, ((char *)((void *)a1)) + 8, 53);
                    return 1;
                }
                return 0;
            }
            v17 = a1->f0x8_32;
            v18 = a2->f0x4_32;
            v19 = v18 + 1;
            a2->f0x4_32 = v19;
            ((struct s_1414c0170_0 * (*)(FD_ANYARGS))sub_1414c0170)(((char *)((void *)a2)) + ((uint64_t)v18 << 4) + 8, v17, (uint8_t)v19);
        }
    } else {
        v20 = a2->f0x4_32;
        v21 = v20 + 1;
        a2->f0x4_32 = v21;
        ((struct s_1414c0120_0 * (*)(FD_ANYARGS))sub_1414c0120)(((char *)((void *)a2)) + ((uint64_t)v20 << 4) + 8, a1->f0x8_32, (uint8_t)v21);
    }
    return 1;
}
