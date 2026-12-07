#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238faa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/game/system/system_1409840e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aac0.h"
#include "americas/src/sub_story/game/audio/audio_142256cc0.h"
#include "americas/src/sub_story/game/scene/flyTargetMax.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"

void sub_14238faa0(struct s_14238faa0_0 *a1, struct s_14238faa0_1 *a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2 + 8;
            v3 = (uint64_t)v1 << 3;
            if (a1->f0x0_32 < v1) {
                a1->f0x0_32 = v1;
            }
            memcpy((void *)a1 + 8, v2, v3);
            a1->f0x4_32 = v1;
        }
    }
    sub_140b84c10((void *)a1 + 56, 0, 2);
    sub_1422cd720((void *)a1 + 52, 0, 2);
    if (a1->f0x4_32 == 0) {
        sub_140b84c10((void *)a1 + 57, 0, 2);
        v4 = 0;
    } else {
        sub_140b84c10((void *)a1 + 57, a1->f0xc_8, 2);
        v4 = a1->f0x8_32;
    }
    sub_14238fb50((void *)a1 + 48, v4); return;
}

void sub_14238fb50(void *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 == NULL) {
        return;
    }
    sub_1422cd780(a1, a2, v1, 2); return;
}

void sub_14238fb70(struct s_14238fb70_0 *a1, struct s_14238fb70_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if ((void *)a1 == a2) {
        return;
    }
    a2->f0x4_32 = 0;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = (uint64_t)v1 << 3;
        if (a2->f0x0_32 < v1) {
            a2->f0x0_32 = v1;
        }
        memcpy((void *)a2 + 8, v2, v3);
        a2->f0x4_32 = v1;
    }
    return;
}

void sub_14238fbc0(struct s_14238fbc0_0 *a1)
{
    int32_t v1, v2, v4, v5;
    uint64_t v3;

    if (a1->f0x4_32 < 2) {
        return;
    }
    sub_140b84c10((void *)a1 + 56, 1, 2);
    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v1 == 1) {
        v3 = 0;
    } else {
        v4 = a1->f0x34_32;
        v5 = v4 + 1;
        if (v2 < 0) {
            v3 = (uint32_t)v5;
        } else {
            v3 = (uint32_t)((v4 < -1 ? v1 : 0) + v5 % v1);
        }
    }
    sub_1422cd720((void *)a1 + 52, v3, 2);
    sub_140b84c10((void *)a1 + 57, *(uint8_t *)((void *)a1 + ((uint64_t)a1->f0x34_32 << 3) + 12), 2);
    sub_14231fbf0((void *)a1 + 48, *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x34_32 << 3) + 8), 2); return;
}

void sub_14238fc60(struct s_14238fc60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0x1be31ab5;
    sub_1418e4ea0(&local_20, &local_1c);
    v1 = local_20;
    if ((uint8_t)sub_1418e4e30(v1) == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)v3;
        }
    }
    a1->f0x448_64 = v2;
    sub_14238fcd0(a1, a2);
    *(ptr_u *)&g_147528450 = a1;
    return;
}

void sub_14238fcd0(struct s_14238fd00_0 *a1, uint32_t a2)
{
    sub_1422cd720((void *)a1 + 1080, a2, 2);
    sub_14238fd00(a1); return;
}

