#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1453c3f50.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_1404304a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/network/network_145f02b00.h"

void sub_1453c3f50(struct s_1453c3f50_0 *a1, struct s_1453c3f50_1 *a2)
{
    uint32_t v1, v2, v10, v12, v17;
    struct s_1453c3f50_32 *v3;
    int32_t v4;
    void *v5, *v16;
    int64_t v6, v11;
    struct s_1453c3f50_33 *v7;
    uint64_t v8, v9, v13, v15;
    uint16_t v14;

    v1 = 0;
    do {
        if ((uint8_t)sub_1407888e0(v1) == 0) goto L_b3;
        v2 = a1->f0x8_32;
        if (v2 == 0) goto L_b3;
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v1 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x20_64) {
            if (v1 != v3->f0x0_32) continue;
            if (v3->f0x18_32 == 0) break;
            v4 = v3->f0x10_32;
            if (v4 >= 1) {
                v5 = (void *)v3->f0x8_64;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v5 + (v6 << 3));
                    if (v7 == NULL) goto continue_1453c3fcd;
                    v8 = 0;
                    for (;;) {
                        v9 = strlen(v7->f0x8_64);
                        v7 = (struct s_1453c3f50_33 *)v7->f0x10_64;
                        v10 = v8 + v9 + 1;
                        if (v7 != NULL) {
                            v8 = v10;
                            continue;
                        }
                        v11 = (int32_t)v6;
                        do {
                            v6 = v11 + 1;
                            if (v6 < v4) goto continue_1453c4067;
                            if (v10 == -1) goto L_b3;
                            v12 = v10;
                            goto L_b15;
                        continue_1453c4067:
                            v7 = *(ptr_u *)(v5 + (v11 << 3) + 8);
                            v11 = v6;
                        } while (v7 == NULL);
                        v8 = v10;
                    }
                continue_1453c3fcd:
                    v6 = v6 + 1;
                } while (v4 != v6);
            }
            v12 = 0;
        L_b15:
            v13 = sub_14407fd40(v1);
            v14 = a2->f0x8_16;
            if (v14 != a2->f0xa_16) {
                v15 = v14;
            } else {
                sub_145f02b00(a2, (uint64_t)v14 + 16, v14);
                v15 = a2->f0x8_16;
            }
            v16 = (void *)a2->f0x0_64;
            v17 = (v12 & 0xfffffff0) + 16;
            a2->f0x8_16 = v15 + 1;
            *(uint32_u *)(v16 + ((uint64_t)(uint16_t)v15 << 3)) = v13;
            *(uint32_u *)(v16 + ((uint64_t)(uint16_t)v15 << 3) + 4) = v17;
            a2->f0x10_32 = a2->f0x10_32 + v17;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404305a0)(v1, __noarg)   != 0) break;
            a2->f0x14_32 = a2->f0x14_32 + v17;
            break;
        }
    L_b3:
        v1 = v1 + 1;
    } while (v1 != 31);
    return;
}
