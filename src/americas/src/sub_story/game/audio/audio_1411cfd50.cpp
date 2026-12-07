#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411cfd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14032ac40.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/network/network_1408b0e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/animation/animation_1411029e0.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/audio/audio_143b1ede0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/audio/audio_145429be0.h"
#include "americas/src/sub_story/game/audio/audio_145741470.h"

void sub_1411cfd50(struct s_1411cfd50_0 *a1, struct s_1411cfd50_1 *a2, uint32_t a3)
{
    uint8_t v1, v8;
    uint32_t v2, v6, v7;
    struct s_1409ea7e0_0 *v3;
    uint64_t v4;
    uint16_t v5;

    v1 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    v2 = a2->f0xb74_32;
    if (__builtin_expect(!!((~v2 & 0x1ffff) != 0), 0)) {
        v3 = (struct s_1409ea7e0_0 *)sub_144dd0bd0(v2);
        if (v3 != NULL) {
            sub_145741470(v3);
        }
    }
    sub_140c3c540(a2->f0x0_32, ((struct s_1400601e0_33 *)(a2->f0xb98_64)), 0);
    a2->f0xb73_8 = a2->f0xb73_8 | 1;
    if ((uint8_t)sub_1453df180(a2->f0xb88_16, ((void *)(a2->f0xb90_64))) != 0) {
        sub_1411cfe60(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 2952)));
    }
    v4 = a2->f0x2c0_64;
    if (v4 != 0) {
        ((fn_t)v4)(((char *)((void *)a2)) + 368, a2->f0x0_32);
    }
    v5 = a2->f0xb72_16;
    if (__builtin_expect(!!((a2->f0xb70_8 & 2) != 0 || ((uint32_t)v5 & 1) == 0), 0)) {
        v6 = v5;
    } else {
        sub_1411cfe50(((char *)((void *)a2)) + 1072);
        v7 = (uint32_t)a2->f0xb72_16 & 0xfffffffe;
        a2->f0xb72_16 = v7;
        v6 = v7;
    }
    if (((uint8_t)v6 & 2) != 0) {
        a2->f0xb72_16 = v6 & 0xfffd;
    }
    sub_1411cffd0(a1, a2, a3);
    v8 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    return;
}

void sub_1411cfe50(void *a1)
{
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(a1)) + 1840))); return;
}

void sub_1411cfe60(struct s_1411cfe60_0 *a1)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, ((void *)(a1->f0x8_64))) == 0) {
        return;
    }
    sub_1411cfe90(((struct s_1409ab630_0 *)(a1->f0x8_64))); return;
}

void sub_1411cfe90(struct s_1411cfe90_0 *a1)
{
    if (a1->f0x0_16 != 0) {
        sub_1411cfea0(a1); return;
    }
    return;
}

void sub_1411cfea0(struct s_1411cfea0_0 *a1)
{
    uint32_t v1, v6, v11;
    void *v2, *v4, *v7, *v9, *v13;
    uint64_t v3, v8, v12;
    struct s_1409ea7e0_0 *v5;
    struct s_140cde330_0 *v10;
    struct class_1462e6510 *v14;
    uint8_t v15;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 136;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v3 + 12) * 56 + 16;
            v5 = (struct s_1409ea7e0_0 *)sub_141637000(*(uint32_u *)v4);
            if (v5 != NULL) {
                sub_1409ea7e0(v5, 0);
            }
            sub_141102d60(((struct s_14075c920_0 *)(v4)));
            v3 = v3 + 1;
            if (v1 == v3) break;
        }
    }
    a1->f0x4_64 = 32;
    v6 = a1->f0x30_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = ((char *)((void *)a1)) + 136;
        v8 = 0;
        for (;;) {
            v9 = ((char *)(v7)) + (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v8 + 52) * 56 + 16;
            v10 = (struct s_140cde330_0 *)sub_1405e46f0(*(uint32_u *)v9);
            if (v10 != NULL) {
                sub_140cde330(v10, 0);
            }
            sub_141102d60(((struct s_14075c920_0 *)(v9)));
            v8 = v8 + 1;
            if (v6 == v8) break;
        }
    }
    a1->f0x2c_64 = 32;
    v11 = a1->f0x58_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = 0;
        for (;;) {
            v13 = ((char *)((void *)a1)) + (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v12 + 92) * 56 + 152;
            v14 = (struct class_1462e6510 *)sub_143b1ede0(*(uint32_u *)v13);
            if (v14 != NULL) {
                ((struct class_1462e6510 *)(v14))->class_14633e180__vf79_off1();
            }
            sub_141102d60(((struct s_14075c920_0 *)(v13)));
            v12 = v12 + 1;
            if (v11 == v12) break;
        }
    }
    a1->f0x54_64 = 32;
    a1->f0xb05_8 = 1;
    v15 = atomic_add8((uint64_t)&g_14926532a, 1);
    return;
}

