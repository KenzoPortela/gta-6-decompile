#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9c4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int32_t sub_143e9c4f0(uint32_t a1, uint32_t a2, struct s_143e9c4f0_2 *a3)
{
    struct s_143e9c4f0_32 *v1;
    uint64_t v2, v8, v9, v11, v18, v19, v20, v21, v22, v27, v28, v30, v37, v38, v39, v41, v42, v45;
    uint32_t v3, v6, v7, v13, v25, v26, v32, v40;
    uint16_t v4;
    struct s_143e9c4f0_33 *v5;
    void *v10, *v12, *v14, *v16, *v29, *v31, *v33, *v35, *v44, *v46;
    struct s_1451a42f0_0 *v15;
    struct s_143e9c4f0_34 *v17, *v23;
    struct s_143e9c4f0_35 *v24;
    struct s_1451a42f0_0 *v34;
    struct s_143e9c4f0_36 *v36, *v43;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_143e9c4f0_32 *)sub_1433397f0(*(uint64_u *)&g_14abb9aa8, a1);
    if ((((int32_t)a2 < 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_16 <= a2) {
        return 0;
    }
    v2 = v1->f0x18_64 + (uint64_t)a2 * 48;
    v3 = *(uint32_u *)v2;
    a3->f0x0_32 = v3;
    a3->f0x4_32 = v3;
    a3->f0x8_8 = *(uint8_t *)(v2 + 4);
    v4 = *(uint16_u *)(v2 + 6);
    a3->f0xc_32 = v4;
    a3->f0x10_32 = *(uint8_t *)(v2 + 8);
    a3->f0x14_32 = a2;
    ((int32_t (*)(FD_ANYARGS))sub_144f61f00)(&local_44, (uint8_t)v4);
    v5 = (struct s_143e9c4f0_33 *)sub_144f61f30(local_44);
    local_50 = 0xe93811aa65ad5425;
    v6 = v5->f0x248_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        v8 = v5->f0x250_64;
        v9 = v7 & 0x65ad5425;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint64_u *)v10;
        if (v11 != 0xe93811aa65ad5425 && v11 != 0) {
            v12 = (void *)(v8 + 16);
            do {
                v9 = (uint32_t)(((v9 << 4) + (uint64_t)v12 - v8) >> 4) & v7;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
            } while (v11 != 0 && v11 != 0xe93811aa65ad5425);
        }
        if (v11 != 0) {
            v13 = ((uint64_t)v10 - v8) >> 4;
            for (;;) {
                if (v6 == v13) break;
                v14 = (void *)(v8 + ((uint64_t)v13 << 4));
                if (*(uint64_u *)v14 == 0) goto continue_143e9c61c;
                if (v13 == v6) break;
                v15 = *(ptr_u *)(v14 + 8);
                if (v15 != NULL) goto L_b21;
                goto L_b27;
            continue_143e9c61c:
                v13 = v13 + 1;
            }
        }
    }
    v15 = (struct s_1451a42f0_0 *)sub_140c275f0(v5->f0x270_64, 0xe93811aa65ad5425);
    if (v15 != NULL) {
        sub_140c27880((void *)v5 + 584, local_40, &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v15;
        }
    L_b21:
        v16 = (void *)(v2 + 36);
        v17 = (struct s_143e9c4f0_34 *)sub_140aeb590(*(uint32_u *)v16, 0, v15);
        a3->f0x18_64 = (uint64_t)v17;
        v18 = *(uint64_u *)&g_14abce178;
        if (((v18 + 0x1fffff >= (uint64_t)v17) & (v18 <= (uint64_t)v17)) == 1) {
            v19 = *(uint64_u *)&g_14abce1e8;
            v20 = (uint64_t)&a3->f0x18_64 - v19;
            if (((v20 > 0xffffff) | ((uint64_t)&a3->f0x18_64 < v19)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v20 >> 9)) = 1;
            }
        }
        if (*(uint32_u *)v16 != 0) {
            v21 = 0;
            v22 = 0;
            do {
                v23 = (struct s_143e9c4f0_34 *)a3->f0x18_64;
                sub_143e9c910((void *)v23 + v23->f0x10_32 * (uint32_t)v22 + 40, *(uint64_u *)(v2 + 40) + v21);
                v22 = v22 + 1;
                v21 = v21 + 48;
            } while (v22 < *(uint32_u *)v16);
        }
    }
