#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d1940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

void *sub_1406d1940(struct s_1406d1940_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v15, v17, v19, v20, v22, v23, v24;
    struct s_1406d1940_32 *v2;
    void *v6, *v7, *v13, *v18, *v21;
    struct s_1406d1940_35 *v9;
    struct s_1406d1940_33 *v14;
    struct s_1406d1940_34 *v16;

    v1 = a1->f0x180_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_149df7ab0;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = v6 + v3 * v2->f0x8_32;
                    if (*(int32_u *)(v7 + 100) >= 2 && *(int32_u *)(v7 + 136) >= 1) {
                        return v7;
                    }
                }
            }
        }
    }
    v8 = a1->f0x184_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_149df7ab0;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) <= 0x1ffff) {
            v12 = v9->f0x30_32;
            if ((v11 & v12) == v12) {
                v13 = (void *)v9->f0x0_64;
                if (v13 != NULL) {
                    v7 = v13 + v10 * v9->f0x8_32;
                    if (*(int32_u *)(v7 + 100) >= 2) {
                        if (*(int32_u *)(v7 + 136) > 0) {
                            return v7;
                        }
                    }
                }
            }
        }
    }
    v14 = (struct s_1406d1940_33 *)sub_140e8f270(a1->f0x88_64, a1->f0x19a_8, 0);
    if (v14 == NULL) {
        return NULL;
    }
    v15 = v14->f0xe8_32;
    if (v15 == 0x1ffff) {
        return NULL;
    }
    v16 = *(ptr_u *)&g_149df7ab0;
    v17 = v15 & 0x1ffff;
    v18 = (void *)v16->f0x28_64;
    v19 = *(uint32_u *)(v18 + ((uint64_t)v17 << 2));
    if ((v15 ^ v19) > 0x1ffff || (v20 = v16->f0x30_32, (v19 & v20) != v20)) {
        return NULL;
    }
    v21 = (void *)v16->f0x0_64;
    if (v21 != NULL) {
        v22 = v16->f0x8_32;
        v23 = v17 * v22;
        v7 = v21 + v23;
        if (*(int32_u *)(v7 + 100) >= 2 && *(int32_u *)(v7 + 136) >= 1) {
            v24 = (v23 / v22) & 0x1ffff;
            a1->f0x180_32 = (*(uint32_u *)(v18 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
            return v7;
        }
    }
    return NULL;
}