void sub_14238fd00(struct s_14238fd00_0 *a1)
{
    struct s_14238fd00_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26, v28,
        v29, v32, v34, v35, v36, v38, v39;
    void *v4, *v12, *v15, *v23, *v30, *v33, *v37;
    uint128_t v9, v13, v27, v31;
    uint64_t v19;

    v1 = (struct s_14238fd00_32 *)a1->f0x448_64;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x438_32;
    v4 = (void *)v1->f0x8_64;
    v5 = v2 - 1;
    v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = v4 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != v3) goto continue_14238fd98;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = (uint64_t)v4 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                v20 = *(uint32_u *)(v19 + 24);
                if (v20 == 0) {
                    return;
                }
                v21 = a1->f0x43c_32;
                v22 = v20 - 1;
                v23 = *(ptr_u *)(v19 + 32);
                v24 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                v26 = (v25 >> 16) ^ v25;
                v27 = (uint8_t)v26 & 0x7f;
                v28 = v26 >> 7;
                for (;;) {
                    v29 = v28 & v22;
                    v30 = v23 + (uint64_t)v29 * 656;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = v30 + 16;
                        v34 = (uint16_t)v32;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint32_u *)(v33 + (uint64_t)v35 * 40) != v21) goto continue_14238fe6b;
                            v36 = (v29 << 4) | v35;
                            if (v36 == -1) {
                                return;
                            }
                            v37 = v23 + (uint64_t)(v36 >> 4) * 656 + (uint64_t)(v35 & 0xf) * 40 + 24;
                            sub_142390070(a1, v37, 0x300e, a1);
                            sub_142390070(a1, v37, 0x300f, (void *)a1 + 60);
                            sub_142390070(a1, v37, 0x3009, (void *)a1 + 120);
                            sub_142390070(a1, v37, 0x300c, (void *)a1 + 180);
                            sub_142390070(a1, v37, 0x3008, (void *)a1 + 240);
                            sub_142390070(a1, v37, 0x300b, (void *)a1 + 300);
                            sub_142390070(a1, v37, 0x3000, (void *)a1 + 360);
                            sub_142390070(a1, v37, 0x3002, (void *)a1 + 420);
                            sub_142390070(a1, v37, 0x3003, (void *)a1 + 480);
                            sub_142390070(a1, v37, 0x3001, (void *)a1 + 540);
                            sub_142390070(a1, v37, 0x3004, (void *)a1 + 600);
                            sub_142390070(a1, v37, 0x3006, (void *)a1 + 660);
                            sub_142390070(a1, v37, 0x3007, (void *)a1 + 720);
                            sub_142390070(a1, v37, 0x3005, (void *)a1 + 780);
                            sub_142390070(a1, v37, 0x3011, (void *)a1 + 840);
                            sub_142390070(a1, v37, 0x300a, (void *)a1 + 900);
                            sub_142390070(a1, v37, 0x3013, (void *)a1 + 960);
                            sub_142390070(a1, v37, 0x300d, (void *)a1 + 1020);
                            a1->f0x450_32 = 0;
                            return;
                        continue_14238fe6b:
                            v38 = (v34 - 1) & v34;
                            v34 = v38;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                        return;
                    }
                    v28 = v29 + 1;
                }
            continue_14238fd98:
                v39 = (v16 - 1) & v16;
                v16 = v39;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_142390070(struct s_142390070_0 *a1, struct s_142390070_1 *a2, uint64_t a3, struct s_14238faa0_0 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v25, v26,
        v29, v30, v31, v32, v33, v34;
    void *v6, *v10, *v20, *v27;
    uint128_t v7, v11, v24, v28;
    uint64_t local_50;

    local_50 = 5;
    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (uint32_t)a3 * 0x85ebca6b;
        v3 = v1 - 1;
        v4 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (void *)a2->f0x8_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v6 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != (uint32_t)a3) goto continue_1423900fa;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b11;
                    v16 = *(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
                    if (v16 == 0) goto break_b11;
                    sub_142390250(a1->f0x448_64, v16, 0, &local_50);
                    a3 = (uint32_t)a3;
                    goto break_b11;
                continue_1423900fa:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b11:
    v18 = a2->f0x10_32;
    if (v18 == 0) {
        sub_14238faa0(a4, &local_50);
        return;
    }
    v19 = (uint32_t)a3 * 0x85ebca6b;
    v20 = (void *)a2->f0x18_64;
    v21 = v18 - 1;
    v22 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
    v23 = (v22 >> 16) ^ v22;
    v24 = (uint8_t)v23 & 0x7f;
    v25 = v23 >> 7;
    for (;;) {
        v26 = v25 & v21;
        v27 = v20 + (uint64_t)v26 * 144;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = (uint16_t)v29;
            do {
                v31 = ctz32(v30);
                if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) != (uint32_t)a3) goto continue_1423901dc;
                v32 = (v26 << 4) | v31;
                if (v32 == -1) {
                    sub_14238faa0(a4, &local_50);
                    return;
                }
                v33 = *(uint32_u *)(v20 + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20);
                if (v33 == 0) {
                    sub_14238faa0(a4, &local_50);
                    return;
                }
                sub_142390250(a1->f0x448_64, v33, 1, &local_50);
                sub_14238faa0(a4, &local_50);
                return;
            continue_1423901dc:
                v34 = (v30 - 1) & v30;
                v30 = v34;
            } while (v30 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
        v25 = v26 + 1;
    }
    sub_14238faa0(a4, &local_50);
    return;
}

