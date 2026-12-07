#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1436009c0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436009c0(void *a1, struct s_1436009c0_1 *a2)
{
    uint64_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v13, *v14, *v18;
    uint32_t v3, v15, v16, v17;
    uint16_t v6;
    int32_t v9;
    int64_t v11, v19;
    struct s_1436009c0_32 *v12;

    if (a2->f0x70_32 != 7) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1 * 24;
        v3 = *(uint32_u *)(v2 + 16);
        v4 = (void *)a2 + (v1 << 4);
        v5 = v4 + 10;
        if (v3 > *(uint16_u *)v5) {
            v6 = *(uint16_u *)(v4 + 8);
            v7 = *(ptr_u *)v4;
            v8 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v3 << 3);
            memcpy(v8, v7, (uint32_t)v6 << 3);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            *(uint16_u *)v5 = v3;
            *(ptr_u *)v4 = v8;
        }
        v9 = *(uint32_u *)(v2 + 8);
        if (v9 < 1) goto L_b10;
        v10 = *(ptr_u *)v2;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + (v11 << 3));
            if (v12 == NULL) goto continue_143600a6b;
            v13 = v4 + 8;
            v14 = *(ptr_u *)v4;
            v15 = *(uint16_u *)v13;
            for (;;) {
                v16 = v12->f0x0_32;
                v17 = v15 + 1;
                *(uint16_u *)v13 = v17;
                v18 = v14 + ((uint64_t)(uint16_t)v15 << 3);
                *(uint32_u *)v18 = v16;
                *(uint32_u *)(v18 + 4) = v12->f0x4_32;
                v12 = (struct s_1436009c0_32 *)v12->f0x8_64;
                if (v12 != NULL) {
                    v15 = v17;
                    continue;
                }
                v19 = (int32_t)v11;
                for (;;) {
                    v11 = v19 + 1;
                    if (v11 >= v9) goto L_b10;
                    v12 = *(ptr_u *)(*(uint64_u *)v2 + (v19 << 3) + 8);
                    if (v12 != NULL) {
                        v15 = v17;
                        break;
                    }
                    v19 = v11;
                }
            }
        continue_143600a6b:
            v11 = v11 + 1;
        } while (v9 != v11);
    L_b10:
        v1 = v1 + 1;
    } while (v1 != 7);
    return;
}
