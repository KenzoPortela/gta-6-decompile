#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573d2d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/control/control_14112d640.h"
#include "americas/src/sub_story/game/control/control_14112d710.h"
#include "americas/src/sub_story/game/control/control_14112d7c0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/network/network_14231a3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435ff290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435ff5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435ff7c0.h"
#include "americas/src/sub_story/game/text/text_1435ff8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145eaa460.h"

void sub_14573d2d0(struct s_14573d2d0_0 *a1, struct s_14573d2d0_1 *a2)
{
    void *v1, *v4, *v5, *v6, *v12, *v15, *v17, *v20;
    uint64_t v2, v3, v10, v11, v18, v19;
    uint16_t v7, v21;
    struct s_14573d2d0_32 *v8, *v22;
    int32_t v9, v13;
    uint32_t v14, v16;
    uint8_t local_58[24];

    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    if (a2->f0x10_16 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        v3 = 0;
        v1 = NULL;
        do {
            v4 = (void *)a2->f0x8_64;
            if (v4 == NULL) goto continue_b7;
            v5 = v4 + (v2 << 5);
            v6 = v5 + 8;
            v7 = a1->f0x68_16;
            if (v7 != 0) {
                v8 = (struct s_14573d2d0_32 *)a1->f0x60_64;
                v9 = *(uint32_u *)v5;
                *(ptr_u *)&local_58[16] = v8;
                v10 = v7;
                do {
                    v11 = v10 >> 1;
                    v12 = (void *)v8 + (v11 << 5);
                    v13 = *(uint32_u *)v12;
                    v10 = v13 >= v9 ? v11 : ~v11 + v10;
                    v8 = (struct s_14573d2d0_32 *)(v13 < v9 ? (uint64_t)v12 + 32 : (uint64_t)v8);
                } while ((int64_t)v10 > 0);
                if ((uint64_t)v8 != *(uint64_u *)&local_58[16] + ((uint32_t)v7 << 5) && v8->f0x0_32 == (uint32_t)v9) {
                    sub_1435ff290((void *)v8 + 8, v6);
                    goto continue_b7;
                }
            }
            if ((uint16_t)v3 == *(uint16_u *)&local_58[10]) {
                sub_14112d710(local_58, (uint64_t)(uint16_t)v3 + 16, (uint16_t)v3);
                v3 = *(uint16_u *)&local_58[8];
                v1 = *(ptr_u *)local_58;
            }
            v14 = v3 + 1;
            *(uint16_u *)&local_58[8] = v14;
            v15 = v1 + ((uint32_t)(uint16_t)v3 << 4);
            *(ptr_u *)(v15 + 8) = v5;
            *(ptr_u *)v15 = v6;
            v3 = v14;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < a2->f0x10_16);
        if ((uint16_t)v3 != 0) {
            v16 = *(uint32_u *)&local_58[8];
            v17 = (void *)a1 + 88;
            v18 = (uint32_t)(uint16_t)(v16 + ((uint16_t)v16 == 0)) << 4;
            v19 = 0;
            do {
                v20 = v1 + v19;
                sub_14573d490(v17, *(uint64_u *)(v20 + 8), *(uint64_u *)v20);
                v19 = v19 + 16;
            } while (v18 != v19);
        }
    }
    if (a1->f0x58_8 == 0) {
        v21 = a1->f0x68_16;
        if (v21 != 0) {
            v22 = (struct s_14573d2d0_32 *)a1->f0x60_64;
            sub_14573d500(v22, (void *)v22 + ((uint32_t)v21 << 5), v21);
        }
        a1->f0x58_8 = 1;
    }
    if (*(uint16_u *)&local_58[10] == 0 || v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_14573d490(struct s_14573d490_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    a1->f0x0_8 = 0;
    v1 = a1->f0x10_16;
    if (v1 != a1->f0x12_16) {
        v2 = v1;
    } else {
        sub_14112d7c0((void *)a1 + 8, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x10_16;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x10_16 = v2 + 1;
    v4 = v3 + ((uint32_t)(uint16_t)v2 << 5);
    *(uint32_u *)v4 = *(uint32_u *)a2;
    *(uint8_t *)(v4 + 8) = *(uint8_t *)a3;
    sub_14112d640(v4 + 16, a3 + 8); return;
}

void sub_14573d500(struct s_1435ff8f0_1 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2;
    struct s_1435ff8f0_1 *v3;
    int64_t v4;
    struct s_14573d500_32 *v5;
    uint64_t v6;
    uint8_t local_58[28];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 1024) {
        sub_14573d670(a1, a2); return;
    }
    v1 = a2;
    while ((int64_t)a3 >= 1) {
        sub_1435ff8f0(local_58, a1, a2);
        v2 = *(ptr_u *)local_58;
        v3 = *(ptr_u *)&local_58[8];
        a3 = (a3 >> 2) + (a3 >> 1);
        if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v3)) {
            sub_14573d500(v3, a2, a3);
            v1 = v2;
            a2 = v2;
            v3 = a1;
        } else {
            sub_14573d500(a1, v2, a3);
            v1 = a2;
            a1 = v3;
        }
        if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 1025) {
            a1 = v3;
            sub_14573d670(a1, a2); return;
        }
    }
    sub_1435ff5b0(a1, a2);
    v4 = (uint64_t)a2 - (uint64_t)a1;
    if (v4 < 33) {
        return;
    }
    v5 = a2 - 32;
    do {
        *(uint32_u *)local_58 = v5->f0x0_32;
        *(uint8_t *)&local_58[8] = v5->f0x8_8;
        *(uint64_u *)&local_58[16] = v5->f0x10_64;
        *(uint32_u *)&local_58[24] = v5->f0x18_32;
        v5->f0x10_64 = 0;
        v5->f0x18_32 = 0;
        v5->f0x8_8 = 1;
        sub_1435ff7c0(a1, v5, v5, local_58);
        if (*(uint16_u *)&local_58[26] == 0) goto continue_b14;
        v6 = *(uint64_u *)&local_58[16];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b14:
        v4 = v4 - 32;
        v5 = (void *)v5 - 32;
    } while (v4 > 32);
    return;
}

