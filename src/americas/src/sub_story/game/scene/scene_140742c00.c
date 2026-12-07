#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140742c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_1402e4dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145df3560.h"

void sub_140742c00(struct s_140742d50_0 *a1)
{
    struct s_140742c00_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v6, v7, v9;
    void *v5, *v8, *v10, *v11;
    uint8_t local_6c[20];
    uint8_t local_58[16];

    sub_140742d50(a1);
    *(ptr_u *)&local_6c[4] = a1;
    *(uint128_t *)local_58 = 0;
    v1 = (struct s_140742c00_32 *)sub_144e3bfa0((void *)a1 + 344);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = (uint64_t)v2 << 3;
        *(uint64_u *)&local_6c[12] = v1->f0x8_64;
        v7 = 0;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            v8 = *(ptr_u *)(*(uint64_u *)&local_6c[12] + v7);
            VCALL(v8, 1)(v8);
            VCALL(v8, 4)(v8, local_6c);
            if (*(uint32_u *)local_6c == 0) goto continue_b6;
            VCALL(v8, 4)(v8, local_6c);
            v9 = v3;
            if (v3 == (uint32_t)v4) {
                v4 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v10 = (void *)sub_144d9c140(4, v4 << 2);
                if (v3 != 0) {
                    memcpy(v10, v5, v9 << 2);
                }
                if (v5 == NULL) {
                    v5 = v10;
                } else {
                    sub_144d9c130(v5);
                    v5 = v10;
                }
            }
            *(uint32_u *)(v5 + (v9 << 2)) = *(uint32_u *)local_6c;
            v3 = v3 + 1;
        continue_b6:
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    v11 = *(ptr_u *)&local_6c[4];
    *(uint32_u *)&local_58[4] = v3;
    *(uint32_u *)local_58 = v4;
    *(ptr_u *)&local_58[8] = v5;
    sub_140742de0(v11 + 280, local_58);
    *(uint32_u *)&local_58[4] = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    return;
}

void sub_140742d50(struct s_140742d50_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    void *v2, *v7, *v8, *v11;
    struct s_140742d50_32 *v5;
    uint64_t v9, v10;

    v1 = a1->f0x184_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x188_64;
        v3 = v1;
        for (;;) {
            if (*(uint32_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint32_u *)v2 = 0;
                a1->f0x184_32 = v4;
                v3 = v4;
            }
            v2 = v2 + 16;
            if (v3 == 0) break;
        }
    }
    v5 = (struct s_140742d50_32 *)sub_144e3bfa0((void *)a1 + 344);
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = (void *)a1 + 384;
    v9 = (uint64_t)v6 << 3;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v7 + v10);
        if (v11 != NULL) {
            VCALL(v11, 15)(v11, v8);
        }
        v10 = v10 + 8;
    } while (v9 != v10);
    return;
}

