#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a75750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"

void sub_142a75750(struct s_142a75750_0 *a1)
{
    struct s_142a75750_39 *v1, *v7, *v8;
    uint64_t v2, v4, v13, v22, v24, v28, v30, v32, v33, v35;
    bool v3, v14;
    struct s_142a75750_40 *v5;
    struct s_142a75750_41 *v6;
    struct s_142a75750_42 *v9, *v10;
    struct s_142a75750_43 *v11;
    struct s_142a75750_32 *v12, *v17, *v18;
    struct s_142a75750_33 *v15;
    struct s_142a75750_34 *v16;
    struct s_142a75750_35 *v19, *v20;
    struct s_142a75750_36 *v21;
    uint32_t v23, v25;
    struct s_142a75750_38 *v26, *v27;
    uint16_t v29;
    void *v31, *v34;

    sub_142a75a60(a1);
    if (a1->f0x168_64 != 0) {
        for (;;) {
            v1 = (struct s_142a75750_39 *)a1->f0x158_64;
            if (v1 == NULL) continue;
            v2 = atomic_cas64((uint64_t)&v1->f0x20_64, (uint64_t)&a1->f0x158_64, 0);
            v3 = (uint64_t)&a1->f0x158_64 == v2;
            if ((uint64_t)&a1->f0x158_64 != (v3 ? (uint64_t)&a1->f0x158_64 : v2)) {
                v4 = a1->f0x168_64;
            } else {
                v5 = (struct s_142a75750_40 *)a1->f0x170_64;
                for (; v5 != NULL; v5 = v5->f0x0_64) {
                    v6 = (struct s_142a75750_41 *)v5->f0x8_64;
                    if ((void *)v1 == v6 && (uint64_t)v6 != v5->f0x18_64) {
                        v5->f0x8_64 = v6->f0x10_64;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                    }
                }
                v7 = (struct s_142a75750_39 *)a1->f0x158_64;
                if (v7 == v1) {
                    a1->f0x158_64 = v7->f0x10_64;
                    v1->f0x10_64 = 0;
                    v8 = (struct s_142a75750_39 *)a1->f0x158_64;
                    if (v8 != NULL) {
                        v8->f0x18_64 = 0;
                    } else {
                        a1->f0x160_64 = 0;
                    }
                } else {
                    v9 = (struct s_142a75750_42 *)a1->f0x160_64;
                    if ((void *)v9 == v1) {
                        a1->f0x160_64 = v9->f0x18_64;
                        v1->f0x18_64 = 0;
                        v10 = (struct s_142a75750_42 *)a1->f0x160_64;
                        if (v10 != NULL) {
                            v10->f0x10_64 = 0;
                        }
                    } else {
                        v11 = (struct s_142a75750_43 *)v1->f0x10_64;
                        *(ptr_u *)(v1->f0x18_64 + 16) = v11;
                        v11->f0x18_64 = v1->f0x18_64;
                        *(uint128_u *)&v1->f0x10_64 = 0;
                    }
                }
                v4 = a1->f0x168_64 - 1;
                a1->f0x168_64 = v4;
            }
            if (v4 == 0) break;
        }
    }
    if (a1->f0x148_64 != 0) {
        for (;;) {
            v12 = (struct s_142a75750_32 *)a1->f0x138_64;
            if (v12 == NULL) continue;
            v13 = atomic_cas64((uint64_t)&v12->f0x20_64, (uint64_t)&a1->f0x138_64, 0);
            v14 = (uint64_t)&a1->f0x138_64 == v13;
            if ((uint64_t)&a1->f0x138_64 == (v14 ? (uint64_t)&a1->f0x138_64 : v13)) {
                v15 = (struct s_142a75750_33 *)a1->f0x150_64;
                for (; v15 != NULL; v15 = v15->f0x0_64) {
                    v16 = (struct s_142a75750_34 *)v15->f0x8_64;
                    if ((void *)v16 == v12 && (uint64_t)v16 != v15->f0x18_64) {
                        v15->f0x8_64 = v16->f0x10_64;
                        v15->f0x28_8 = v15->f0x28_8 & 0xfe;
                    }
                }
                v17 = (struct s_142a75750_32 *)a1->f0x138_64;
                if (v17 == v12) {
                    a1->f0x138_64 = v17->f0x10_64;
                    v12->f0x10_64 = 0;
                    v18 = (struct s_142a75750_32 *)a1->f0x138_64;
                    if (v18 == NULL) {
                        a1->f0x140_64 = 0;
                    } else {
                        v18->f0x18_64 = 0;
                    }
                } else {
                    v19 = (struct s_142a75750_35 *)a1->f0x140_64;
                    if ((void *)v19 == v12) {
                        a1->f0x140_64 = v19->f0x18_64;
                        v12->f0x18_64 = 0;
                        v20 = (struct s_142a75750_35 *)a1->f0x140_64;
                        if (v20 != NULL) {
                            v20->f0x10_64 = 0;
                        }
                    } else {
                        v21 = (struct s_142a75750_36 *)v12->f0x10_64;
                        *(ptr_u *)(v12->f0x18_64 + 16) = v21;
                        v21->f0x18_64 = v12->f0x18_64;
                        *(uint128_u *)&v12->f0x10_64 = 0;
                    }
                }
                v22 = a1->f0x148_64 - 1;
                a1->f0x148_64 = v22;
            } else {
                v22 = a1->f0x148_64;
            }
            if (v22 == 0) break;
        }
    }
    v23 = a1->f0x128_32;
    if (v23 != 0) {
        v24 = 0;
        v25 = v23;
        do {
            v26 = *(ptr_u *)(a1->f0x120_64 + (v24 << 3));
            if (v26 == NULL) goto continue_b27;
            do {
                v27 = (struct s_142a75750_38 *)v26->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 24);
                v26 = v27;
            } while (v26 != NULL);
            v25 = a1->f0x128_32;
        continue_b27:
            v24 = v24 + 1;
        } while (v24 < v25);
    }
    v28 = a1->f0x120_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x120_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x128_32 = 0;
    v29 = a1->f0xea_16;
    if (v29 == 0) {
        if (a1->f0xd2_16 != 0) {
            v30 = a1->f0xc8_64;
            if (v30 != 0) {
                sub_144d9c130(v30); return;
            }
        }
        return;
    }
    v31 = (void *)a1->f0xe0_64;
    v32 = (uint64_t)((uint32_t)v29 << 3) * 5;
    v33 = 0;
    do {
        v34 = v31 + v33;
        if (*(uint16_u *)(v34 + 34) == 0) goto continue_b35;
        v35 = *(uint64_u *)(v34 + 24);
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    continue_b35:
        v33 = v33 + 40;
    } while (v32 != v33);
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    if (a1->f0xd2_16 != 0) {
        v30 = a1->f0xc8_64;
        if (v30 != 0) {
            sub_144d9c130(v30); return;
        }
    }
    return;
}

