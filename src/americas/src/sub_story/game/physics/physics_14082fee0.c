#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/peds/peds_1407c62f0.h"
#include "americas/src/sub_story/game/system/system_140830040.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/physics/physics_1453f3510.h"

int32_t sub_14082fee0(struct s_14082fee0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t r14;
    uint64_t v1, v2, v10, v11, v14, v18;
    uint16_t v3;
    void *v4, *v6, *v12;
    struct s_14082fee0_32 *v5;
    uint32_t v7, v9, v13, v16, v17;
    struct s_14082fee0_33 *v8;
    struct s_14082fee0_35 *v15;

    v1 = (uint32_t)a2 & 0x3fffffff;
    v2 = (v1 << 7) + (v1 << 3);
    if ((*(uint8_t *)(g_14abc3d1c + v2) & 0x20) != 0) {
        if (*(uint32_u *)(g_14abc3d18 + v2) == 0 && (int32_t)a1->f0x1c_32 >= 0) {
            v3 = a1->f0x80_16;
            if (v3 == 0) {
                return 0;
            }
            v4 = (void *)a1->f0x60_64;
            v5 = (struct s_14082fee0_32 *)a1->f0x50_64;
            v6 = v4 + ((uint64_t)v3 << 3);
            do {
                v7 = *(uint32_u *)v4;
                if ((int32_t)v7 <= -1) goto continue_b10;
                v8 = (struct s_14082fee0_33 *)v5->f0x148_64;
                v9 = v5->f0x144_32;
                if (v9 != 0) {
                    v10 = v9;
                    do {
                        v11 = v10 >> 1;
                        v12 = (void *)v8 + ((v11 + (v10 & 0xfffffffffffffffe)) << 3);
                        v13 = *(uint32_u *)(v12 + 20);
                        v10 = v13 > v7 ? v11 : ~v11 + v10;
                        v8 = (struct s_14082fee0_33 *)(v13 <= v7 ? (uint64_t)v12 + 24 : (uint64_t)v8);
                    } while ((int64_t)v10 > 0);
                }
                v14 = v7 - v8->f0x10_32;
                v15 = (struct s_14082fee0_35 *)(*(uint64_u *)(v8->f0x0_64 + 48) + ((v14 << 7) + (v14 << 3)));
                if ((int32_t)v15->f0x6c_32 < 0) {
                    v15 = *(ptr_u *)(sub_143345820(v15) + 8);
                    a2 = (uint32_t)a2;
                }
                if (v15->f0x34_32 == (uint32_t)a2) {
                    v16 = a3 + *(uint32_u *)(v4 + 4);
                    goto L_b3;
                }
            continue_b10:
                v4 = v4 + 8;
                r14 = 0;
            } while (v4 != v6);
            return 0;
        }
    }
    v17 = (uint32_t)sub_1453f3510(a1, (uint32_t)a2, 0, a3);
    if (v17 == -1) {
        return 0;
    }
    v16 = v17;
    r14 = 0;
L_b3:
    v18 = *(uint64_u *)(a1->f0x58_64 + ((uint64_t)v16 << 3));
    if (v18 == -1) {
        return 0;
    }
    sub_140830040(v18, a1->f0x50_64, a4 + 8, a4, a4 + 4);
    return (r14 & 0xffffffffffffff00) | 1;
}
