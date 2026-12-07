#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f380.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/audio/audio_1411cfd50.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1a30.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

void sub_140c3c430(struct s_140c3c430_0 *a1, struct s_140c3c430_1 *a2, uint32_t a3)
{
    uint8_t v1, v6, v8;
    uint32_t v2, v7;
    struct s_140c3c430_32 *v3;
    uint64_t v4;
    uint16_t v5;

    v1 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    v2 = a2->f0x5c4_32;
    if (__builtin_expect(!!((~v2 & 0x1ffff) != 0), 0)) {
        v3 = (struct s_140c3c430_32 *)sub_144de7c70(v2);
        if (v3 != NULL) {
            sub_140c3c920(v3->f0x9c_32);
        }
    }
    sub_140c3c540(a2->f0x0_32, ((struct s_1400601e0_33 *)(a2->f0x5f0_64)), 0);
    a2->f0x5c3_8 = a2->f0x5c3_8 | 1;
    if ((uint8_t)sub_1453df180(a2->f0x5e0_16, ((void *)(a2->f0x5e8_64))) != 0) {
        sub_1411cfe60(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 1504)));
    }
    v4 = a2->f0x2c0_64;
    if (v4 != 0) {
        ((fn_t)v4)(((char *)((void *)a2)) + 368, a2->f0x0_32);
    }
    v5 = a2->f0x5c2_16;
    if (__builtin_expect(!!((a2->f0x5c0_8 & 2) != 0 || ((uint32_t)v5 & 1) == 0), 0)) {
        v6 = v5;
    } else {
        sub_140c3c560(((struct s_140579ad0_0 *)(((char *)((void *)a2)) + 1072)));
        v7 = (uint32_t)a2->f0x5c2_16 & 0xfffffffe;
        a2->f0x5c2_16 = v7;
        v6 = v7;
    }
    if ((v6 & 2) != 0) {
        sub_14087f680(((char *)((void *)a2)) + 1496);
        a2->f0x5c2_8 = a2->f0x5c2_8 & 0xfd;
    }
    sub_140c3c940(a1, a2, a3);
    v8 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    return;
}

void sub_140c3c540(uint32_t a1, struct s_140c3c8c0_0 *a2, struct s_140c3c8c0_2 *a3)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_140c3c8c0(a2, a1, a3); return;
    }
    return;
}

void sub_140c3c560(struct s_140c3c560_0 *a1)
{
    if (a1->f0x54_32 != 0 && (a1->f0x5c_8 & 0xe) != 2) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 84)));
    }
    sub_140c3c590(a1->f0x10c_32); return;
}

uint64_t sub_140c3c590(uint32_t a1)
{
    struct s_140c3c7e0_0 *v1;
    struct s_140c3c590_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10, v12;
    bool v11;

    v1 = (struct s_140c3c7e0_0 *)sub_1450c0890(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    sub_140c3c7e0(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499feeb8));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v6 = v2->f0x20_64;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        v12 = v11 ? v6 : v10;
        if (v6 != v10) {
            v6 = v12;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        return sub_140189080(v2, v1);
    }
    return v12;
}

void sub_140c3c670(struct s_140c3c670_0 *a1)
{
    int32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v16, v20, v21;
    void *v4, *v9, *v12, *v15, *v18;
    uint128_t v6, v10;
    struct s_140cfb7d0_0 *v17;
    uint8_t v19;
    uint32_t local_24;
    uint8_t local_20[8];

    if (a1->f0x0_32 == 0) {
        return;
    }
    sub_140b47170(((struct s_140005030_32 *)(local_20)), a1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895a98)));
    v1 = *(uint32_u *)&g_147895a20;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
        return;
    }
    v2 = *(uint32_u *)local_20;
    v3 = *(uint32_u *)&local_20[4];
    v4 = *(ptr_u *)&g_147895a28;
    v5 = v1 - 1;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                v15 = ((char *)(v12)) + (v14 << 4);
                if (*(uint32_u *)v15 != v2 || *(uint32_u *)(((char *)(v15)) + 4) != v3) goto continue_140c3c713;
                v16 = (v8 << 4) | v14;
                if (v16 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                    return;
                }
                v17 = ((struct s_140391fc0_0 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 272 + ((v14 & 0xf) << 4) + 24)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                v18 = ((char *)((void *)v17)) + 80;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(v18)));
                sub_140b47130(&local_24, a1);
                v19 = a1->f0xa_8;
                if ((v19 & 8) != 0) {
                    sub_140cfb960(v17, local_24);
                } else if ((v19 & 4) != 0) {
                    sub_140cfb8e0(v17, local_24);
                } else {
                    v20 = local_24;
                    if ((v19 & 2) != 0) {
                        sub_140cfb7d0(v17, v20);
                    } else {
                        sub_140cfb850(v17, v20);
                    }
                }
                sub_140522430(((struct s_1400716e0_0 *)(v18)));
                return;
            continue_140c3c713:
                v21 = (v13 - 1) & v13;
                v13 = v21;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
    return;
}

