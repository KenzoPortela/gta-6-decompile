#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144fb0910.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140094460.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/system/system_14010a330.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/system/system_144dace90.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0e90.h"

void sub_144fb0910(struct s_144fb0910_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v3, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18;
    void *v2, *v4, *v5, *v6, *v10;
    bool v15, v19;

    v1 = a1->f0x18_64 + (uint64_t)((uint32_t)(a2 >> 56) - a1->f0x20_8) * 528;
    v2 = (void *)(v1 + 512);
    v3 = *(uint64_u *)v2;
    if (__builtin_expect(!!(!(((v3 - a2) >> 55) & 1)), 1)) {
        return;
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5 = v4 + 4756;
    v6 = v4 + 4368;
    do {
        v7 = v3 + 1;
        v8 = *(uint8_t *)v5;
        v9 = *(uint8_t *)v6;
        v10 = (void *)(v1 + ((uint64_t)((uint32_t)v7 & 0x3f) << 3));
        v11 = *(uint64_u *)v10;
        if (__builtin_expect(!!(v11 > 0xfeffffffffffffff), 1)) {
            v12 = v9 + v8;
            v13 = (uint64_t)1 << ((uint8_t)v12 & 0x3f);
            for (;;) {
                v14 = atomic_cas64((uint64_t)v10, v11, v11 | v13);
                v15 = v11 == v14;
                v16 = v15 ? v11 : v14;
                if (v11 != v16) {
                    v11 = v16;
                } else {
                    sub_1401784d0(*(uint64_u *)((void *)a1 + (v12 << 3) + 2096));
                    v11 = *(uint64_u *)v10;
                }
                if (v11 < 0xff00000000000000) break;
            }
        }
        v17 = v7 & 0xffffffffffffff;
        sub_144fb0a50(v11, a3);
        v18 = atomic_cas64((uint64_t)v2, v3, v17);
        v19 = v3 == v18;
        v3 = v19 ? v3 : v18;
    } while (((v3 - a2) & 0x80000000000000) != 0);
    return;
}

void sub_144fb0a50(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144fb0a50_32 *v2;

    v1 = a1 >> 56;
    if (__builtin_expect(!!((uint32_t)(v1 - 11) > 0xfffffff9), 0)) {
        sub_144fb0910(*(uint64_u *)&g_1475e7088, a1, (uint8_t)a2); return;
    }
    v2 = *(ptr_u *)(g_1468929d0 + (v1 << 3));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    sub_144fb0a90(v2->f0x10_64, a1, a2); return;
}

void sub_144fb0a90(void *a1, uint64_t a2, uint8_t a3)
{
    uint8_t local_20[32];

    *(uint64_u *)local_20 = 0;
    *(ptr_u *)&local_20[8] = (void *)sub_14010a330;
    *(uint128_u *)&local_20[16] = 0;
    sub_144fb0ad0(a1, a2 & 0xffffffffffffff, local_20, a3);
    return;
}

void sub_144fb0ad0(void *a1, uint64_t a2, struct s_144fb0ad0_2 *a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    float v8, v24;
    int64_t v9, v25;
    uint32_t v11, v27;
    uint8_t local_78[56];

    v1 = (void *)VCALL(a1, 12)(a1);
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    sub_14010a2a0(local_78);
    v4 = *(uint64_u *)v1;
    if (__builtin_expect(!!(a4 != 0), 1)) {
        if (__builtin_expect(!!(v4 == -1), 0)) {
            sub_142474870();
            if (v2 == 0) {
                v5 = 0xffffffffffffffff;
                v6 = ((fn_t)v3)(v5, a2);
            } else {
                v7 = 0xffffffffffffffff;
                v6 = ((fn_t)v3)(v2, v7, a2);
            }
        } else if (v2 != 0) {
            v6 = ((fn_t)v3)(v2, v4, a2);
        } else {
            v6 = ((fn_t)v3)(v4, a2);
        }
        if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
            return;
        }
        v8 = 100.0f / *(float_u *)&g_149e4f5c4;
        v9 = f32_to_i64_trunc(v8);
        v10 = (f32_to_i64_trunc(v8 - 9.223372e18f) & (v9 >> 63)) | v9;
        v11 = v10 > 0xfffffffe ? 0xffffffff : v10;
        v12 = v11 > 1 ? v11 : 1;
        for (;;) {
            __unknown("unlifted monitorx",   v1,   0,   0);
            v13 = *(uint64_u *)v1;
            if (v13 == -1) {
                ((void (*)(FD_ANYARGS))sub_142474870)(0);
                if (__builtin_expect(!!(v2 == 0), 1)) {
                    v14 = 0xffffffffffffffff;
                    v15 = ((fn_t)v3)(v14, a2);
                } else {
                    v16 = 0xffffffffffffffff;
                    v15 = ((fn_t)v3)(v2, v16, a2);
                }
            } else if (v2 != 0) {
                v15 = ((fn_t)v3)(v2, v13, a2);
            } else if (v3 != (uint64_t)sub_14010a330) {
                v15 = ((fn_t)v3)(v13, a2);
            } else {
                if (((v13 - a2) & 0x80000000000000) == 0) break;
                v15 = 0;
            }
            if ((uint8_t)v15 != 0) break;
            __unknown("unlifted mwaitx",   0,   2,   v12);
            v17 = *(uint64_u *)v1;
            if (v17 == -1) {
                ((void (*)(FD_ANYARGS))sub_142474870)(2);
                if (__builtin_expect(!!(v2 == 0), 0)) {
                    v18 = 0xffffffffffffffff;
                    v19 = ((fn_t)v3)(v18, a2);
                } else {
                    v20 = 0xffffffffffffffff;
                    v19 = ((fn_t)v3)(v2, v20, a2);
                }
            } else if (v2 != 0) {
                v19 = ((fn_t)v3)(v2, v17, a2);
            } else {
                if (v3 == (uint64_t)sub_14010a330) {
                    if (((v17 - a2) & 0x80000000000000) == 0) break;
                    goto continue_b20;
                }
                v19 = ((fn_t)v3)(v17, a2);
            }
            if ((uint8_t)v19 != 0) break;
        continue_b20:
            sub_144fb0e90();
            sub_14010a0c0(local_78);
        }
    } else {
        if (v4 == -1) {
            sub_142474870();
            if (v2 == 0) {
                v21 = 0xffffffffffffffff;
                v22 = ((fn_t)v3)(v21, a2);
            } else {
                v23 = 0xffffffffffffffff;
                v22 = ((fn_t)v3)(v2, v23, a2);
            }
        } else if (v2 != 0) {
            v22 = ((fn_t)v3)(v2, v4, a2);
        } else if (v3 != (uint64_t)sub_14010a330) {
            v22 = ((fn_t)v3)(v4, a2);
        } else {
            if (!(((v4 - a2) >> 55) & 1)) {
                return;
            }
            v22 = 0;
        }
        if ((uint8_t)v22 != 0) {
            return;
        }
        v24 = 100.0f / *(float_u *)&g_149e4f5c4;
        v25 = f32_to_i64_trunc(v24);
        v26 = (f32_to_i64_trunc(v24 - 9.223372e18f) & (v25 >> 63)) | v25;
        v27 = v26 > 0xfffffffe ? 0xffffffff : v26;
        v28 = v27 > 1 ? v27 : 1;
        __unknown("unlifted monitorx",   v1,   0,   0);
        v29 = *(uint64_u *)v1;
        if (__builtin_expect(!!(v29 == -1), 0)) {
            ((void (*)(FD_ANYARGS))sub_142474870)(0);
            if (v2 == 0) {
                v30 = 0xffffffffffffffff;
                v31 = ((fn_t)v3)(v30, a2);
            } else {
                v32 = 0xffffffffffffffff;
                v31 = ((fn_t)v3)(v2, v32, a2);
            }
        } else if (v2 == 0) {
            v31 = ((fn_t)v3)(v29, a2);
        } else {
            v31 = ((fn_t)v3)(v2, v29, a2);
        }
        if ((uint8_t)v31 != 0) {
            return;
        }
        __unknown("unlifted mwaitx",   0,   2,   v28);
        v33 = *(uint64_u *)v1;
        if (v33 == -1) {
            ((void (*)(FD_ANYARGS))sub_142474870)(2);
            if (v2 == 0) {
                v34 = 0xffffffffffffffff;
                v35 = ((fn_t)v3)(v34, a2);
            } else {
                v36 = 0xffffffffffffffff;
                v35 = ((fn_t)v3)(v2, v36, a2);
            }
        } else if (v2 == 0) {
            v35 = ((fn_t)v3)(v33, a2);
        } else {
            v35 = ((fn_t)v3)(v2, v33, a2);
        }
        if ((uint8_t)v35 != 0) {
            return;
        }
        do {
            sub_14010a0c0(local_78);
            Sleep(1);
            v37 = *(uint64_u *)v1;
            if (v37 == -1) {
                sub_142474870();
                if (__builtin_expect(!!(v2 == 0), 0)) {
                    v38 = 0xffffffffffffffff;
                    v39 = ((fn_t)v3)(v38, a2);
                    continue;
                }
                v37 = 0xffffffffffffffff;
            } else if (v2 == 0) {
                v39 = ((fn_t)v3)(v37, a2);
                continue;
            }
            v39 = ((fn_t)v3)(v2, v37, a2);
        } while ((uint8_t)v39 == 0);
    }
    return;
}