void sub_14573d670(struct s_14573d670_0 *a1, void *a2)
{
    struct s_14573d670_0 *v1, *v2, *v10;
    uint64_t v3, v6, v15, v18, v20;
    struct s_145eaa460_0 *v4, *v11, *v13, *v17, *v19;
    uint32_t v5, v12;
    int32_t v7, v9, v14;
    uint8_t v8;
    void *v16;

    if ((((void *)&a1->f0x20_32 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v1 = a1;
    v2 = (void *)a1 + 32;
    v3 = 0xffffffffffffffe0;
    v4 = (void *)a1 + 40;
    for (;;) {
        v5 = v1->f0x38_64;
        v6 = v1->f0x30_64;
        v7 = v1->f0x20_32;
        v8 = v1->f0x28_8;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x28_8 = 1;
        if (v7 >= (int32_t)a1->f0x0_32) {
            v9 = *(uint32_u *)((void *)v2 - 32);
            if (v7 >= v9) {
                v10 = v2;
            } else {
                v11 = v4;
                v12 = v9;
                for (;;) {
                    *(uint32_u *)((void *)v11 - 8) = v12;
                    v13 = (void *)v11 - 32;
                    sub_145eaa460(v11, v13);
                    v14 = *(uint32_u *)((void *)v11 - 72);
                    if (v7 < v14) {
                        v11 = v13;
                        v12 = v14;
                    } else {
                        break;
                    }
                }
                v10 = (void *)v11 - 40;
            }
            v10->f0x0_32 = v7;
            v10->f0x8_8 = v8;
            if (v10->f0x1a_16 != 0) {
                v15 = v10->f0x10_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
            v10->f0x10_64 = v6;
            v10->f0x18_16 = v5;
            v16 = (void *)v10 + 26;
        } else {
            v17 = v4;
            v18 = v3;
            do {
                v19 = (void *)v17 - 32;
                *(uint32_u *)((void *)v17 - 8) = *(uint32_u *)((void *)v17 - 40);
                sub_145eaa460(v17, v19);
                v17 = v19;
                v18 = v18 + 32;
            } while (v18 != 0);
            a1->f0x0_32 = v7;
            a1->f0x8_8 = v8;
            if (a1->f0x1a_16 != 0) {
                v20 = a1->f0x10_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
            a1->f0x10_64 = v6;
            a1->f0x18_16 = v5;
            v16 = (void *)a1 + 26;
        }
        *(uint16_u *)v16 = (uint16_t)(v5 >> 16);
        v4 = (void *)v4 + 32;
        v3 = v3 - 32;
        if ((void *)&v2->f0x20_32 == a2) break;
        v1 = v2;
        v2 = (void *)v2 + 32;
    }
    return;
}