void sub_1411cffd0(struct s_1411cffd0_0 *a1, struct s_1411cffd0_1 *a2, int32_t a3)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v16, v17, v18, v20, v22, v29, v31, v33;
    bool v9, v24, v30, v35, v39;
    int32_t v10;
    void *v13, *v25, *v26, *v27;
    uint64_t v14, v19, v21, v23, v28;
    struct s_1411cffd0_32 *v15;
    uint64_t v32, v34, v36, v37, v38;
    uint64_t local_48;

    v1 = a2->f0xb70_16;
    if (((uint8_t)v1 & 8) == 0) {
        v2 = v1;
    } else {
        v3 = atomic_add32((uint64_t)&a1->f0x2c_32, 0xffffffff);
        v2 = a2->f0xb70_16;
    }
    if ((v2 & 0x40) != 0) {
        v4 = atomic_add32((uint64_t)&a1->f0x30_32, 0xffffffff);
    }
    if ((uint8_t)sub_145429be0(a2->f0xa68_32) != 0) {
        v5 = atomic_add32((uint64_t)&a1->f0x34_32, 0xffffffff);
    }
    v6 = atomic_add32((uint64_t)&a1->f0x38_32, 0xffffffff);
    v7 = a1->f0x0_32;
    for (;;) {
        if ((v7 & 0x10000ff) == 0) {
            v8 = atomic_cas32((uint64_t)a1, v7, v7 | 0x1000000);
            v9 = v7 == v8;
            if (v7 != v8) {
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                continue;
            }
            if (a3 < 0) {
                v10 = a2->f0x0_32;
                if (v10 < 0) {
                    v11 = 0xffffffff;
                } else {
                    v12 = a1->f0x1c_32;
                    if (v12 == 0) {
                        v11 = 0xffffffff;
                    } else {
                        v13 = (void *)a1->f0x20_64;
                        v14 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(((char *)(v13)) + (v14 << 3)) == (uint32_t)v10) break;
                            v14 = v14 + 1;
                            if (v12 == v14) {
                                v11 = 0xffffffff;
                                goto L_b24;
                            }
                        }
                        v11 = v14;
                    }
                }
            } else {
                v11 = a3;
            }
        L_b24:
            sub_1408b0e80(a2);
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926a9a8));
            v16 = ((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32;
            v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
            v19 = v15->f0x20_64;
            v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
            v21 = v18 & 0x1ffff;
            v22 = v18 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
                v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v19, (v19 & 0xffffffff00000000) + v21 + 0x100000000);
                v24 = v19 == v23;
                if (v19 != v23) {
                    v19 = v24 ? v19 : v23;
                } else {
                    break;
                }
            }
            if (v15->f0x18_64 != 0) {
                sub_140189080(v15, a2);
            }
            v25 = (void *)a1->f0x20_64;
            v26 = ((char *)(v25)) + ((uint64_t)v11 << 3);
            v27 = ((char *)(v26)) + 8;
            memmove(v26, v27, ((uint64_t)(((char *)(v25)) + ((uint64_t)a1->f0x1c_32 << 3) - (uint64_t)v27)));
            a1->f0x1c_32 = a1->f0x1c_32 - 1;
            sub_140465670(a1); return;
        }
        v28 = v7;
        v29 = atomic_cas32((uint64_t)a1, v7, v7 + 0x10000);
        v30 = v7 == v29;
        if (v7 != v29) {
            v7 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v31 != 0) {
            v32 = a1->f0x10_64;
            v33 = v31;
            for (;;) {
                if (__builtin_expect(!!(v32 < 4294967296), 0)) {
                    pause();
                    v32 = a1->f0x10_64;
                } else {
                    v34 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v35 = v32 == v34;
                    v36 = v35 ? v32 : v34;
                    if (v32 == v36) goto L_b23;
                    v32 = v36;
                }
                if (v33 == 1) break;
                v33 = v33 - 1;
            }
        }
        v37 = a1->f0x10_64;
        do {
            local_48 = v37;
            for (; v37 <= 4294967295; v37 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_48) != 0) goto L_b23;
            }
            v38 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
            v39 = v37 == v38;
            v37 = v39 ? v37 : v38;
        } while (local_48 != (uint64_t)v37);
    L_b23:
        v7 = v28;
    }
}
