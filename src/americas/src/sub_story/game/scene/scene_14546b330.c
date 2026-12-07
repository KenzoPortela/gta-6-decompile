#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14546b330.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14546b330(struct s_14546b330_0 *a1)
{
    int64_t rax;
    int64_t v1, v37;
    uint64_t v2, v7, v8, v9, v12, v16, v18, v19, v22, v27, v32, v33, v34, v35, v38, v40;
    struct s_14546b330_32 *v3, *v13;
    uint8_t v4, v5, v14;
    uint16_t v6;
    void *v10, *v21, *v23, *v24, *v26, *v30, *v31;
    uint32_t v11, v15, v17, v20, v29;
    int32_t v25, v36;
    struct s_14546b330_34 *v28;
    struct s_14546b330_33 *v39, *v41;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint8_t local_78[20];

    *(uint8_t *)&local_98[23] = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_t *)local_98 = 0;
    if ((int32_t)a1->f0xb78_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 2648;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x21b_8;
        v5 = v4;
        if ((v4 & 2) == 0 || v3->f0x19c_32 != 5) goto continue_b3;
        v6 = v3->f0x40_16;
        if (v6 < 2) {
            v3->f0x21b_8 = v5 & 0xfd;
        } else {
            v7 = 0;
            v8 = v6;
            v9 = 0;
            do {
                v10 = (void *)(v3->f0x38_64 + v7 * 144 + 108);
                for (;;) {
                    v11 = *(uint32_u *)v10;
                    v12 = sub_141aa9b50(v11);
                    if ((uint8_t)v12 != 0) break;
                    v7 = v7 + 1;
                    if (v7 >= (uint16_t)v8) {
                        if (((uint8_t)v9 & 1) != 0) goto continue_b3;
                        v13 = *(ptr_u *)v2;
                        v14 = v13->f0x21b_8;
                        v13->f0x21b_8 = v14 & 0xfd;
                        goto continue_b3;
                    }
                    v10 = v10 + 144;
                }
                local_9c = v11;
                if (v11 == 0) goto continue_b53;
                v15 = *(uint32_u *)&local_98[8];
                if (v15 != 0) {
                    v9 = *(uint64_u *)(*(uint64_u *)local_98 + ((uint64_t)(v11 % v15) << 3));
                    for (; v9 != 0; v9 = *(uint64_u *)(v9 + 32)) {
                        if (v11 != *(uint32_u *)v9) continue;
                        v16 = v9 + 12;
                        v17 = *(uint32_u *)v16;
                        v18 = v9 + 8;
                        if (v17 != *(uint32_u *)v18) {
                            v19 = v17;
                        } else {
                            v20 = v17 >> 1;
                            ((void (*)(FD_ANYARGS))sub_140fdaec0)(v18, (v17 > 1 ? v20 : 1) + v17, (uint8_t)v20);
                            v19 = *(uint32_u *)v16;
                        }
                        v21 = *(ptr_u *)(v9 + 16);
                        *(uint32_u *)v16 = v19 + 1;
                        *(uint64_u *)(v21 + ((uint64_t)(uint32_t)v19 << 3)) = *(uint64_u *)v2;
                        v22 = v9 + 24;
                        *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                        goto continue_b53;
                    }
                }
                v23 = (void *)sub_144d9c140(8, 8);
                *(uint64_u *)v23 = *(uint64_u *)v2;
                *(uint128_t *)local_78 = 0;
                sub_141e07720(local_78, 1);
                v24 = *(ptr_u *)&local_78[8];
                *(uint64_u *)v24 = *(uint64_u *)v23;
                *(uint32_u *)&local_78[4] = 1;
                *(uint32_u *)&local_78[16] = 1;
                sub_142aa6160(local_98, &local_9c, local_78);
                sub_144d9c130(v24);
                sub_144d9c130(v23);
                v9 = (uint64_t)local_78;
            continue_b53:
                v8 = v3->f0x40_16;
                v7 = v7 + 1;
                v9 = (v9 & 0xffffffffffffff00) | 1;
            } while (v7 < v8);
        }
    continue_b3:
        rax = (int32_t)a1->f0xb78_32;
        v1 = v1 + 1;
    } while (v1 < rax);
    v25 = *(uint32_u *)&local_98[8];
    v26 = *(ptr_u *)local_98;
    if (v25 > 0) {
        v27 = 0;
        for (;;) {
            v28 = *(ptr_u *)(v26 + (v27 << 3));
            if (v28 != NULL) {
                for (;;) {
                    *(uint128_t *)local_78 = 0;
                    v29 = v28->f0xc_32;
                    if (v29 == 0) {
                        v30 = NULL;
                    } else {
                        v31 = (void *)v28->f0x10_64;
                        v32 = (uint64_t)v29 << 3;
                        sub_141e07720(local_78, v29);
                        v30 = *(ptr_u *)&local_78[8];
                        memcpy(v30, v31, v32);
                        if (v29 == v28->f0x18_32) {
                            v33 = 0;
                            do {
                                v34 = v33 + 1;
                                v35 = *(uint64_u *)(v30 + (v33 << 3)) + 539;
                                *(uint8_t *)v35 = *(uint8_t *)v35 & 0xfd;
                                v33 = v34;
                            } while (v29 != v33);
                        }
                    }
                    v28 = (struct s_14546b330_34 *)v28->f0x20_64;
                    if (v28 == NULL) {
                        v36 = v27 + 1;
                        if (v36 < v25) {
                            v37 = (int64_t)v36 + 1;
                            for (;;) {
                                v28 = *(ptr_u *)(v26 + (v37 << 3) - 8);
                                if (v28 != NULL) break;
                                if (v37 < (int64_t)(uint64_t)(uint32_t)v25) {
                                    v37 = v37 + 1;
                                } else {
                                    break;
                                }
                            }
                            v27 = v37 - 1;
                        }
                    }
                    if (v30 != NULL) {
                        sub_144d9c130(v30);
                    }
                    if (v28 == NULL) goto break_b5;
                }
            }
            v27 = v27 + 1;
            if ((uint32_t)v25 == v27) break;
        }
    }
break_b5:
    if (v25 == 0) {
        if (v26 == NULL) {
            return;
        }
        sub_144d9c130(v26); return;
    }
    v38 = 0;
    do {
        v39 = *(ptr_u *)(v26 + (v38 << 3));
        if (v39 == NULL) goto continue_b8;
        do {
            v40 = v39->f0x10_64;
            v41 = (struct s_14546b330_33 *)v39->f0x20_64;
            v39->f0xc_32 = 0;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 40);
            v39 = v41;
        } while (v39 != NULL);
    continue_b8:
        v38 = v38 + 1;
    } while (v38 < (uint32_t)v25);
    if (v26 != NULL) {
        sub_144d9c130(v26); return;
    }
    return;
}
