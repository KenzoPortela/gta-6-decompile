#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145765fb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/weapons/weapons_141509990.h"
#include "americas/src/sub_story/game/weapons/weapons_1415099e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509b80.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8710.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_145896050.h"
#include "americas/src/sub_story/game/network/network_145896100.h"
#include "americas/src/sub_story/game/task/ai_145f04a50.h"
#include "americas/src/sub_story/game/task/ai_145f04cd0.h"

void sub_145765fb0(struct s_145765fb0_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v10, *v14, *v17, *v21, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v30;
    uint32_t v2, v8, v11, v18;
    uint64_t v4, v9, v12, v13, v15, v16, v19, v20, v23, v32;
    struct s_142230f10_0 *v7;
    uint128_t v31;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    sub_145766400(a1);
    sub_145766600(a1);
    v2 = a1->f0xc84_32;
    if (v2 != 0) {
        v3 = (void *)a1 + 3256;
        v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        do {
            *(uint32_u *)(v3 - 12) = 0;
            v5 = v3 - 8;
            v6 = *(ptr_u *)v5;
            if (v3 != v6 && v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 16) = 1;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 96;
            v4 = v4 - 96;
        } while (v4 != 0);
    }
    a1->f0xc80_64 = 64;
    a1->f0x2488_64 = 64;
    v7 = (struct s_142230f10_0 *)a1->f0x2518_64;
    v8 = a1->f0x2514_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 152;
        do {
            sub_142230f10(v7);
            v7 = (void *)v7 + 152;
            v9 = v9 - 152;
        } while (v9 != 0);
        v7 = (struct s_142230f10_0 *)a1->f0x2518_64;
    }
    a1->f0x2514_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x2518_64 = 0;
    a1->f0x2510_32 = 0;
    sub_14087d240((void *)a1 + 9504);
    sub_14087d240((void *)a1 + 48);
    sub_14087d240((void *)a1 + 184);
    v10 = (void *)a1->f0xd0_64;
    v11 = a1->f0xcc_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 5);
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v10 + v13 + 40);
            if (v14 != NULL) {
                VCALL(v14, 3)(v14, 1);
            }
            v13 = v13 + 48;
        } while (v12 != v13);
        v10 = (void *)a1->f0xd0_64;
    }
    a1->f0xcc_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0xd0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xc64_32 = 0;
    v15 = a1->f0xc68_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0xc68_64 = 0;
    a1->f0xc60_32 = 0;
    a1->f0xc74_32 = 0;
    v16 = a1->f0xc78_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0xc78_64 = 0;
    a1->f0xc70_32 = 0;
    v17 = (void *)a1->f0x48_64;
    v18 = a1->f0x44_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 352;
        v20 = 0;
        do {
            v21 = v17 + v20;
            *(uint32_u *)(v21 + 332) = 0;
            v22 = v21 + 336;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(v21 + 328) = 0;
            *(uint64_u *)v22 = 0;
            sub_145f04a50(v21 + 208);
            *(uint32_u *)(v21 + 132) = 0;
            v24 = v21 + 136;
            v25 = *(ptr_u *)v24;
            if ((uint64_t)v21 + 144 != (uint64_t)v25 && v25 != NULL) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v21 + 128) = 2;
            *(uint64_u *)v24 = 0;
            *(uint32_u *)(v21 + 52) = 0;
            v26 = v21 + 56;
            v27 = *(ptr_u *)v26;
            if ((uint64_t)v21 + 64 != (uint64_t)v27 && v27 != NULL) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v21 + 48) = 2;
            *(uint64_u *)v26 = 0;
            *(uint32_u *)(v21 + 28) = 0;
            v28 = v21 + 32;
            v29 = *(ptr_u *)v28;
            if ((uint64_t)v21 + 40 != (uint64_t)v29 && v29 != NULL) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)(v21 + 24) = 1;
            *(uint64_u *)v28 = 0;
            sub_145f04cd0(v21);
            v20 = v20 + 352;
        } while (v19 != v20);
        v17 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    v30 = (void *)a1 + 320;
    local_80 = (uint64_t)sub_1458961e0;
    sub_144dd57c0(local_58, a1, 0, &local_80, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_145896050;
    v31 = *(uint128_u *)local_58;
    v32 = *(uint64_u *)&local_58[16];
    *(uint64_u *)&local_78[24] = *(uint64_u *)&local_58[24];
    *(uint64_u *)&local_78[16] = v32;
    *(uint128_u *)local_78 = v31;
    sub_1457664b0(v30, local_78);
    sub_141509990((void *)a1 + 9520);
    sub_141509990((void *)a1 + 9568);
    sub_141509990((void *)a1 + 9616);
    sub_141509990((void *)a1 + 9664);
    sub_141509990((void *)a1 + 9712);
    sub_141509990((void *)a1 + 9760);
    sub_141509990((void *)a1 + 9808);
    sub_141509990((void *)a1 + 9856);
    sub_144d9dab0(v1);
    return;
}