void sub_140c3c7e0(struct s_140c3c7e0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v6, v7, v10;
    uint32_t v4, v8;
    struct s_1441a9810_0 *v5;
    struct s_144d9c190_0 *v9;
    uint8_t local_30[16];

    if (__builtin_expect(!!(a1->f0x18_32 != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 32;
        v2 = 0;
        for (;;) {
            v3 = *(uint64_u *)v1;
            sub_140073530(((struct class_14670d520 *)(local_30)), v3, v3 >> 32);
            ((struct class_14670d520 *)((struct class_14670d520 *)local_30))->vf3();
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 16;
            if (v2 >= a1->f0x18_32) break;
        }
    }
    v4 = a1->f0x32c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((struct s_141ca1a30_33 *)(((char *)((void *)a1)) + 816));
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        for (;;) {
            sub_1441a9810(v5);
            v5 = ((struct s_141ca1a30_33 *)(((char *)((void *)v5)) + 48));
            v7 = v6 - 48;
            if (v6 == 48) break;
            v6 = v7;
        }
    }
    a1->f0x328_64 = 2;
    v8 = a1->f0x224_32;
    if (v8 != 0) {
        v9 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 552));
        v10 = (uint64_t)v8 << 4;
        do {
            sub_144d9c180(v9);
            v9 = ((struct s_140003c80_0 *)(((char *)((void *)v9)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
    }
    a1->f0x220_64 = 16;
    a1->f0x14_64 = 32;
    return;
}

void sub_140c3c8c0(struct s_140c3c8c0_0 *a1, uint32_t a2, struct s_140c3c8c0_2 *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_140c3c8c0_32 *v3;

    if (a1->f0x4_32 != a2) {
        return;
    }
    a1->f0x8_8 = 1;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a3->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v1;
    return;
}

void sub_140c3c920(uint32_t a1)
{
    sub_14124ce80(((struct s_140405da0_33 *)(sub_144e59150(a1))), 1); return;
}

void sub_140c3c940(struct s_140c3c940_0 *a1, struct s_140c3c940_1 *a2, int32_t a3)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v20, v21, v22, v24, v26, v33, v35, v37;
    bool v9, v28, v34, v39, v43;
    int32_t v10;
    void *v13, *v29, *v30, *v31;
    uint64_t v14, v15, v16, v17, v18, v23, v25, v27, v32;
    struct s_140c3c940_32 *v19;
    uint64_t v36, v38, v40, v41, v42;
    uint64_t local_48;

    v1 = a2->f0x5c0_16;
    if (((uint8_t)v1 & 8) == 0) {
        v2 = v1;
    } else {
        v3 = atomic_add32((uint64_t)&a1->f0x2c_32, 0xffffffff);
        v2 = a2->f0x5c0_16;
    }
    if ((v2 & 0x40) != 0) {
        v4 = atomic_add32((uint64_t)&a1->f0x30_32, 0xffffffff);
    }
    if (a2->f0x494_8 == 1) {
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
            sub_14087f380(a2);
            sub_14087f680(((char *)((void *)a2)) + 1496);
            sub_140c50220(((struct s_140579ad0_0 *)(((char *)((void *)a2)) + 1072)));
            v15 = a2->f0x420_64;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                ((fn_t)v15)(((char *)((void *)a2)) + 896);
            }
            v16 = a2->f0x378_64;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                ((fn_t)v16)(((uint64_t)a2 + 743) & 0xfffffffffffffff0);
            }
            v17 = a2->f0x2d0_64;
            if (__builtin_expect(!!(v17 != 0), 0)) {
                ((fn_t)v17)(((char *)((void *)a2)) + 368);
            }
            v18 = a2->f0x168_64;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                ((fn_t)v18)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
            }
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_149299748));
            v20 = ((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32;
            v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
            v23 = v19->f0x20_64;
            v24 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            v25 = v22 & 0x1ffff;
            v26 = v22 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v25 << 2)) = ((uint32_t)v23 & 0x1ffff) | v26;
                v27 = atomic_cas64((uint64_t)&v19->f0x20_64, v23, (v23 & 0xffffffff00000000) + v25 + 0x100000000);
                v28 = v23 == v27;
                if (v23 != v27) {
                    v23 = v28 ? v23 : v27;
                } else {
                    break;
                }
            }
            if (v19->f0x18_64 != 0) {
                sub_140189080(v19, a2);
            }
            v29 = (void *)a1->f0x20_64;
            v30 = ((char *)(v29)) + ((uint64_t)v11 << 3);
            v31 = ((char *)(v30)) + 8;
            memmove(v30, v31, ((uint64_t)(((char *)(v29)) + ((uint64_t)a1->f0x1c_32 << 3) - (uint64_t)v31)));
            a1->f0x1c_32 = a1->f0x1c_32 - 1;
            sub_140465670(a1); return;
        }
        v32 = v7;
        v33 = atomic_cas32((uint64_t)a1, v7, v7 + 0x10000);
        v34 = v7 == v33;
        if (v7 != v33) {
            v7 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v35 != 0) {
            v36 = a1->f0x10_64;
            v37 = v35;
            for (;;) {
                if (__builtin_expect(!!(v36 < 4294967296), 0)) {
                    pause();
                    v36 = a1->f0x10_64;
                } else {
                    v38 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                    v39 = v36 == v38;
                    v40 = v39 ? v36 : v38;
                    if (v36 == v40) goto L_b23;
                    v36 = v40;
                }
                if (v37 == 1) break;
                v37 = v37 - 1;
            }
        }
        v41 = a1->f0x10_64;
        do {
            local_48 = v41;
            for (; v41 <= 4294967295; v41 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_48) != 0) goto L_b23;
            }
            v42 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
            v43 = v41 == v42;
            v41 = v43 ? v41 : v42;
        } while (local_48 != (uint64_t)v41);
    L_b23:
        v7 = v32;
    }
}
