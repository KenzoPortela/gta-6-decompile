#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b60a0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b6650.h"
#include "americas/src/sub_story/game/audio/audio_1457c2940.h"

void sub_1417b60a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v9, v17, v19, v26, v35;
    void *v2, *v3, *v4, *v12, *v24, *v29, *v30, *v33, *v36;
    int64_t v7, v8, v10, v11, v14, v16, v18, v20, v21, v22, v23, v27;
    uint32_t v13, v25, v32;
    struct s_1417b60a0_36 *v15;
    struct s_1417b60a0_40 *v28;
    struct s_1417b60a0_32 *v31, *v34;
    uint64_t local_78;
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
                sub_1417b63d0(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1417b60a0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_1417b60a0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        v6 = v5 - 1;
        local_70 = v1 >> 4;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_70;
            v9 = *(uint64_u *)(a1 + (v8 << 3) - 8);
            v10 = v8 - 1;
            local_78 = v8;
            local_70 = v10;
            local_68 = v9;
            if (v8 <= v7) {
                v11 = local_70;
                do {
                    v12 = a1 + (v11 << 4);
                    if ((uint8_t)sub_1417b6650(*(uint32_u *)(*(uint64_u *)(v12 + 16) + 12), *(uint32_u *)(*(uint64_u *)(v12 + 8) + 12)) != 0) {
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
            if (v10 >= (int64_t)local_78) {
                v13 = *(uint32_u *)(local_68 + 12);
                for (;;) {
                    v14 = (v10 - 1) >> 1;
                    v15 = *(ptr_u *)(a1 + (v14 << 3));
                    if ((uint8_t)sub_1417b6650(v15->f0xc_32, v13) == 0) break;
                    *(ptr_u *)(a1 + (v10 << 3)) = v15;
                    if (v14 < (int64_t)local_78) {
                        v10 = v14;
                        goto continue_b30;
                    }
                    v10 = v14;
                }
            }
        continue_b30:
            v16 = local_78;
            *(uint64_u *)(a1 + (v10 << 3)) = local_68;
        } while (v16 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v17 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            local_78 = v17;
            v18 = (uint64_t)a2 - (uint64_t)a1;
            v19 = v18 >> 3;
            v20 = v19 - 1;
            v21 = v20 >> 1;
            if (v21 < 1) {
                v22 = 0;
            } else {
                v23 = 0;
                do {
                    v24 = a1 + (v23 << 4);
                    if ((uint8_t)sub_1417b6650(*(uint32_u *)(*(uint64_u *)(v24 + 16) + 12), *(uint32_u *)(*(uint64_u *)(v24 + 8) + 12)) != 0) {
                        v22 = (v23 << 1) + 1;
                    } else {
                        v22 = (v23 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v23 << 3)) = *(uint64_u *)(a1 + (v22 << 3));
                    v23 = v22;
                } while (v23 < v21);
            }
            if (((uint8_t)v18 & 8) == 0 && v22 == v21) {
                *(uint64_u *)(a1 + (v21 << 3)) = *(uint64_u *)(a1 + (v19 << 3) - 8);
                v22 = v20;
            }
            if (v22 < 1) goto continue_b50;
            v25 = *(uint32_u *)(local_78 + 12);
            for (;;) {
                v26 = v22 - 1;
                v27 = v26 >> 1;
                v28 = *(ptr_u *)(a1 + (v27 << 3));
                if ((uint8_t)sub_1417b6650(v28->f0xc_32, v25) == 0) break;
                *(ptr_u *)(a1 + (v22 << 3)) = v28;
                if (v26 <= 1) {
                    v22 = 0;
                    break;
                }
                v22 = v27;
            }
        continue_b50:
            *(uint64_u *)(a1 + (v22 << 3)) = local_78;
        } while (v18 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v29 = a1 + 8;
    if (v29 == a2) {
        return;
    }
    v30 = a1;
    for (;;) {
        v31 = *(ptr_u *)(v30 + 8);
        v32 = v31->f0xc_32;
        if ((uint8_t)sub_1417b6650(v32, *(uint32_u *)(*(uint64_u *)a1 + 12)) != 0) {
            sub_140301860(a1, v29, v30 + 16);
            v33 = a1;
        } else {
            v34 = *(ptr_u *)(v29 - 8);
            v35 = sub_1417b6650(v32, v34->f0xc_32);
            v33 = v29;
            while ((uint8_t)v35 != 0) {
                *(ptr_u *)v33 = v34;
                v34 = *(ptr_u *)(v33 - 16);
                v35 = sub_1417b6650(v32, v34->f0xc_32);
                v33 = v33 - 8;
            }
        }
        v36 = v29 + 8;
        *(ptr_u *)v33 = v31;
        if (v36 == a2) {
            return;
        }
        v30 = v29;
        v29 = v36;
    }
}

void sub_1417b63d0(struct s_1417b63d0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v6, *v9, *v10, *v15, *v19, *v21;
    uint32_t v4, v5, v7, v8, v12, v13, v17, v18;
    struct s_1417b63d0_34 *v11;
    uint64_t v14, v20, v23, v24, v25, v26;
    struct s_1417b63d0_32 *v16;
    bool v22;

    v1 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    sub_1457c2940(a2, v1, a3 - 8);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = v2 - 8;
        v4 = *(uint32_u *)(*(uint64_u *)v2 + 12);
        v5 = *(uint32_u *)(*(uint64_u *)v3 + 12);
        if ((uint8_t)sub_1417b6650(v5, v4) != 0) break;
        if ((uint8_t)sub_1417b6650(v4, v5) != 0) break;
        v2 = v3;
    }
    v6 = v1 + 8;
    while ((uint64_t)v6 < (uint64_t)a3) {
        v7 = *(uint32_u *)(*(uint64_u *)v6 + 12);
        v8 = *(uint32_u *)(*(uint64_u *)v2 + 12);
        if ((uint8_t)sub_1417b6650(v7, v8) != 0) break;
        if ((uint8_t)sub_1417b6650(v8, v7) != 0) break;
        v6 = v6 + 8;
    }
    v9 = v2;
    v10 = v6;
    for (;;) {
        if ((uint64_t)v6 < (uint64_t)a3) {
            v11 = *(ptr_u *)v6;
            v12 = *(uint32_u *)(*(uint64_u *)v2 + 12);
            v13 = v11->f0xc_32;
            if ((uint8_t)sub_1417b6650(v12, v13) == 0) {
                if ((uint8_t)sub_1417b6650(v13, v12) != 0) goto L_1417b64c6;
                if (v6 == v10) {
                    v10 = v10 + 8;
                } else {
                    v14 = *(uint64_u *)v10;
                    *(ptr_u *)v10 = v11;
                    *(uint64_u *)v6 = v14;
                    v10 = v10 + 8;
                }
            }
            v6 = v6 + 8;
            continue;
        }
    L_1417b64c6:
        if ((uint64_t)v9 > (uint64_t)a2) {
            for (;;) {
                v15 = v9 - 8;
                v16 = *(ptr_u *)v15;
                v17 = *(uint32_u *)(*(uint64_u *)v2 + 12);
                v18 = v16->f0xc_32;
                if ((uint8_t)sub_1417b6650(v18, v17) == 0) {
                    if ((uint8_t)sub_1417b6650(v17, v18) != 0) break;
                    v19 = v2 - 8;
                    if (v9 == v2) {
                        v2 = v19;
                    } else {
                        v20 = *(uint64_u *)v19;
                        *(ptr_u *)v19 = v16;
                        *(uint64_u *)v15 = v20;
                        v2 = v19;
                    }
                }
                if ((uint64_t)v15 <= (uint64_t)a2) {
                    v21 = v2;
                    goto L_b21;
                }
                v9 = v15;
            }
        }
        v15 = v9;
        v21 = v2;
    L_b21:
        v22 = v6 != a3;
        if (!v22 && v15 == a2) {
            a1->f0x0_64 = (uint64_t)v21;
            a1->f0x8_64 = (uint64_t)v10;
            return;
        }
        if (v15 == a2) {
            v23 = *(uint64_u *)v21;
            if (v10 != v6) {
                *(uint64_u *)v21 = *(uint64_u *)v10;
                *(uint64_u *)v10 = v23;
                v23 = *(uint64_u *)v21;
            }
            *(uint64_u *)v21 = *(uint64_u *)v6;
            *(uint64_u *)v6 = v23;
            v6 = v6 + 8;
            v2 = v21 + 8;
            v9 = a2;
            v10 = v10 + 8;
        } else {
            v9 = v15 - 8;
            if (v22) {
                v24 = *(uint64_u *)v6;
                *(uint64_u *)v6 = *(uint64_u *)v9;
                *(uint64_u *)v9 = v24;
                v6 = v6 + 8;
                v2 = v21;
            } else {
                v2 = v21 - 8;
                v25 = *(uint64_u *)v2;
                if (v15 != v21) {
                    v26 = *(uint64_u *)v9;
                    *(uint64_u *)v9 = v25;
                    *(uint64_u *)v2 = v26;
                    v25 = v26;
                }
                v10 = v10 - 8;
                *(uint64_u *)v2 = *(uint64_u *)v10;
                *(uint64_u *)v10 = v25;
            }
        }
    }
}