void sub_145766400(struct s_145766400_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    sub_141509c10(a1->f0x44_32, a1->f0x48_64);
    sub_144db8710(a1);
    sub_145766450((void *)a1 + 320);
    sub_144d9dab0(v1); return;
}

void sub_145766450(struct s_145766480_0 *a1)
{
    sub_145766480(a1);
    sub_145766480((void *)a1 + 208); return;
}

int32_t sub_145766480(struct s_145766480_0 *a1)
{
    sub_1415099e0(a1);
    a1->f0x0_64 = 0;
    return sub_144fefc30((void *)a1 + 192);
}

uint64_t sub_1457664b0(struct s_145766500_0 *a1, void *a2)
{
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    sub_145766500(a1, local_38);
    *(v256_u *)local_38 = *(v256_u *)a2;
    return sub_145766500((void *)a1 + 208, local_38);
}

uint64_t sub_145766500(struct s_145766500_0 *a1, struct s_145766500_1 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v10, *v11;
    uint64_t v3, v4, v5, v6, v8, v9;

    v1 = a1->f0x3c_32;
    v2 = (void *)a1->f0x40_64;
    v3 = (uint64_t)v1 << 5;
    if (v1 != 0) {
        v4 = a2->f0x0_64;
        v5 = v3 - 32;
        v6 = 0;
        for (;;) {
            v7 = v2 + v6;
            v8 = sub_145227dc0(*(uint64_u *)v7, *(uint64_u *)(v7 + 16), v4, a2->f0x10_64);
            if ((uint8_t)v8 != 0) break;
            v6 = v6 + 32;
            if (v3 == v6) {
                a2 = (struct s_145766500_1 *)v8;
                return (uint64_t)a2;
            }
        }
        if (v5 == v6) {
            a2 = (struct s_145766500_1 *)v8;
        } else {
            v9 = v6 + 32;
            do {
                v10 = v2 + v9;
                if ((uint8_t)sub_145227dc0(*(uint64_u *)v10, *(uint64_u *)(v10 + 16), v4, a2->f0x10_64) == 0) {
                    *(v256_u *)v7 = *(v256_u *)v10;
                    v4 = a2->f0x0_64;
                    v7 = v7 + 32;
                }
                v9 = v9 + 32;
            } while (v3 != v9);
        }
    } else {
        v7 = v2;
        a2 = (struct s_145766500_1 *)(uint64_t)v1;
    }
    v11 = v2 + v3;
    if (v7 != v11) {
        a2 = (struct s_145766500_1 *)memmove(v7, v11, ((uint64_t)a1->f0x3c_32 << 5) + a1->f0x40_64 - (uint64_t)v11);
        a1->f0x3c_32 = a1->f0x3c_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v7) >> 5);
    }
    return (uint64_t)a2;
}

