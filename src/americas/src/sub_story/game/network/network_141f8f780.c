#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f8f780.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_140d56b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"

void sub_141f8f780(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v9, v17, v23, v31;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v29, *v32;
    int64_t v7, v8, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    struct s_140d56b20_0 *v14;
    struct s_140d56b20_1 *v15;
    struct s_140d56b20_0 *v25;
    struct s_140d56b20_0 *v28, *v30;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1425df9e0(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141f8f780(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141f8f780(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        v6 = v5 - 1;
        local_68 = v1 >> 4;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_68;
            v9 = *(uint64_u *)(a1 + (v8 << 3) - 8);
            v10 = v8 - 1;
            local_68 = v10;
            local_70 = v9;
            if (v8 <= v7) {
                v11 = local_68;
                do {
                    v12 = a1 + (v11 << 4);
                    if ((uint8_t)sub_140d56b20(*(uint64_u *)(v12 + 16), *(uint64_u *)(v12 + 8)) != 0) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v11 << 3)) = *(uint64_u *)(a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v7);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v7) {
                v10 = local_60;
                *(uint64_u *)(a1 + (v7 << 3)) = *(uint64_u *)(a1 + (local_58 << 3) - 8);
            }
            if (v10 >= v8) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(ptr_u *)(a1 + (v13 << 3));
                    if ((uint8_t)sub_140d56b20(v14, local_70) == 0) break;
                    *(ptr_u *)(a1 + (v10 << 3)) = v14;
                    if (v13 < v8) {
                        v10 = v13;
                        goto continue_b30;
                    }
                    v10 = v13;
                }
            }
        continue_b30:
            *(uint64_u *)(a1 + (v10 << 3)) = local_70;
        } while (v8 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v15 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            local_70 = v18;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = a1 + (v21 << 4);
                    if ((uint8_t)sub_140d56b20(*(uint64_u *)(v22 + 16), *(uint64_u *)(v22 + 8)) != 0) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v21 << 3)) = *(uint64_u *)(a1 + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                v20 = local_70;
                *(uint64_u *)(a1 + (v19 << 3)) = *(uint64_u *)(a1 + (v17 << 3) - 8);
            }
            if (v20 < 1) goto continue_b48;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(ptr_u *)(a1 + (v24 << 3));
                if ((uint8_t)sub_140d56b20(v25, v15) == 0) break;
                *(ptr_u *)(a1 + (v20 << 3)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b48:
            *(ptr_u *)(a1 + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v26 = a1 + 8;
    if (v26 == a2) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(ptr_u *)(v27 + 8);
        if ((uint8_t)sub_140d56b20(v28, *(uint64_u *)a1) != 0) {
            sub_140301860(a1, v26, v27 + 16);
            v29 = a1;
        } else {
            v30 = *(ptr_u *)(v26 - 8);
            v31 = sub_140d56b20(v28, v30);
            v29 = v26;
            while ((uint8_t)v31 != 0) {
                *(ptr_u *)v29 = v30;
                v30 = *(ptr_u *)(v29 - 16);
                v31 = sub_140d56b20(v28, v30);
                v29 = v29 - 8;
            }
        }
        v32 = v26 + 8;
        *(ptr_u *)v29 = v28;
        if (v32 == a2) {
            return;
        }
        v27 = v26;
        v26 = v32;
    }
}
