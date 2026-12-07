#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d31100.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/text/text_140b5f970.h"

int8_t sub_140d31100(void)
{
    sub_140d31110();
    return 1;
}

void sub_140d31110(void)
{
    struct s_140d31110_32 *v1, *v3, *v4;
    struct s_140d31110_33 *v2, *v6, *v7, *v8, *v13, *v14;
    v256_t v5, v9, v15;
    uint64_t v10, v12, v16;
    void *v11;

    v1 = *(ptr_u *)&g_14957f170;
    *(uint128_t *)&g_1476b8fb0 = 0;
    *(v256_u *)&g_1476b8f80 = v256(0, 0, 0, 0);
    *(v256_u *)g_1476b8f40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b8f60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b8f90 = v256(0, 0, 0, 0);
    if ((void *)v1 == &g_14940bff0) {
        *(ptr_u *)&g_1476b8fb0 = (void *)&g_14940bff0;
        *(ptr_u *)&g_1476b8fb8 = (void *)&g_14940bff0;
        return;
    }
    v2 = (struct s_140d31110_33 *)&g_14940bff0;
    v3 = v1;
    for (;;) {
    continue_b2:
        if ((v2->f0xc_8 & 1) == 0 || v2->f0x0_64 == 0) {
            v3 = (void *)v3 - 32;
            while ((void *)v3 != v2) {
                v4 = (void *)v3 - 32;
                if ((v3->f0xc_8 & 1) != 0 && v3->f0x0_64 != 0) {
                    v5 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)v3;
                    v2 = (void *)v2 + 32;
                    *(v256_u *)v3 = v5;
                    if ((void *)v2 != v3) goto continue_b2;
                    break;
                }
                v3 = v4;
            }
        } else {
            v2 = (void *)v2 + 32;
            if ((void *)v2 != v3) continue;
        }
        if ((void *)v2 == &g_14940bff0) {
            v6 = (struct s_140d31110_33 *)&g_14940bff0;
        } else {
            v7 = (struct s_140d31110_33 *)&g_14940bff0;
            v6 = v2;
            do {
                if ((v7->f0x18_8 & 4) == 0) goto continue_b14;
                for (;;) {
                    v8 = (void *)v6 - 32;
                    if (v8 == v7) {
                        v6 = v7;
                        goto L_b22;
                    }
                    if ((*(uint8_t *)((void *)v6 - 8) & 4) != 0) {
                        v6 = v8;
                    } else {
                        break;
                    }
                }
                v9 = *(v256_u *)v7;
                *(v256_u *)v7 = *(v256_u *)v8;
                *(v256_u *)v8 = v9;
                v6 = v8;
            continue_b14:
                v7 = (void *)v7 + 32;
            } while (v7 != v6);
        }
    L_b22:
        *(ptr_u *)&g_1476b8fb0 = v6;
        *(ptr_u *)&g_1476b8fb8 = v2;
        v10 = 0;
        v11 = (void *)&g_14940bff0;
        do {
            v12 = v10 << 4;
            *(ptr_u *)(g_1476b8f40 + v12) = v11;
            if (v11 == v6) goto L_b32;
            v13 = v6;
            for (;;) {
                if (((*(uint64_u *)(v11 + 24) >> 30) & 7) == v10) goto continue_b26;
                for (;;) {
                    v14 = (void *)v13 - 32;
                    if (v14 == v11) goto L_b32;
                    if (((*(uint64_u *)((void *)v13 - 8) >> 30) & 7) == v10) {
                        v15 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)v14;
                        *(v256_u *)v14 = v15;
                        v13 = v14;
                        break;
                    }
                    v13 = v14;
                }
            continue_b26:
                v11 = v11 + 32;
                if (v11 == v13) break;
            }
        L_b32:
            *(ptr_u *)(g_1476b8f48 + v12) = v11;
            v10 = v10 + 1;
        } while (v10 != 6);
        *(ptr_u *)&g_1476b8fa0 = v11;
        *(ptr_u *)&g_1476b8fa8 = v6;
        v16 = atomic_add64((uint64_t)&g_14957f170, (uint64_t)v2 - (uint64_t)v1);
        return;
    }
}
