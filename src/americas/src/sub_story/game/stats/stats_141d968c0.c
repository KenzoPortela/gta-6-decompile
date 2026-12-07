#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d968c0.h"
#include "americas/src/sub_story/game/task/ai_142f539a0.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/network/network_145b84800.h"

void sub_141d968c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v20, v26, v36;
    void *v4, *v12, *v15, *v16, *v25, *v29, *v30, *v33, *v37;
    int64_t v7, v8, v10, v11, v13, v19, v21, v22, v23, v24, v27;
    uint32_t v9, v14, v17, v18, v28, v31, v32, v34, v35;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        local_70 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_70;
            do {
                sub_142f53d50(local_50, a1, local_70);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141d968c0(v4, local_70, a3);
                    local_70 = v3;
                    v2 = v3;
                } else {
                    sub_141d968c0(a1, v3, a3);
                    v2 = local_70;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 128) {
                    a2 = (void *)local_70;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = v1 >> 2;
        v6 = v5 - 1;
        local_68 = v1 >> 3;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_68;
            v9 = *(uint32_u *)(a1 + (v8 << 2) - 4);
            v10 = v8 - 1;
            local_68 = v10;
            if (v8 <= v7) {
                v11 = local_68;
                do {
                    v12 = a1 + (v11 << 3);
                    if ((uint8_t)sub_145b84800(*(uint32_u *)(v12 + 8), *(uint32_u *)(v12 + 4)) != 0) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v11 << 2)) = *(uint32_u *)(a1 + (v10 << 2));
                    v11 = v10;
                } while (v11 < v7);
            }
            if (((uint8_t)v1 & 4) == 0 && v10 == v7) {
                v10 = local_60;
                *(uint32_u *)(a1 + (v7 << 2)) = *(uint32_u *)(a1 + (local_58 << 2) - 4);
            }
            if (v10 >= v8) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(uint32_u *)(a1 + (v13 << 2));
                    if ((uint8_t)sub_145b84800(v14, v9) == 0) break;
                    *(uint32_u *)(a1 + (v10 << 2)) = v14;
                    if (v13 < v8) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(uint32_u *)(a1 + (v10 << 2)) = v9;
        } while (v8 > 1);
        v15 = (void *)local_70;
        if ((int64_t)((uint64_t)v15 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            v16 = v15 - 4;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)a1;
            local_70 = (uint64_t)v16;
            v19 = (uint64_t)v16 - (uint64_t)a1;
            v20 = v19 >> 2;
            v21 = v20 - 1;
            *(uint32_u *)v16 = v18;
            v22 = v21 >> 1;
            if (v22 < 1) {
                v23 = 0;
            } else {
                v24 = 0;
                do {
                    v25 = a1 + (v24 << 3);
                    if ((uint8_t)sub_145b84800(*(uint32_u *)(v25 + 8), *(uint32_u *)(v25 + 4)) != 0) {
                        v23 = (v24 << 1) + 1;
                    } else {
                        v23 = (v24 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v24 << 2)) = *(uint32_u *)(a1 + (v23 << 2));
                    v24 = v23;
                } while (v24 < v22);
            }
            if (((uint8_t)v19 & 4) == 0 && v23 == v22) {
                *(uint32_u *)(a1 + (v22 << 2)) = *(uint32_u *)(a1 + (v20 << 2) - 4);
                v23 = v21;
            }
            if (v23 < 1) goto continue_b50;
            for (;;) {
                v26 = v23 - 1;
                v27 = v26 >> 1;
                v28 = *(uint32_u *)(a1 + (v27 << 2));
                if ((uint8_t)sub_145b84800(v28, v17) == 0) break;
                *(uint32_u *)(a1 + (v23 << 2)) = v28;
                if (v26 <= 1) {
                    v23 = 0;
                    break;
                }
                v23 = v27;
            }
        continue_b50:
            v15 = (void *)local_70;
            *(uint32_u *)(a1 + (v23 << 2)) = v17;
        } while (v19 > 4);
        return;
    }
L_b1:
    v29 = a1 + 4;
    if (((v29 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v30 = a1;
    for (;;) {
        v31 = *(uint32_u *)(v30 + 4);
        if ((uint8_t)sub_145b84800(v31, *(uint32_u *)a1) == 0) {
            v32 = *(uint32_u *)(v29 - 4);
            if ((uint8_t)sub_145b84800(v31, v32) == 0) {
                v33 = v29;
            } else {
                v34 = v32;
                v33 = v29;
                do {
                    *(uint32_u *)v33 = v34;
                    v35 = *(uint32_u *)(v33 - 8);
                    v36 = sub_145b84800(v31, v35);
                    v33 = v33 - 4;
                    v34 = v35;
                } while ((uint8_t)v36 != 0);
            }
        } else {
            sub_145744e50(a1, v29, v30 + 8);
            v33 = a1;
        }
        v37 = v29 + 4;
        *(uint32_u *)v33 = v31;
        if (v37 == a2) {
            return;
        }
        v30 = v29;
        v29 = v37;
    }
}