void sub_140742de0(struct s_140742de0_0 *a1, uint64_t a2)
{
    uint64_t v1, v15, v16, v20, v21, v26, v29, v31, v34, v35, v41, v42, v45, v47, v50;
    uint32_t v2, v3, v4, v5, v7, v9, v12, v22, v24, v27, v28, v33, v37, v40, v43, v44, v49, v52, v53;
    void *v6, *v8, *v10, *v13, *v14, *v23, *v32, *v36, *v48, *v51, *v54;
    struct s_140742de0_40 *v11;
    struct s_140742de0_34 *v17;
    uint16_t v18, v38;
    uint8_t v19;
    struct s_140742de0_36 *v25, *v30;
    struct s_140742de0_37 *v39, *v46;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_58 = a2;
    local_48 = 0;
    sub_145df3560(&local_48);
    v1 = local_48;
    local_50 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(local_58 + 4);
    v3 = v2 * v2;
    if (a1->f0xc_32 < v3) {
        v4 = a1->f0x8_32;
        v5 = (v3 + 31) >> 5;
        if (v5 > v4) {
            v6 = (void *)sub_144f97130(v5 << 2);
            if (v4 == 0) {
                v7 = 0;
            } else {
                v8 = (void *)a1->f0x0_64;
                memcpy(v6, v8, (uint64_t)v4 << 2);
                if (v8 == NULL) {
                    v7 = v4;
                } else {
                    sub_144d9c130(v8);
                    v7 = a1->f0x8_32;
                }
            }
            v9 = (v5 - v7) << 2;
            v10 = v6 + ((uint64_t)v7 << 2);
            if (v9 != 4) {
                memset(v10, 0, v9);
            } else {
                *(uint32_u *)v10 = 0;
            }
            v11 = (struct s_140742de0_40 *)local_58;
            a1->f0x8_32 = v5;
            a1->f0x0_64 = (uint64_t)v6;
            v12 = v11->f0x4_32;
        } else {
            v12 = v2;
        }
        a1->f0xc_32 = v3;
    } else {
        v12 = v2;
    }
    a1->f0x10_32 = v12;
    a1->f0x14_32 = v12;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)a1->f0x0_64;
    v14 = *(ptr_u *)(local_58 + 8);
    v15 = 1;
    v16 = 0;
    do {
        if ((uint32_t)v15 == 0) {
            v15 = 0;
            goto continue_b31;
        }
        v17 = (struct s_140742de0_34 *)local_50;
        v18 = v17->f0x28_16;
        v19 = v17->f0x18_8;
        v20 = (uint32_t)v18 << 5;
        v21 = 0;
        do {
            v22 = a1->f0x14_32 * (uint32_t)v16 + (uint32_t)v21;
            v23 = v13 + ((uint64_t)(v22 >> 5) << 2);
            *(uint32_u *)v23 = *(uint32_u *)v23 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
            if (v19 == 0) {
                if (v18 == 0) goto continue_140743048;
                v24 = *(uint32_u *)(v14 + (v16 << 2));
                v25 = *(ptr_u *)(local_50 + 32);
                v26 = 0;
                while (*(uint32_u *)((void *)v25 + v26) != v24) {
                    v26 = v26 + 32;
                    if (v20 == v26) goto continue_140743048;
                }
                v27 = v24;
            } else {
                if (v18 == 0) goto continue_140743048;
                v28 = *(uint32_u *)(v14 + (v16 << 2));
                v25 = *(ptr_u *)(local_50 + 32);
                v29 = v18;
                v30 = v25;
                do {
                    v31 = v29 >> 1;
                    v32 = (void *)v30 + (v31 << 5);
                    v33 = *(uint32_u *)v32;
                    v29 = v33 >= v28 ? v31 : ~v31 + v29;
                    v30 = (struct s_140742de0_36 *)(v33 < v28 ? (uint64_t)v32 + 32 : (uint64_t)v30);
                } while ((int64_t)v29 > 0);
                if ((uint64_t)v30 == v20 + (uint64_t)v25 || v30->f0x0_32 != v28) goto continue_140743048;
                v27 = v28;
            }
            v34 = v18;
            do {
                v35 = v34 >> 1;
                v36 = (void *)v25 + (v35 << 5);
                v37 = *(uint32_u *)v36;
                v34 = v37 >= v27 ? v35 : ~v35 + v34;
                v25 = (struct s_140742de0_36 *)(v37 < v27 ? (uint64_t)v36 + 32 : (uint64_t)v25);
            } while ((int64_t)v34 > 0);
            v38 = v25->f0x18_16;
            if (v25->f0x8_8 == 0) {
                if (v38 == 0) goto continue_140743048;
                v39 = (struct s_140742de0_37 *)v25->f0x10_64;
                v40 = *(uint32_u *)(v14 + (v21 << 2));
                v41 = 0;
                while (*(uint32_u *)((void *)v39 + (v41 << 3)) != v40) {
                    v41 = v41 + 1;
                    if (v38 == v41) goto continue_140743048;
                }
                v42 = v38;
                v43 = v40;
            } else {
                if (v38 == 0) goto continue_140743048;
                v39 = (struct s_140742de0_37 *)v25->f0x10_64;
                v44 = *(uint32_u *)(v14 + (v21 << 2));
                v45 = v38;
                v46 = v39;
                do {
                    v47 = v45 >> 1;
                    v48 = (void *)v46 + (v47 << 3);
                    v49 = *(uint32_u *)v48;
                    v45 = v49 >= v44 ? v47 : ~v47 + v45;
                    v46 = (struct s_140742de0_37 *)(v49 < v44 ? (uint64_t)v48 + 8 : (uint64_t)v46);
                } while ((int64_t)v45 > 0);
                if ((uint64_t)v46 == (uint64_t)v39 + ((uint64_t)v38 << 3) || v46->f0x0_32 != v44) goto continue_140743048;
                v42 = v38;
                v43 = v44;
            }
            do {
                v50 = v42 >> 1;
                v51 = (void *)v39 + (v50 << 3);
                v52 = *(uint32_u *)v51;
                v42 = v52 >= v43 ? v50 : ~v50 + v42;
                v39 = (struct s_140742de0_37 *)(v52 < v43 ? (uint64_t)v51 + 8 : (uint64_t)v39);
            } while ((int64_t)v42 > 0);
            v53 = a1->f0x14_32 * (uint32_t)v16 + (uint32_t)v21;
            v54 = v13 + ((uint64_t)(v53 >> 5) << 2);
            *(uint32_u *)v54 = (*(uint32_u *)v54 & ~((uint32_t)1 << (v53 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v53 & 0x1f)) & -(uint32_t)v39->f0x4_8);
        continue_140743048:
            v21 = v21 + 1;
            v15 = *(uint32_u *)(local_58 + 4);
        } while (v21 < v15);
    continue_b31:
        v16 = v16 + 1;
    } while (v16 < (uint32_t)v15);
    return;
}
