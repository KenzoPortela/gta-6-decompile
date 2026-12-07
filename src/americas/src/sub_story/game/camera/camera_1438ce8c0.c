#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438ce8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/network/network_145097580.h"

int32_t sub_1438ce8c0(struct class_146517f10 *a1)
{
    struct s_1438ce8c0_33 *v1;
    struct s_1438ce8c0_34 *v2;
    struct s_1438ce8c0_35 *v3;
    void *v4;
    uint64_t v5, v7, v9, v12, v13, v15, v17, v20, v21, v23, v25, v28, v29;
    int32_t v6, v8, v11, v14, v16, v19, v22, v24, v27;
    struct s_1438ce8c0_36 *v10;
    struct s_1438ce8c0_37 *v18;
    struct s_1438ce8c0_38 *v26;
    uint8_t local_138[296];

    v1 = (struct s_1438ce8c0_33 *)sub_145097580(*(uint32_u *)(a1->f0x10_64 + 156), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1438ce8c0_34 *)v1->f0x28_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1438ce8c0_35 *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x10_64;
    if ((*(uint8_t *)(v4 + 847) & 4) == 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x68_32;
        if (v6 < 1) {
            v5 = 0;
        } else {
            v7 = (int64_t)v6 + 1;
            v8 = 0;
            do {
                v9 = *(uint64_u *)((void *)a1 + (v7 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v8 << 3) + 32) = v9;
                    v8 = v8 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
            if (v8 == 0) {
                v5 = 0;
            } else {
                v5 = 0;
                for (;;) {
                    v10 = *(ptr_u *)(local_138 + ((int64_t)v8 << 3) + 24);
                    if ((v10->f0xd0_32 & 0x7ff) == 334) break;
                    v11 = v10->f0x68_32;
                    v8 = v8 - 1;
                    if (v11 < 1) goto continue_b17;
                    v12 = (int64_t)v11 + 1;
                    do {
                        v13 = *(uint64_u *)((void *)v10 + (v12 << 3) + 16);
                        if (v13 != 0) {
                            v5 = v8;
                            *(uint64_u *)(local_138 + (v5 << 3) + 32) = v13;
                            v8 = v8 + 1;
                        }
                        v12 = v12 - 1;
                    } while (v12 > 1);
                continue_b17:
                    if (v8 == 0) goto L_b20;
                }
                v5 = (v5 & 0xffffffffffffff00) | 1;
                if ((v1->f0x11c8_8 & 2) != 0) {
                    return v5;
                }
            }
        }
    }
L_b20:
    if ((*(uint8_t *)(v4 + 866) & 0x20) != 0) {
        v14 = a1->f0x68_32;
        if (v14 >= 1) {
            v15 = (int64_t)v14 + 1;
            v16 = 0;
            do {
                v17 = *(uint64_u *)((void *)a1 + (v15 << 3) + 16);
                if (v17 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v16 << 3) + 32) = v17;
                    v16 = v16 + 1;
                }
                v15 = v15 - 1;
            } while (v15 > 1);
            while (v16 != 0) {
                v18 = *(ptr_u *)(local_138 + ((int64_t)v16 << 3) + 24);
                if ((v18->f0xd0_32 & 0x7ff) == 445) {
                    return (v5 & 0xffffffffffffff00) | 1;
                }
                v19 = v18->f0x68_32;
                v16 = v16 - 1;
                if (v19 < 1) continue;
                v20 = (int64_t)v19 + 1;
                do {
                    v21 = *(uint64_u *)((void *)v18 + (v20 << 3) + 16);
                    if (v21 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v16 << 3) + 32) = v21;
                        v16 = v16 + 1;
                    }
                    v20 = v20 - 1;
                } while (v20 > 1);
            }
        }
    }
    if ((*(uint8_t *)(v4 + 859) & 0x10) == 0) {
        return 0;
    }
    v22 = a1->f0x68_32;
    if (v22 < 1) {
        return 0;
    }
    v23 = (int64_t)v22 + 1;
    v24 = 0;
    do {
        v25 = *(uint64_u *)((void *)a1 + (v23 << 3) + 16);
        if (v25 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v24 << 3) + 32) = v25;
            v24 = v24 + 1;
        }
        v23 = v23 - 1;
    } while (v23 > 1);
    if (v24 == 0) {
        return 0;
    }
    do {
        v26 = *(ptr_u *)(local_138 + ((int64_t)v24 << 3) + 24);
        if ((v26->f0xd0_32 & 0x7ff) == 443) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
        v27 = v26->f0x68_32;
        v24 = v24 - 1;
        if (v27 < 1) continue;
        v28 = (int64_t)v27 + 1;
        do {
            v29 = *(uint64_u *)((void *)v26 + (v28 << 3) + 16);
            if (v29 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v24 << 3) + 32) = v29;
                v24 = v24 + 1;
            }
            v28 = v28 - 1;
        } while (v28 > 1);
    } while (v24 != 0);
    return 0;
}