L_b27:
    sub_144f61f00(&local_44);
    v24 = (struct s_143e9c4f0_35 *)sub_144f61f30(local_44);
    local_50 = 0xaf796950cf971903;
    v25 = v24->f0x248_32;
    if (v25 != 0) {
        v26 = v25 - 1;
        v27 = v24->f0x250_64;
        v28 = v26 & 0xcf971903;
        v29 = (void *)(v27 + (v28 << 4));
        v30 = *(uint64_u *)v29;
        if (v30 != 0xaf796950cf971903 && v30 != 0) {
            v31 = (void *)(v27 + 16);
            do {
                v28 = (uint32_t)(((v28 << 4) + (uint64_t)v31 - v27) >> 4) & v26;
                v29 = (void *)(v27 + (v28 << 4));
                v30 = *(uint64_u *)v29;
            } while (v30 != 0 && v30 != 0xaf796950cf971903);
        }
        if (v30 != 0) {
            v32 = ((uint64_t)v29 - v27) >> 4;
            for (;;) {
                if (v25 == v32) break;
                v33 = (void *)(v27 + ((uint64_t)v32 << 4));
                if (*(uint64_u *)v33 == 0) goto continue_143e9c7d0;
                if (v32 == v25) break;
                v34 = *(ptr_u *)(v33 + 8);
                if (v34 != NULL) goto L_b43;
                return ((uint64_t)v24 & 0xffffffffffffff00) | 1;
            continue_143e9c7d0:
                v32 = v32 + 1;
            }
        }
    }
    v34 = (struct s_1451a42f0_0 *)sub_140c275f0(v24->f0x270_64, 0xaf796950cf971903);
    if (v34 == NULL) {
        return ((uint64_t)v24 & 0xffffffffffffff00) | 1;
    }
    sub_140c27880((void *)v24 + 584, local_40, &local_50);
    if (*(uint8_t *)&local_40[16] != 1) {
        v24 = (void *)v24 + 584;
    } else {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v34;
        v24 = (void *)v24 + 584;
    }
L_b43:
    v35 = (void *)(v2 + 20);
    v36 = (struct s_143e9c4f0_36 *)sub_140aeb590(*(uint32_u *)v35, 0, v34);
    a3->f0x20_64 = (uint64_t)v36;
    v37 = *(uint64_u *)&g_14abce178;
    if (((v37 + 0x1fffff >= (uint64_t)v36) & (v37 <= (uint64_t)v36)) == 1) {
        v38 = *(uint64_u *)&g_14abce1e8;
        v39 = (uint64_t)&a3->f0x20_64 - v38;
        if (((v39 > 0xffffff) | ((uint64_t)&a3->f0x20_64 < v38)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v39 >> 9)) = 1;
        }
    }
    v40 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)v35 == 0) {
        return v40;
    }
    v41 = 8;
    v42 = 0;
    do {
        v43 = (struct s_143e9c4f0_36 *)a3->f0x20_64;
        v44 = (void *)(*(uint64_u *)(v2 + 24) + v41);
        v45 = *(uint64_u *)(v44 - 8);
        v46 = (void *)v43 + v43->f0x10_32 * (uint32_t)v42;
        *(uint64_u *)(v46 + 40) = v45;
        sub_143e9ccc0(v46 + 48, v44, v45 >> 32);
        v42 = v42 + 1;
        v41 = v41 + 32;
    } while (v42 < *(uint32_u *)v35);
    return v40;
}

