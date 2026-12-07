#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145402dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/network/network_1436dd250.h"

void sub_145402dc0(struct s_145402dc0_0 *a1, struct s_14087fda0_2 *a2)
{
    int32_t v1, v6, v15, v18, v19;
    void *v2, *v10, *v11, *v20;
    uint64_t v3, v7, v8, v12, v13, v17, v23;
    struct s_145402dc0_32 *v4;
    uint32_t v5, v9, v22, v24;
    struct s_145402dc0_33 *v14;
    uint8_t v16;
    int64_t v21;
    struct s_145402dc0_34 *v25;
    uint64_t local_60;
    uint64_t local_58;

    v1 = a1->f0x98_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x90_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 == NULL) goto continue_145402fab;
            local_58 = 0;
            local_60 = 0;
            v5 = 0;
            v6 = v1;
            v7 = 0;
            v8 = 0;
            do {
                v9 = v4->f0x24_32;
                if (v9 != 0) {
                    v10 = (void *)v4->f0x28_64;
                    v11 = (void *)v4 + 8;
                    v12 = (uint64_t)v9 << 3;
                    v13 = 0;
                    for (;;) {
                        v14 = *(ptr_u *)(v10 + v13);
                        if ((int8_t)v14->f0x89_8 < 0) {
                            v5 = v5;
                        } else {
                            v15 = v14->f0x24_32;
                            if (v15 > 448081880) {
                                if (v15 > 1560546380) {
                                    if (v15 != 1560546381 && v15 != 1893105834) {
                                        v16 = 0;
                                        goto L_b9;
                                    }
                                } else if (v15 != 448081881 && v15 != 1436387135) {
                                    v16 = 0;
                                    goto L_b9;
                                }
                                v16 = v7;
                            } else if (v15 == 71653602) {
                                v16 = v8;
                            } else {
                                v16 = 0;
                            }
                        L_b9:
                            v17 = sub_14087fda0(a1, v14, a2, v11, (uint8_t)v5 & 1, v16 & 1);
                            if ((uint8_t)v17 != 0) {
                                v18 = v14->f0x24_32;
                                v5 = (v17 & 0xffffffffffffff00) | (((v14->f0xdf_8 & 8) >> 3) | (uint8_t)v5);
                                if (v18 < 1436387135) {
                                    if (v18 == 71653602) {
                                        v7 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | 1;
                                        local_60 = v7;
                                    } else if (v18 == 448081881) {
                                        v8 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | 1;
                                        local_58 = v8;
                                    }
                                } else if (v18 == 1436387135) {
                                    v8 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | 1;
                                    local_58 = v8;
                                } else if (v18 == 1560546381) {
                                    v8 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | 1;
                                    local_58 = v8;
                                } else if (v18 == 1893105834) {
                                    v8 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | 1;
                                    local_58 = v8;
                                }
                            } else {
                                sub_14087fd10(v14);
                                v5 = v5;
                            }
                        }
                        v13 = v13 + 8;
                        if (v12 == v13) break;
                    }
                    v6 = a1->f0x98_32;
                }
                v4 = (struct s_145402dc0_32 *)v4->f0x38_64;
                if (v4 != NULL) continue;
                v19 = v3 + 1;
                if (v19 >= v6) continue;
                v20 = (void *)a1->f0x90_64;
                v21 = (int64_t)v19 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v20 + (v21 << 3) - 8);
                    if (v4 != NULL) break;
                    if (v21 < v6) {
                        v21 = v21 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v21 - 1;
            } while (v4 != NULL);
            break;
        continue_145402fab:
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    }
    v22 = a1->f0xe14_32;
    if (v22 == 0) {
        return;
    }
    v23 = 0;
    v24 = v22;
    for (;;) {
        v25 = *(ptr_u *)(a1->f0xe18_64 + (v23 << 3));
        if (v25->f0x70_32 - 2 >= 5) {
            sub_1436dd660(v25, a2);
            v24 = a1->f0xe14_32;
        }
        v23 = v23 + 1;
        if (v23 >= v24) break;
    }
    return;
}
