#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401c34e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d360.h"

void *sub_1401c34e0(struct s_1401c34e0_0 *a1, struct s_1401c34e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3, v4, v5, v6, v18, v19, v20, v21, v22;
    uint8_t v2;
    void *v7, *v8, *v12;
    struct s_1401c34e0_1 *v9, *v10, *v11, *v13, *v15;
    bool v14, v16;
    uint16_t v17;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    local_48 = (uint64_t)a2;
    v3 = (a4 > 7 ? a4 - 8 : 0) + a3;
    v4 = v3 + 7;
    if (v4 > 255) {
        if (v3 < 257) {
            v5 = 13;
        } else if (v3 < 321) {
            v5 = 14;
        } else if (v3 < 401) {
            v5 = 15;
        } else if (v3 < 513) {
            v5 = 16;
        } else if (v3 < 657) {
            v5 = 17;
        } else if (v3 < 833) {
            v5 = 18;
        } else if (v3 < 1073) {
            v5 = 19;
        } else if (v3 < 1329) {
            v5 = 20;
        } else if (v3 < 1777) {
            v5 = 21;
        } else if (v3 < 2289) {
            v5 = 22;
        } else if (v3 < 4017) {
            v5 = 23;
        } else if (v3 < 5361) {
            v5 = 24;
        } else {
            v5 = ((uint64_t)(v3 < 8193) - 1) | 0x19;
        }
    } else {
        v5 = *(uint64_u *)((void *)a1 + (v4 & 0xfffffffffffffff8) + 1984);
    }
    v6 = (v2 == 0 ? (uint64_t)a1 : (uint64_t)a1 + 416) + 272;
    for (;;) {
        v7 = (void *)(v6 + (v5 << 3));
        if (*(uint64_u *)v7 == 0) {
            if ((uint8_t)sub_14551d360(a1, v5, v2) == 0) {
                if (a1->f0xf90_8 == 0) {
                    return NULL;
                }
                a1->f0xf91_8 = 1;
                if (v5 <= 25) {
                    for (;;) {
                        v8 = (void *)(v6 + (v5 << 3));
                        if (*(uint64_u *)v8 != 0) break;
                        if (v5 == 25) {
                            return NULL;
                        }
                        v5 = v5 + 1;
                    }
                    v9 = *(ptr_u *)v8;
                    if (v9 != NULL) goto L_b19;
                }
                return NULL;
            }
        }
        v9 = *(ptr_u *)v7;
        if (v9 == NULL) continue;
    L_b19:
        v10 = (struct s_1401c34e0_1 *)v9->f0x10_64;
        if (v10 == NULL) continue;
        v11 = (struct s_1401c34e0_1 *)v10->f0x0_64;
        if (v11 == NULL) {
            v11 = (struct s_1401c34e0_1 *)v9->f0x28_64;
            v12 = (void *)(v6 + (v5 << 3));
            v13 = (struct s_1401c34e0_1 *)atomic_cas64((uint64_t)v12, (uint64_t)v9, (uint64_t)v11);
            v14 = v9 == v13;
            if ((uint64_t)v9 != (v14 ? (uint64_t)v9 : (uint64_t)v13)) continue;
            v9->f0x10_64 = 0;
            v9->f0x28_64 = 0;
        } else {
            v15 = (struct s_1401c34e0_1 *)atomic_cas64((uint64_t)&v9->f0x10_64, (uint64_t)v10, (uint64_t)v11);
            v16 = v10 == v15;
            if ((uint64_t)v10 != (v16 ? (uint64_t)v10 : (uint64_t)v15)) continue;
        }
        v17 = atomic_add16((uint64_t)&v9->f0x8_16, 1);
        v18 = (uint64_t)v10 + v1;
        if ((v18 & (a4 - 1)) != 0) {
            v19 = -a4 & (a4 + v18 - 1);
            if ((uint64_t)v10 != v19 - v1) {
                v20 = (v19 - v18 - 8) & 0xfffffffffffffff8;
                memset(v10, ((uint64_t)v11 & 0xffffffffffffff00) | 204, v20 + 8);
                v10 = (void *)v10 + v20 + 8;
            }
        }
        v21 = atomic_add64((uint64_t)&a1->f0x8f0_64, v3);
        if (*(uint32_u *)(a1->f0xf98_64 + 0x3a1c) == 0) {
            v22 = atomic_add64((uint64_t)&a1->f0x8f8_64, v3);
        }
        sfence();
        v10->f0x0_64 = (uint64_t)a2;
        break;
    }
    return (void *)v10;
}