void sub_143e9c910(struct s_143e9c910_0 *a1, struct s_143e9c910_1 *a2)
{
    struct s_143e9c910_32 *v1;
    uint32_t v2, v3, v9, v19, v20, v26;
    uint64_t v4, v5, v7, v13, v14, v15, v16, v21, v22, v24, v30, v31, v32, v33, v34, v37;
    void *v6, *v8, *v10, *v23, *v25, *v27, *v36, *v38;
    struct s_1451a42f0_0 *v11;
    struct s_143e9c910_33 *v12, *v17;
    struct s_143e9c910_34 *v18;
    struct s_1451a42f0_0 *v28;
    struct s_143e9c910_35 *v29, *v35;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0xc_32 = a2->f0xa_16;
    sub_144f61f00(&local_44);
    v1 = (struct s_143e9c910_32 *)sub_144f61f30(local_44);
    local_50 = 0xe93811aa65ad5425;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x65ad5425;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xe93811aa65ad5425) {
            if (v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xe93811aa65ad5425);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143e9c9e7;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                goto L_b22;
            continue_143e9c9e7:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xe93811aa65ad5425);
    if (v11 != NULL) {
        sub_140c27880((void *)v1 + 584, local_40, &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
        }
    L_b16:
        v12 = (struct s_143e9c910_33 *)sub_140aeb590(a2->f0x24_32, 0, v11);
        a1->f0x10_64 = (uint64_t)v12;
        v13 = *(uint64_u *)&g_14abce178;
        if (((v13 + 0x1fffff >= (uint64_t)v12) & (v13 <= (uint64_t)v12)) == 1) {
            v14 = *(uint64_u *)&g_14abce1e8;
            v15 = (uint64_t)&a1->f0x10_64 - v14;
            if (((v15 > 0xffffff) | ((uint64_t)&a1->f0x10_64 < v14)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
            }
        }
        if (a2->f0x24_32 != 0) {
            v16 = 0;
            do {
                v17 = (struct s_143e9c910_33 *)a1->f0x10_64;
                sub_143e9c910((void *)v17 + v17->f0x10_32 * (uint32_t)v16 + 40, *(uint64_u *)(a2->f0x28_64 + (v16 << 3)));
                v16 = v16 + 1;
            } while (v16 < a2->f0x24_32);
        }
    }
L_b22:
    sub_144f61f00(&local_44);
    v18 = (struct s_143e9c910_34 *)sub_144f61f30(local_44);
    local_50 = 0xaf796950cf971903;
    v19 = v18->f0x248_32;
    if (v19 != 0) {
        v20 = v19 - 1;
        v21 = v18->f0x250_64;
        v22 = v20 & 0xcf971903;
        v23 = (void *)(v21 + (v22 << 4));
        v24 = *(uint64_u *)v23;
        if (v24 != 0xaf796950cf971903) {
            if (v24 != 0) {
                v25 = (void *)(v21 + 16);
                do {
                    v22 = (uint32_t)(((v22 << 4) + (uint64_t)v25 - v21) >> 4) & v20;
                    v23 = (void *)(v21 + (v22 << 4));
                    v24 = *(uint64_u *)v23;
                } while (v24 != 0 && v24 != 0xaf796950cf971903);
            }
        }
        if (v24 != 0) {
            v26 = ((uint64_t)v23 - v21) >> 4;
            for (;;) {
                if (v19 == v26) break;
                v27 = (void *)(v21 + ((uint64_t)v26 << 4));
                if (*(uint64_u *)v27 == 0) goto continue_143e9cb83;
                if (v26 == v19) break;
                v28 = *(ptr_u *)(v27 + 8);
                if (v28 != NULL) goto L_b38;
                return;
            continue_143e9cb83:
                v26 = v26 + 1;
            }
        }
    }
    v28 = (struct s_1451a42f0_0 *)sub_140c275f0(v18->f0x270_64, 0xaf796950cf971903);
    if (v28 == NULL) {
        return;
    }
    sub_140c27880((void *)v18 + 584, local_40, &local_50);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v28;
    }
L_b38:
    v29 = (struct s_143e9c910_35 *)sub_140aeb590(a2->f0x14_32, 0, v28);
    a1->f0x18_64 = (uint64_t)v29;
    v30 = *(uint64_u *)&g_14abce178;
    if (((v30 + 0x1fffff >= (uint64_t)v29) & (v30 <= (uint64_t)v29)) == 1) {
        v31 = *(uint64_u *)&g_14abce1e8;
        v32 = (uint64_t)&a1->f0x18_64 - v31;
        if (((v32 > 0xffffff) | ((uint64_t)&a1->f0x18_64 < v31)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v32 >> 9)) = 1;
        }
    }
    if (a2->f0x14_32 == 0) {
        return;
    }
    v33 = 8;
    v34 = 0;
    for (;;) {
        v35 = (struct s_143e9c910_35 *)a1->f0x18_64;
        v36 = (void *)(a2->f0x18_64 + v33);
        v37 = *(uint64_u *)(v36 - 8);
        v38 = (void *)v35 + v35->f0x10_32 * (uint32_t)v34;
        *(uint64_u *)(v38 + 40) = v37;
        sub_143e9ccc0(v38 + 48, v36, v37 >> 32);
        v34 = v34 + 1;
        if (v34 >= a2->f0x14_32) {
            return;
        }
        v33 = v33 + 32;
    }
}

