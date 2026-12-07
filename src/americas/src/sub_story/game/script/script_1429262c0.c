#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429262c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/scene/scene_140633e40.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/peds/peds_140dc0b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/task/ai_141e24dd0.h"

void sub_1429262c0(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v2, v12, v13, v24, v26, v28, v36, v38, v40;
    bool v3, v14, v25, v30, v34, v37, v42, v46;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v16, *v20, *v21;
    uint64_t v5, v6, v17, v18, v22, v23, v35;
    uint16_t v15, v19;
    int64_t v27, v29, v31, v32, v33, v39, v41, v43, v44, v45;
    uint8_t local_68[32];

    v1 = *(uint32_u *)&g_1476666b8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1476666b8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)&g_147665d58;
            v5 = 0;
            do {
                v6 = 88;
                do {
                    v7 = v4 + v6;
                    v8 = v7 - 28;
                    if (*(uint8_t *)v8 == 0) {
                        v9 = v7 - 20;
                        if (*(uint32_u *)v9 != 0xdeadbeef && *(uint32_u *)(v7 - 16) != 0xdeadbeef) {
                            sub_140633e40(*(uint32_u *)&g_147665d90, local_68, *(uint64_u *)v9, a4);
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)&local_68[16]) & v_fcmp_ole32x4(*(uint128_t *)local_68, *(uint128_u *)(a1 + 16))) & 3) == 0) {
                                *(uint8_t *)v8 = (uint8_t)sub_140634180(local_68);
                                a4 = __clobbered_xmm3;
                            }
                        }
                    }
                    v10 = v7 - 12;
                    if (*(uint8_t *)v10 != 0) goto continue_b21;
                    v11 = v7 - 4;
                    if (*(uint32_u *)v11 == 0xdeadbeef || *(uint32_u *)v7 == 0xdeadbeef) goto continue_b21;
                    sub_140633e40(*(uint32_u *)&g_147665d90, local_68, *(uint64_u *)v11, a4);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)&local_68[16]) & v_fcmp_ole32x4(*(uint128_t *)local_68, *(uint128_u *)(a1 + 16))) & 3) == 0) {
                        *(uint8_t *)v10 = (uint8_t)sub_140634180(local_68);
                        a4 = __clobbered_xmm3;
                    }
                continue_b21:
                    v6 = v6 + 36;
                } while (v6 != 376);
                v4 = v4 + 292;
                v5 = v5 + 1;
            } while (v5 != 8);
            sub_140465670(&g_1476666b8);
            v12 = *(uint32_u *)&g_1476666d8;
            for (;;) {
                if ((v12 & 0x10000ff) == 0) {
                    v13 = atomic_cas32((uint64_t)&g_1476666d8, v12, v12 | 0x1000000);
                    v14 = v12 == v13;
                    if (v12 != v13) {
                        v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                        continue;
                    }
                    v15 = *(uint16_u *)&g_147665d88;
                    if (v15 == 0) {
                        sub_140465670(&g_1476666d8); return;
                    }
                    v16 = *(ptr_u *)&g_147665d80;
                    v17 = 0;
                    v18 = 0;
                    v19 = v15;
                    do {
                        v20 = v16 + v17;
                        v21 = v20 + 60;
                        if (*(uint32_u *)v21 == 0) {
                            v22 = *(uint64_u *)(v20 + (uint64_t)*(uint32_u *)(v20 + 56) * 24);
                            if ((((v22 & 0xffffffff00000000) == 0xdeadbeef00000000) | ((uint32_t)v22 == 0xdeadbeef)) != 0) goto continue_b56;
                            sub_140633e40(*(uint32_u *)&g_147665d60, local_68, v22, __noarg);
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)&local_68[16]) & v_fcmp_ole32x4(*(uint128_t *)local_68, *(uint128_u *)(a1 + 16))) & 3) == 0) {
                                *(uint32_u *)v21 = 1;
                                *(uint64_u *)(v20 + 64) = v22;
                                v19 = *(uint16_u *)&g_147665d88;
                                v16 = *(ptr_u *)&g_147665d80;
                            }
                        } else {
                            sub_140633e40(*(uint32_u *)&g_147665d60, local_68, *(uint64_u *)(v20 + 64), __noarg);
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)&local_68[16]) & v_fcmp_ole32x4(*(uint128_t *)local_68, *(uint128_u *)(a1 + 16))) & 3) == 0) {
                                *(uint32_u *)v21 = 1;
                            }
                        }
                    continue_b56:
                        v18 = v18 + 1;
                        v17 = v17 + 656;
                    } while (v18 < v19);
                    sub_140465670(&g_1476666d8); return;
                }
                v23 = v12;
                v24 = atomic_cas32((uint64_t)&g_1476666d8, v12, v12 + 0x10000);
                v25 = v12 == v24;
                if (v12 != v24) {
                    v12 = v25 ? v23 : (uint64_t)v24;
                    continue;
                }
                v26 = ((uint32_t)*(uint64_u *)&g_1476666e8 >> 7) & 0xffffff;
                if (v26 != 0) {
                    v27 = *(uint64_u *)&g_1476666e8;
                    v28 = v26;
                    for (;;) {
                        if (v27 < 4294967296) {
                            pause();
                            v27 = *(uint64_u *)&g_1476666e8;
                        } else {
                            v29 = atomic_cas64((uint64_t)&g_1476666e8, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                            v30 = v27 == v29;
                            v31 = v30 ? v27 : v29;
                            if (v27 == v31) goto L_b48;
                            v27 = v31;
                        }
                        if (v28 == 1) break;
                        v28 = v28 - 1;
                    }
                }
                v32 = *(uint64_u *)&g_1476666e8;
                do {
                    *(uint64_u *)local_68 = v32;
                    for (; v32 <= 4294967295; v32 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(&g_1476666e8, 1, local_68) != 0) goto L_b48;
                    }
                    v33 = atomic_cas64((uint64_t)&g_1476666e8, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v34 = v32 == v33;
                    v32 = v34 ? v32 : v33;
                } while (*(uint64_u *)local_68 != (uint64_t)v32);
            L_b48:
                v12 = v23;
            }
        } else {
            v35 = v1;
            v36 = atomic_cas32((uint64_t)&g_1476666b8, v1, v1 + 0x10000);
            v37 = v1 == v36;
            if (v1 != v36) {
                v1 = v37 ? v35 : (uint64_t)v36;
                continue;
            }
            v38 = ((uint32_t)*(uint64_u *)&g_1476666c8 >> 7) & 0xffffff;
            if (v38 != 0) {
                v39 = *(uint64_u *)&g_1476666c8;
                v40 = v38;
                for (;;) {
                    if (v39 < 4294967296) {
                        pause();
                        v39 = *(uint64_u *)&g_1476666c8;
                    } else {
                        v41 = atomic_cas64((uint64_t)&g_1476666c8, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                        v42 = v39 == v41;
                        v43 = v42 ? v39 : v41;
                        if (v39 == v43) goto L_b17;
                        v39 = v43;
                    }
                    if (v40 == 1) break;
                    v40 = v40 - 1;
                }
            }
            v44 = *(uint64_u *)&g_1476666c8;
            do {
                *(uint64_u *)local_68 = v44;
                for (; v44 <= 4294967295; v44 = *(uint64_u *)local_68, a4 = __clobbered_xmm3) {
                    if ((uint8_t)sub_140006180(&g_1476666c8, 1, local_68) != 0) {
                        a4 = __clobbered_xmm3;
                        goto L_b17;
                    }
                }
                v45 = atomic_cas64((uint64_t)&g_1476666c8, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                v46 = v44 == v45;
                v44 = v46 ? v44 : v45;
            } while (*(uint64_u *)local_68 != (uint64_t)v44);
        L_b17:
            v1 = v35;
        }
    }
}