void sub_145766600(struct s_145766600_0 *a1)
{
    void *v1, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v23, *v25, *v26, *v36, *v43;
    uint32_t v2, v22, v29, v31, v35, v37, v38, v39, v45;
    uint64_t v4, v5, v24, v27, v30, v33, v34, v40, v41, v42, v44;
    struct s_142230f10_0 *v28;
    struct s_1441c6730_0 *v32;
    bool v46;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a1->f0x2e0_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x2e8_64;
        v4 = (uint64_t)v2 * 592;
        v5 = 0;
        for (;;) {
            v6 = v3 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 592;
            if (v4 == v5) break;
        }
    }
    a1->f0x2e4_32 = 0;
    sub_141509b80(a1);
    v22 = a1->f0xc84_32;
    if (v22 != 0) {
        v23 = (void *)a1 + 3256;
        v24 = ((uint64_t)v22 << 5) + ((uint64_t)v22 << 6);
        for (;;) {
            *(uint32_u *)(v23 - 12) = 0;
            v25 = v23 - 8;
            v26 = *(ptr_u *)v25;
            if (v23 != v26 && v26 != NULL) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)(v23 - 16) = 1;
            *(uint64_u *)v25 = 0;
            v23 = v23 + 96;
            v27 = v24 - 96;
            if (v24 == 96) break;
            v24 = v27;
        }
    }
    a1->f0xc84_32 = 0;
    a1->f0x248c_32 = 0;
    v28 = (struct s_142230f10_0 *)a1->f0x2518_64;
    v29 = a1->f0x2514_32;
    if (v29 != 0) {
        v30 = (uint64_t)v29 * 152;
        do {
            sub_142230f10(v28);
            v28 = (void *)v28 + 152;
            v30 = v30 - 152;
        } while (v30 != 0);
        v28 = (struct s_142230f10_0 *)a1->f0x2518_64;
    }
    a1->f0x2514_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(v28);
    }
    a1->f0x2518_64 = 0;
    a1->f0x2510_32 = 0;
    sub_14087d240((void *)a1 + 9504);
    v31 = a1->f0x44_32;
    if (v31 != 0) {
        v32 = (struct s_1441c6730_0 *)a1->f0x48_64;
        v33 = (uint64_t)v31 * 352;
        for (;;) {
            sub_1441c6730(v32);
            v32 = (void *)v32 + 352;
            v34 = v33 - 352;
            if (v33 == 352) break;
            v33 = v34;
        }
    }
    v35 = a1->f0x2f0_32;
    v36 = (void *)a1->f0x2f8_64;
    v37 = v35 << 4;
    if (v37 != 0) {
        v38 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v38 >> 4) * 1936 + (v38 & 0xf)))) break;
            v39 = v38 + 1;
            if (v37 == v39) {
                v38 = v37;
                break;
            }
            v38 = v39;
        }
    } else {
        v38 = 0;
    }
    v40 = (uint64_t)(v35 & 0xfffffff) * 1936;
    v41 = (uint64_t)(v38 >> 4) * 1936 + (v38 & 0xf) * 120;
    if (v41 == v40) {
        sub_144d9dab0(v1); return;
    }
    v42 = v40 + 16;
    v43 = v36 + 8;
    v44 = v41 + 16;
    for (;;) {
        sub_141509d90(v43 + v44);
        if (v38 != v37) {
            v45 = v38 + 1;
            for (;;) {
                v46 = v45 == v37;
                if (v45 >= v37) {
                    if (v46) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v45 >> 4) * 1936 + (v45 & 0xf)))) goto L_b60;
                v45 = v45 + 1;
            }
            v45 = v37;
        } else {
            v45 = v37;
        }
    L_b60:
        v44 = (uint64_t)(v45 >> 4) * 1936 + (v45 & 0xf) * 120 + 16;
        if (v44 == v42) break;
        v38 = v45;
    }
    sub_144d9dab0(v1); return;
}