void sub_143e9ccc0(struct s_143e9ccc0_0 *a1, struct s_143e9ccc0_1 *a2, uint32_t a3)
{
    struct s_143e9ccc0_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7, v13, v14, v15, v16, v17;
    void *v6, *v8, *v10;
    struct s_1451a42f0_0 *v11;
    struct s_143e9ccc0_33 *v12, *v18;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a3;
    a1->f0x8_8 = a2->f0x6_8;
    a1->f0xc_32 = a2->f0x4_16;
    sub_144f61f00(&local_44);
    v1 = (struct s_143e9ccc0_32 *)sub_144f61f30(local_44);
    local_50 = 0xfeea6a69fe3ae4a5;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xfe3ae4a5;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xfeea6a69fe3ae4a5) {
            if (v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xfeea6a69fe3ae4a5);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143e9cd99;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                return;
            continue_143e9cd99:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfeea6a69fe3ae4a5);
    if (v11 == NULL) {
        return;
    }
    sub_140c27880((void *)v1 + 584, local_40, &local_50);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    }
L_b16:
    v12 = (struct s_143e9ccc0_33 *)sub_140aeb590(a2->f0xc_32, 0, v11);
    a1->f0x10_64 = (uint64_t)v12;
    v13 = *(uint64_u *)&g_14abce178;
    if (((v13 + 0x1fffff >= (uint64_t)v12) & (v13 <= (uint64_t)v12)) == 1) {
        v14 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)&a1->f0x10_64 - v14;
        if (((v15 > 0xffffff) | ((uint64_t)&a1->f0x10_64 < v14)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
        }
    }
    if (a2->f0xc_32 == 0) {
        return;
    }
    v16 = 0;
    v17 = 0;
    for (;;) {
        v18 = (struct s_143e9ccc0_33 *)a1->f0x10_64;
        sub_143e9ceb0((void *)v18 + v18->f0x10_32 * (uint32_t)v17 + 40, a2->f0x10_64 + v16);
        v17 = v17 + 1;
        if (v17 >= a2->f0xc_32) {
            return;
        }
        v16 = v16 + 32;
    }
}

void sub_143e9ceb0(struct s_143e9ceb0_0 *a1, struct s_143e9ceb0_1 *a2)
{
    struct s_143e9ceb0_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7, v13, v14, v15, v16;
    void *v6, *v8, *v10;
    struct s_1451a42f0_0 *v11;
    struct s_143e9ceb0_33 *v12, *v17;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0xc_32 = a2->f0xa_16;
    sub_144f61f00(&local_44);
    v1 = (struct s_143e9ceb0_32 *)sub_144f61f30(local_44);
    local_50 = 0xfeea6a69fe3ae4a5;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xfe3ae4a5;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xfeea6a69fe3ae4a5) {
            if (v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xfeea6a69fe3ae4a5);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143e9cf87;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                return;
            continue_143e9cf87:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfeea6a69fe3ae4a5);
    if (v11 == NULL) {
        return;
    }
    sub_140c27880((void *)v1 + 584, local_40, &local_50);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    }
L_b16:
    v12 = (struct s_143e9ceb0_33 *)sub_140aeb590(a2->f0x14_32, 0, v11);
    a1->f0x10_64 = (uint64_t)v12;
    v13 = *(uint64_u *)&g_14abce178;
    if (((v13 + 0x1fffff >= (uint64_t)v12) & (v13 <= (uint64_t)v12)) == 1) {
        v14 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)&a1->f0x10_64 - v14;
        if (((v15 > 0xffffff) | ((uint64_t)&a1->f0x10_64 < v14)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
        }
    }
    if (a2->f0x14_32 == 0) {
        return;
    }
    v16 = 0;
    for (;;) {
        v17 = (struct s_143e9ceb0_33 *)a1->f0x10_64;
        sub_143e9ceb0((void *)v17 + v17->f0x10_32 * (uint32_t)v16 + 40, *(uint64_u *)(a2->f0x18_64 + (v16 << 3)));
        v16 = v16 + 1;
        if (v16 >= a2->f0x14_32) {
            return;
        }
    }
}
