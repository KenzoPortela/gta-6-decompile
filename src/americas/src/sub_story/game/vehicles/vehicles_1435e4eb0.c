#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14018a490.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f58640.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/task/ai_14152de20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14164a1c0.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/scene/scene_141849070.h"
#include "americas/src/sub_story/game/script/script_141b84df0.h"
#include "americas/src/sub_story/game/system/system_1420361c0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"

void sub_1435e4eb0(void)
{
    sub_1435e5c20(); return;
}

int32_t sub_1435e4ec0(void)
{
    return CloseHandle(*(uint64_u *)&g_148ef7c28);
}

void sub_1435e4ed0(void)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v10, v13, v14, v15, v16, v18, v20, v23, v24, v27, v34, v35, v36,
        v40, v41, v42, v43, v51, v52, v53;
    void *v6, *v11, *v12, *v21, *v25, *v26, *v28, *v31, *v44, *v46, *v49;
    uint32_t v8, v19, v22, v30, v33, v39, v48, v50;
    struct s_1435e4ed0_32 *v17;
    uint16_t v29, v32, v38, v45, v47;
    bool v37, v54;

    sub_140f587c0();
    v1 = *(uint64_u *)&g_14a1e82f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a1e82f0 = 0;
    v2 = 0x642d8;
    do {
        *(uint32_u *)(g_14a184004 + v2) = 0;
        v3 = v2 + (uint64_t)g_14a184008;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(g_14a184000 + v2) = 0;
        *(uint64_u *)v3 = 0;
        v5 = v2 + (uint64_t)g_14a183fe8;
        v6 = *(ptr_u *)v5;
        v7 = v2 + (uint64_t)g_14a183fe4;
        v8 = *(uint32_u *)v7;
        if (v8 != 0) {
            v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
            v10 = 0;
            do {
                v11 = v6 + v10;
                *(uint32_u *)(v11 + 12) = 0;
                v12 = v11 + 16;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(v11 + 8) = 0;
                *(uint64_u *)v12 = 0;
                v10 = v10 + 24;
            } while (v9 != v10);
            v6 = *(ptr_u *)v5;
        }
        *(uint32_u *)v7 = 0;
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(g_14a183fe0 + v2) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(g_14a183fd4 + v2) = 0;
        v14 = v2 + (uint64_t)g_14a183fd8;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_144d9c130(v15);
            v15 = __clobbered_rcx;
        }
        *(uint32_u *)(g_14a183fd0 + v2) = 0;
        *(uint64_u *)v14 = 0;
        v16 = v2 + (uint64_t)g_14a183fc8;
        v17 = *(ptr_u *)v16;
        v18 = v2 + (uint64_t)g_14a183fc4;
        v19 = *(uint32_u *)v18;
        if (v19 != 0) {
            v20 = (uint64_t)v19 * 80 + (uint64_t)v17;
            do {
                v21 = (void *)v17->f0x10_64;
                v22 = v17->f0xc_32;
                if (v22 != 0) {
                    v23 = (uint64_t)v22 * 176;
                    v24 = 0;
                    do {
                        v25 = v21 + v24;
                        *(uint32_u *)(v25 + 108) = 0;
                        v26 = v25 + 112;
                        v27 = *(uint64_u *)v26;
                        if (v27 != 0) {
                            sub_144d9c130(v27);
                        }
                        *(uint32_u *)(v25 + 104) = 0;
                        *(uint64_u *)v26 = 0;
                        *(uint32_u *)(v25 + 92) = 0;
                        v28 = v25 + 96;
                        v15 = *(uint64_u *)v28;
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                            v15 = __clobbered_rcx;
                        }
                        *(uint32_u *)(v25 + 88) = 0;
                        *(uint64_u *)v28 = 0;
                        v24 = v24 + 176;
                    } while (v23 != v24);
                    v21 = (void *)v17->f0x10_64;
                }
                v17->f0xc_32 = 0;
                if (v21 != NULL) {
                    sub_144d9c130(v21);
                    v15 = __clobbered_rcx;
                }
                v17->f0x8_32 = 0;
                v17->f0x10_64 = 0;
                v17 = (void *)v17 + 80;
            } while ((uint64_t)v17 != v20);
            v17 = *(ptr_u *)v16;
        }
        *(uint32_u *)v18 = 0;
        if (v17 != NULL) {
            sub_144d9c130(v17);
            v15 = __clobbered_rcx;
        }
        *(uint32_u *)(g_14a183fc0 + v2) = 0;
        *(uint64_u *)v16 = 0;
        v2 = v2 - 88;
    } while (v2 != 0x64018);
    *(uint64_u *)&g_14a1e7c20 = 128;
    v29 = *(uint16_u *)&g_14a1e790a;
    for (;;) {
        if (__builtin_expect(!!(v29 != 0xffff), 0)) {
            v30 = *(uint32_u *)&g_14a1e7904;
            v31 = *(ptr_u *)&g_14a1e78f8;
            v32 = *(uint16_u *)(*(uint64_u *)&g_14a1e7910 + ((uint64_t)v29 << 1));
            v33 = v30 * v29;
            v34 = (uint64_t)(uint16_t)(v33 / v30) << 32;
            v35 = *(uint64_u *)&g_14a1e78f0;
            for (;;) {
                *(uint16_u *)(v31 + v33) = (uint16_t)(v35 >> 32);
                v36 = atomic_cas64((uint64_t)&g_14a1e78f0, v35, (uint32_t)(v35 + 1) | v34 | ((v35 & 0xffff000000000000) + 0x1000000000000));
                v37 = v35 == v36;
                if (v35 != v36) {
                    v35 = v37 ? v35 : v36;
                } else {
                    v29 = v32;
                    v15 = v33;
                    break;
                }
            }
        } else {
            v38 = atomic_xchg16((uint64_t)&g_14a1e7908, 0xffff);
            v39 = (v15 & 0xffffffffffff0000) | v38;
            if (__builtin_expect(!!(v38 == 0xffff), 1)) {
                *(uint64_u *)&g_14a1e78f8 = 0;
                sub_1456d7c20(&g_14a1e78e0);
                v40 = *(uint64_u *)&g_14a1e78e8;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint64_u *)&g_14a1e78e8 = 0;
                sub_1456d7d60();
                v41 = *(uint64_u *)&g_14a1e78d8;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)&g_14a1e78d0 = 0;
                *(uint64_u *)&g_14a1e78d8 = 0;
                sub_1456d7c20(&g_14a1e78c0);
                v42 = *(uint64_u *)&g_14a1e78c8;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint64_u *)&g_14a1e78c8 = 0;
                v43 = 0x62bc0;
                do {
                    sub_1435e5430((void *)&g_14a184010 + v43);
                    v43 = v43 - 3184;
                } while (v43 != -3136);
                return;
            }
            v44 = *(ptr_u *)&g_14a1e7910;
            v45 = 0xffff;
            for (;;) {
                v46 = v44 + ((uint64_t)(uint16_t)v39 << 1);
                v47 = *(uint16_u *)v46;
                *(uint16_u *)v46 = v45;
                if (v47 != 0xffff) {
                    v45 = v39;
                    v39 = v47;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_14a1e790a = v39;
            v48 = *(uint32_u *)&g_14a1e7904;
            v29 = *(uint16_u *)v46;
            v49 = *(ptr_u *)&g_14a1e78f8;
            v50 = (uint16_t)v39 * v48;
            v51 = (uint64_t)(uint16_t)(v50 / v48) << 32;
            v52 = *(uint64_u *)&g_14a1e78f0;
            for (;;) {
                *(uint16_u *)(v49 + v50) = (uint16_t)(v52 >> 32);
                v53 = atomic_cas64((uint64_t)&g_14a1e78f0, v52, (uint32_t)(v52 + 1) | v51 | ((v52 & 0xffff000000000000) + 0x1000000000000));
                v54 = v52 == v53;
                v52 = v54 ? v52 : v53;
                if (v54) {
                    v15 = v50;
                    break;
                }
            }
        }
        *(uint16_u *)&g_14a1e790a = v29;
    }
}