void sub_142a75a60(struct s_142a75a60_0 *a1)
{
    struct class_1461a4e90 *v1;
    int32_t v2, v15;
    uint32_t v3, v18, v20;
    void *v4, *v16, *v21;
    uint64_t v5, v8, v9, v10, v12, v13, v14, v19, v22;
    struct s_142a75a60_32 *v6;
    struct s_142a75a60_36 *v7;
    uint16_t v11;
    int64_t v17;
    struct s_142a75a60_33 *v23, *v24;
    struct s_142a75a60_34 *v25;
    struct s_144faf600_0 *v26;
    struct s_144faf600_0 *v27;
    struct s_144faf600_0 *v28;
    struct s_142a75a60_35 *v29;
    struct s_144faf600_0 *v30;
    struct s_144faf600_0 *v31;
    struct s_144faf600_0 *v32;
    uint64_t local_40;

    v1 = (struct class_1461a4e90 *)a1->f0x20_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        a1->f0x20_64 = 0;
    }
    v2 = a1->f0x128_32;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = (void *)a1->f0x120_64;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            if (v6 == NULL) goto continue_142a75aaf;
            v3 = v2;
            do {
                v7 = (struct s_142a75a60_36 *)v6->f0x8_64;
                if (v7 != NULL) {
                    v7->f0xcc_32 = 0;
                    v8 = v7->f0xd0_64;
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                    v7->f0xc8_32 = 0;
                    v7->f0xd0_64 = 0;
                    v7->f0xbc_32 = 0;
                    v9 = v7->f0xc0_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    v7->f0xb8_32 = 0;
                    v7->f0xc0_64 = 0;
                    if (v7->f0xb2_16 != 0) {
                        v10 = v7->f0xa8_64;
                        sub_144fc9930(&local_40, 0);
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                        sub_144fd9d80(local_40);
                    }
                    v11 = v7->f0xa2_16;
                    if (v11 != 0) {
                        sub_145841260(v7->f0x98_64, v11);
                    }
                    sub_1458412f0((void *)v7 + 136);
                    v12 = v7->f0x90_64;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    v7->f0x88_32 = 0;
                    v7->f0x90_64 = 0;
                    if (v7->f0x82_16 != 0) {
                        v13 = v7->f0x78_64;
                        if (v13 != 0) {
                            sub_144d9c130(v13);
                        }
                    }
                    if (v7->f0x1a_16 != 0) {
                        v14 = v7->f0x10_64;
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 224);
                    v3 = a1->f0x128_32;
                }
                v6 = (struct s_142a75a60_32 *)v6->f0x10_64;
                if (v6 != NULL) continue;
                v15 = v5 + 1;
                if (v15 >= (int32_t)v3) continue;
                v16 = (void *)a1->f0x120_64;
                v17 = (int64_t)v15 + 1;
                for (;;) {
                    v6 = *(ptr_u *)(v16 + (v17 << 3) - 8);
                    if (v6 != NULL) break;
                    if (v17 < (int32_t)v3) {
                        v17 = v17 + 1;
                    } else {
                        break;
                    }
                }
                v5 = v17 - 1;
            } while (v6 != NULL);
            break;
        continue_142a75aaf:
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                v3 = v2;
                break;
            }
        }
    }
    v18 = a1->f0x130_32;
    if (((v18 != 0) & (v3 != 0)) == 1) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = (void *)a1->f0x120_64;
            v22 = v19 << 3;
            v23 = *(ptr_u *)(v21 + v22);
            if (v23 == NULL) goto continue_b11;
            do {
                v24 = (struct s_142a75a60_33 *)v23->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 24);
                v20 = v20 - 1;
                v23 = v24;
            } while (v23 != NULL);
            v21 = (void *)a1->f0x120_64;
        continue_b11:
            *(uint64_u *)(v21 + v22) = 0;
            v19 = v19 + 1;
        } while (v19 < v3 && v20 != 0);
    }
    a1->f0x130_32 = 0;
    a1->f0x1_8 = 0;
    if (a1->f0x40_64 != 0) {
        a1->f0x40_64 = 0;
    }
    v25 = (struct s_142a75a60_34 *)a1->f0x50_64;
    if (v25 != NULL) {
        v26 = (struct s_144faf600_0 *)v25->f0x0_64;
        if (v26 != NULL) {
            sub_144faf600(v26);
            v25->f0x0_64 = 0;
        }
        v27 = (struct s_144faf600_0 *)v25->f0x8_64;
        if (v27 != NULL) {
            sub_144faf600(v27);
            v25->f0x8_64 = 0;
        }
        v28 = (struct s_144faf600_0 *)v25->f0x10_64;
        if (v28 != NULL) {
            sub_144faf600(v28);
            v25->f0x10_64 = 0;
        }
        sub_142495980(v25);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 64);
        a1->f0x50_64 = 0;
    }
    v29 = (struct s_142a75a60_35 *)a1->f0x48_64;
    if (v29 == NULL) {
        return;
    }
    v30 = (struct s_144faf600_0 *)v29->f0x0_64;
    if (v30 != NULL) {
        sub_144faf600(v30);
        v29->f0x0_64 = 0;
    }
    v31 = (struct s_144faf600_0 *)v29->f0x8_64;
    if (v31 != NULL) {
        sub_144faf600(v31);
        v29->f0x8_64 = 0;
    }
    v32 = (struct s_144faf600_0 *)v29->f0x10_64;
    if (v32 != NULL) {
        sub_144faf600(v32);
        v29->f0x10_64 = 0;
    }
    sub_142495980(v29);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 64);
    a1->f0x48_64 = 0;
    return;
}