void sub_142390250(struct s_142390250_0 *a1, uint32_t a2, uint8_t a3, struct s_142390250_3 *a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v20, v21;
    void *v2, *v7, *v10, *v17;
    uint128_t v4, v8;
    uint64_t v14, v18;
    uint16_t v15;
    struct s_142390250_32 *v16;
    uint8_t v19;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_1423902c3;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint16_u *)(v14 + 32);
                if (v15 == 0) {
                    return;
                }
                v16 = *(ptr_u *)(v14 + 24);
                v17 = (void *)v16 + (uint64_t)v15 * 12;
                for (;;) {
                    v18 = v16->f0x0_32;
                    v19 = v16->f0x8_8;
                    if ((uint8_t)sub_142390360(v16->f0x4_32) != (v19 & 1)) break;
                    v16 = (void *)v16 + 12;
                    if (v16 == v17) {
                        return;
                    }
                }
                v20 = a4->f0x4_32;
                a4->f0x4_32 = v20 + 1;
                *(uint64_u *)((void *)a4 + ((uint64_t)v20 << 3) + 8) = ((uint64_t)a3 << 32) | v18;
                return;
            continue_1423902c3:
                v21 = (v11 - 1) & v11;
                v11 = v21;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

int8_t sub_142390360(uint32_t a1)
{
    struct s_142390360_32 *v1;
    uint8_t v2;

    if (a1 == 1) {
        v1 = (struct s_142390360_32 *)sub_141f6aac0();
        v2 = v1->f0x214_32 == 0;
    } else if (a1 != 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_142390390(struct s_142390390_0 *a1)
{
    a1->f0x448_64 = 0;
    *(uint64_u *)&g_147528450 = 0;
    return 0;
}

void sub_1423903b0(struct s_14238fd00_0 *a1)
{
    sub_1423903c0(a1, 0); return;
}

void sub_1423903c0(struct s_14238fd00_0 *a1, uint32_t a2)
{
    sub_1422cd720((void *)a1 + 1084, a2, 2);
    sub_14238fd00(a1); return;
}

void sub_1423903f0(struct s_1423903f0_0 *a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14ab7b151 == 1) {
        sub_14238fd00(a1); return;
    }
    if (a1->f0x454_8 == 1) {
        v1 = a1->f0x450_32 + *(uint32_u *)&g_14ab73148;
        a1->f0x450_32 = v1;
        if (v1 > 2999) {
            sub_142390430(a1); return;
        }
    }
    return;
}

void sub_142390430(struct s_142390430_0 *a1)
{
    sub_14238fbc0(a1);
    sub_14238fbc0((void *)a1 + 60);
    sub_14238fbc0((void *)a1 + 120);
    sub_14238fbc0((void *)a1 + 180);
    sub_14238fbc0((void *)a1 + 240);
    sub_14238fbc0((void *)a1 + 300);
    sub_14238fbc0((void *)a1 + 360);
    sub_14238fbc0((void *)a1 + 420);
    sub_14238fbc0((void *)a1 + 480);
    sub_14238fbc0((void *)a1 + 540);
    sub_14238fbc0((void *)a1 + 600);
    sub_14238fbc0((void *)a1 + 660);
    sub_14238fbc0((void *)a1 + 720);
    sub_14238fbc0((void *)a1 + 780);
    sub_14238fbc0((void *)a1 + 840);
    sub_14238fbc0((void *)a1 + 900);
    sub_14238fbc0((void *)a1 + 960);
    sub_14238fbc0((void *)a1 + 1020);
    a1->f0x450_32 = 0;
    return;
}