void sub_1435e52f0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_148ef7d58;
    v2 = *(uint32_u *)&g_148ef7d50;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_148ef7d54 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148ef7d50 = 0;
    *(uint64_u *)&g_148ef7d58 = 0;
    return;
}

void sub_1435e5430(struct s_1435e5430_0 *a1)
{
    struct s_1435e5430_32 *v1;
    uint32_t v2, v6, v14, v17, v23, v27;
    uint64_t v3, v7, v8, v11, v13, v16, v18, v19, v22, v24, v28, v29, v32, v34;
    struct s_1435e5430_33 *v4;
    void *v5, *v9, *v10, *v12, *v20, *v21, *v26, *v30, *v31, *v33;
    struct s_141110a20_0 *v15;
    struct s_1435e5430_34 *v25;

    v1 = (struct s_1435e5430_32 *)a1->f0xc68_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (uint64_t)v1 + (uint64_t)v2 * 80 + 8;
            v4 = (void *)v1 + 8;
            do {
                v5 = (void *)v4->f0x10_64;
                v6 = v4->f0xc_32;
                if (v6 != 0) {
                    v7 = (uint64_t)v6 * 176;
                    v8 = 0;
                    do {
                        v9 = v5 + v8;
                        *(uint32_u *)(v9 + 108) = 0;
                        v10 = v9 + 112;
                        v11 = *(uint64_u *)v10;
                        if (v11 != 0) {
                            sub_144d9c130(v11);
                        }
                        *(uint32_u *)(v9 + 104) = 0;
                        *(uint64_u *)v10 = 0;
                        *(uint32_u *)(v9 + 92) = 0;
                        v12 = v9 + 96;
                        v13 = *(uint64_u *)v12;
                        if (v13 != 0) {
                            sub_144d9c130(v13);
                        }
                        *(uint32_u *)(v9 + 88) = 0;
                        *(uint64_u *)v12 = 0;
                        v8 = v8 + 176;
                    } while (v7 != v8);
                    v5 = (void *)v4->f0x10_64;
                }
                v4->f0xc_32 = 0;
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
                v4->f0x8_32 = 0;
                v4->f0x10_64 = 0;
                v4 = (void *)v4 + 80;
            } while ((uint64_t)v4 != v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    a1->f0xb18_64 = 48;
    a1->f0xad8_64 = 8;
    v14 = a1->f0x9d4_32;
    if (v14 != 0) {
        v15 = (void *)a1 + 2520;
        v16 = (uint64_t)v14 << 5;
        do {
            sub_141110a20(v15);
            v15 = (void *)v15 + 32;
            v16 = v16 - 32;
        } while (v16 != 0);
    }
    a1->f0x9d0_64 = 8;
    a1->f0x8d8_64 = 8;
    v17 = a1->f0x754_32;
    if (v17 != 0) {
        v18 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
        v19 = 0;
        do {
            v20 = (void *)a1 + v19;
            *(uint32_u *)(v20 + 1892) = 0;
            v21 = v20 + 1896;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(v20 + 1888) = 0;
            *(uint64_u *)v21 = 0;
            v19 = v19 + 24;
        } while (v18 != v19);
    }
    a1->f0x750_64 = 16;
    a1->f0x508_64 = 16;
    v23 = a1->f0x4_32;
    if (v23 == 0) {
        a1->f0x0_64 = 16;
        return;
    }
    v24 = (uint64_t)a1 + (uint64_t)v23 * 80 + 8;
    v25 = (void *)a1 + 8;
    do {
        v26 = (void *)v25->f0x10_64;
        v27 = v25->f0xc_32;
        if (v27 != 0) {
            v28 = (uint64_t)v27 * 176;
            v29 = 0;
            do {
                v30 = v26 + v29;
                *(uint32_u *)(v30 + 108) = 0;
                v31 = v30 + 112;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)(v30 + 104) = 0;
                *(uint64_u *)v31 = 0;
                *(uint32_u *)(v30 + 92) = 0;
                v33 = v30 + 96;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v30 + 88) = 0;
                *(uint64_u *)v33 = 0;
                v29 = v29 + 176;
            } while (v28 != v29);
            v26 = (void *)v25->f0x10_64;
        }
        v25->f0xc_32 = 0;
        if (v26 != NULL) {
            sub_144d9c130(v26);
        }
        v25->f0x8_32 = 0;
        v25->f0x10_64 = 0;
        v25 = (void *)v25 + 80;
    } while ((uint64_t)v25 != v24);
    a1->f0x0_64 = 16;
    return;
}

