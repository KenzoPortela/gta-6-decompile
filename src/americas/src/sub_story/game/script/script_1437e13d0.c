#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1437e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

int32_t sub_1437e13d0(struct s_1437e13d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7, v13, v14, v19;
    void *v2, *v4, *v8, *v15, *v20;
    uint64_t v3, v6, v10, v11, v12, v17, v18, v22, v23, v24;
    int32_t v9, v16, v21;

    v1 = a1->f0x4c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x50_64;
    v3 = (uint64_t)v1 * 44;
    while (*(uint32_u *)v2 != a2) {
        if (v3 == 44) {
            return 0;
        }
        v2 = v2 + 44;
        v3 = v3 - 44;
    }
    v4 = v2 + 12;
    v5 = *(uint32_u *)v4;
    if ((uint8_t)sub_140de5300((uint8_t)v5) == 0) {
        v6 = v5;
    } else {
        v7 = *(uint32_u *)(v2 + 20);
        v8 = v2 + 24;
        v9 = *(uint32_u *)v8;
        if (((v9 == -1) | (v7 == -1)) != 0) {
            return 0;
        }
        if ((int32_t)v7 >= v9) {
            v6 = v5;
        } else if (v7 >= a1->f0x5c_32) {
            v6 = v5;
        } else {
            v10 = (uint64_t)v7 * 24 + 16;
            v11 = (uint64_t)v7 + 1;
            for (;;) {
                if ((uint8_t)sub_140d8a6f0(*(uint64_u *)(a1->f0x60_64 + v10)) == 0) {
                    return 0;
                }
                if (*(int32_u *)v8 <= (int32_t)v11) break;
                if (v11 < a1->f0x5c_32) {
                    v10 = v10 + 24;
                    v11 = v11 + 1;
                } else {
                    break;
                }
            }
            v6 = *(uint32_u *)v4;
        }
    }
    v12 = sub_140c84380((uint32_t)v6);
    v13 = (v6 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v12 == 0) {
        return v13;
    }
    v14 = *(uint32_u *)(v2 + 28);
    v15 = v2 + 32;
    v16 = *(uint32_u *)v15;
    if (((v16 == -1) | (v14 == -1)) != 0) {
        return 0;
    }
    if ((int32_t)v14 < v16) {
        if (v14 < a1->f0x6c_32) {
            v17 = (uint64_t)v14 * 24 + 16;
            v18 = (uint64_t)v14 + 1;
            for (;;) {
                if ((uint8_t)sub_140d8a6f0(*(uint64_u *)(a1->f0x70_64 + v17)) == 0) {
                    return 0;
                }
                if (*(int32_u *)v15 <= (int32_t)v18) break;
                if (v18 < a1->f0x6c_32) {
                    v17 = v17 + 24;
                    v18 = v18 + 1;
                } else {
                    break;
                }
            }
        }
    }
    v19 = *(uint32_u *)(v2 + 36);
    v20 = v2 + 40;
    v21 = *(uint32_u *)v20;
    if (((v21 == -1) | (v19 == -1)) != 0) {
        return 0;
    }
    if ((int32_t)v19 >= v21) {
        return v13;
    }
    if (v19 >= a1->f0x7c_32) {
        return v13;
    }
    v22 = (uint64_t)v19 * 24 + 16;
    v23 = (uint64_t)v19 + 1;
    for (;;) {
        v24 = sub_140d8a6f0(*(uint64_u *)(a1->f0x80_64 + v22));
        v13 = v24;
        if ((uint8_t)v24 == 0 || *(int32_u *)v20 <= (int32_t)v23) {
            return v13;
        }
        if (v23 < a1->f0x7c_32) {
            v22 = v22 + 24;
            v23 = v23 + 1;
        } else {
            break;
        }
    }
    return v13;
}