void sub_1435e56c0(uint64_t a1, struct s_1435e56c0_1 *a2)
{
    struct s_1435e56c0_32 *v1;
    uint32_t v2, v6, v14, v17;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v18, v19, v22, v24;
    void *v5, *v9, *v10, *v16, *v20, *v21, *v23;
    struct s_1435e56c0_33 *v13;

    v1 = (struct s_1435e56c0_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88 + (uint64_t)v1;
        do {
            v1->f0x4c_32 = 0;
            v4 = v1->f0x50_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x48_32 = 0;
            v1->f0x50_64 = 0;
            v5 = (void *)v1->f0x30_64;
            v6 = v1->f0x2c_32;
            if (v6 != 0) {
                v7 = (uint64_t)v6 * 24;
                v8 = 0;
                do {
                    v9 = v5 + v8;
                    *(uint32_u *)(v9 + 12) = 0;
                    v10 = v9 + 16;
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)(v9 + 8) = 0;
                    *(uint64_u *)v10 = 0;
                    v8 = v8 + 24;
                } while (v7 != v8);
                v5 = (void *)v1->f0x30_64;
            }
            v1->f0x2c_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            v1->f0x28_32 = 0;
            v1->f0x30_64 = 0;
            v1->f0x1c_32 = 0;
            v12 = v1->f0x20_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v1->f0x18_32 = 0;
            v1->f0x20_64 = 0;
            v13 = (struct s_1435e56c0_33 *)v1->f0x10_64;
            v14 = v1->f0xc_32;
            if (v14 != 0) {
                v15 = (uint64_t)v14 * 80 + (uint64_t)v13;
                do {
                    v16 = (void *)v13->f0x10_64;
                    v17 = v13->f0xc_32;
                    if (v17 != 0) {
                        v18 = (uint64_t)v17 * 176;
                        v19 = 0;
                        do {
                            v20 = v16 + v19;
                            *(uint32_u *)(v20 + 108) = 0;
                            v21 = v20 + 112;
                            v22 = *(uint64_u *)v21;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                            }
                            *(uint32_u *)(v20 + 104) = 0;
                            *(uint64_u *)v21 = 0;
                            *(uint32_u *)(v20 + 92) = 0;
                            v23 = v20 + 96;
                            v24 = *(uint64_u *)v23;
                            if (v24 != 0) {
                                sub_144d9c130(v24);
                            }
                            *(uint32_u *)(v20 + 88) = 0;
                            *(uint64_u *)v23 = 0;
                            v19 = v19 + 176;
                        } while (v18 != v19);
                        v16 = (void *)v13->f0x10_64;
                    }
                    v13->f0xc_32 = 0;
                    if (v16 != NULL) {
                        sub_144d9c130(v16);
                    }
                    v13->f0x8_32 = 0;
                    v13->f0x10_64 = 0;
                    v13 = (void *)v13 + 80;
                } while ((uint64_t)v13 != v15);
                v13 = (struct s_1435e56c0_33 *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = (void *)v1 + 88;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_1435e56c0_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1435e58a0(void)
{
    return *(ptr_u *)&g_146b564f0;
}

struct s_1435e58b0_16 *sub_1435e58b0(void)
{
    struct s_1435e58b0_16 *v1;

    v1 = (struct s_1435e58b0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0xffffffff;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
        v1->f0x38_32 = 0xffffffff;
        v1->f0x3c_8 = 0;
        v1->f0x40_32 = 0;
        *(uint128_u *)((void *)v1 + 72) = 0;
    }
    return v1;
}

uint128_t sub_1435e5900(uint128_t a1, struct s_1435e5900_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0xffffffff;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
        a2->f0x38_32 = 0xffffffff;
        a2->f0x3c_8 = 0;
        a2->f0x40_32 = 0;
        *(uint128_u *)((void *)a2 + 72) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_1435e5930(uint64_t a1, struct s_1435e5930_1 *a2)
{
    uint64_t v1, v4, v5, v8, v9, v12, v15, v16, v19, v21;
    void *v2, *v6, *v7, *v13, *v17, *v18, *v20;
    uint32_t v3, v11, v14;
    struct s_1435e5930_32 *v10;

    a2->f0x4c_32 = 0;
    v1 = a2->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x48_32 = 0;
    a2->f0x50_64 = 0;
    v2 = (void *)a2->f0x30_64;
    v3 = a2->f0x2c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (uint64_t)v3 * 24;
        v5 = 0;
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 12) = 0;
            v7 = v6 + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
        v2 = (void *)a2->f0x30_64;
    }
    a2->f0x2c_32 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x1c_32 = 0;
    v9 = a2->f0x20_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    v10 = (struct s_1435e5930_32 *)a2->f0x10_64;
    v11 = a2->f0xc_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (uint64_t)v11 * 80 + (uint64_t)v10;
        do {
            v13 = (void *)v10->f0x10_64;
            v14 = v10->f0xc_32;
            if (v14 != 0) {
                v15 = (uint64_t)v14 * 176;
                v16 = 0;
                do {
                    v17 = v13 + v16;
                    *(uint32_u *)(v17 + 108) = 0;
                    v18 = v17 + 112;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)(v17 + 104) = 0;
                    *(uint64_u *)v18 = 0;
                    *(uint32_u *)(v17 + 92) = 0;
                    v20 = v17 + 96;
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                    *(uint32_u *)(v17 + 88) = 0;
                    *(uint64_u *)v20 = 0;
                    v16 = v16 + 176;
                } while (v15 != v16);
                v13 = (void *)v10->f0x10_64;
            }
            v10->f0xc_32 = 0;
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            v10->f0x8_32 = 0;
            v10->f0x10_64 = 0;
            v10 = (void *)v10 + 80;
        } while ((uint64_t)v10 != v12);
        v10 = (struct s_1435e5930_32 *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_144d9c130(v10);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_1435e5ac0(void)
{
    return *(ptr_u *)&g_146b562c0;
}

struct s_14164a680_0 *sub_1435e5ad0(void)
{
    struct s_14164a680_0 *v1;

    v1 = (struct s_14164a680_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_14164a680(v1);
    }
    return v1;
}

void sub_1435e5b00(uint64_t a1, struct s_14164a680_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14164a680(a2); return;
}

void sub_1435e5b10(uint64_t a1, void *a2)
{
    sub_1420361c0(a2 + 8); return;
}

struct class_14659e650 *sub_1435e5b20(void)
{
    return *(ptr_u *)&g_146b56090;
}

struct s_14032f0d0_0 *sub_1435e5b30(void)
{
    struct s_14032f0d0_0 *v1;

    v1 = (struct s_14032f0d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        sub_14032f0d0(v1);
    }
    return v1;
}

void sub_1435e5b60(uint64_t a1, struct s_14032f0d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14032f0d0(a2); return;
}

void sub_1435e5b70(uint64_t a1, struct s_1435e5b70_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x6c_32 = 0;
    v1 = a2->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x68_32 = 0;
    a2->f0x70_64 = 0;
    a2->f0x5c_32 = 0;
    v2 = a2->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x58_32 = 0;
    a2->f0x60_64 = 0;
    return;
}

struct class_14659e650 *sub_1435e5bc0(void)
{
    return *(ptr_u *)&g_146b55e00;
}

struct class_14659e650 *sub_1435e5bd0(void)
{
    return *(ptr_u *)&g_146b55d08;
}

struct s_1435e5be0_16 *sub_1435e5be0(void)
{
    struct s_1435e5be0_16 *v1;

    v1 = (struct s_1435e5be0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0xc_32 = 0xffffffff;
    }
    return v1;
}

void sub_1435e5c10(uint64_t a1, struct s_1435e5c10_1 *a2)
{
    if (a2 != NULL) {
        a2->f0xc_32 = 0xffffffff;
    }
    return;
}

void sub_1435e5c20(void)
{
    struct s_1458356b0_0 *v1;
    struct s_1458356b0_0 *v2;
    struct s_1458356b0_0 *v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = *(ptr_u *)&g_14ab5cfd0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, &g_14ab5cfb0);
    }
    v2 = *(ptr_u *)&g_14ab5cfa8;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1458356b0(v2, &g_14ab5cf88);
    }
    v3 = *(ptr_u *)&g_14ab5cf80;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1458356b0(v3, &g_14ab5cf60);
    }
    if (*(uint16_u *)&g_14ab5ced2 != 0) {
        v4 = *(uint64_u *)&g_14ab5cec8;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14ab5cec2 != 0) {
        v5 = *(uint64_u *)&g_14ab5ceb8;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14ab5ceb2 != 0) {
        v6 = *(uint64_u *)&g_14ab5cea8;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14ab5cea2 != 0) {
        v7 = *(uint64_u *)&g_14ab5ce98;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14ab5ce92 != 0) {
        v8 = *(uint64_u *)&g_14ab5ce88;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}
