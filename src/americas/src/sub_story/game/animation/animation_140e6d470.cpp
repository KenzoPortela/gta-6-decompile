#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e6d470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1404322e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6d890.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void sub_140e6d470(struct class_1462e6510 *a1)
{
    sub_140e6d4a0(((struct s_140e6d4a0_0 *)(*(uint64_u *)&g_14a9b3db0)), a1);
    ((struct class_1462e6510 *)(a1))->dtor(); return;
}

void sub_140e6d4a0(struct s_140e6d4a0_0 *a1, struct class_1462e6510 *a2)
{
    struct s_140e6d4a0_32 *v1;
    uint64_t v2, v6, v13;
    struct s_140e6d4a0_33 *v3;
    struct s_140e6d4a0_34 *v4;
    uint32_t v5, v7, v8, v9, v11, v14, v16;
    struct s_140e6d4a0_35 *v10;
    struct s_140e6d4a0_36 *v12;
    struct s_140e6d4a0_37 *v15;

    v1 = (struct s_140e6d4a0_32 *)a1->f0xab8_64;
    if (v1->f0x34_32 != 0) {
        v2 = 0;
        do {
            v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v4 = ((struct s_1407625d0_1 *)(*(ptr_u *)(v1->f0x38_64 + (v2 << 3))));
            v5 = ((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32;
            v6 = v4->f0x10_64 + ((uint64_t)((v5 >> 5) & 0x7ff) << 2);
            v7 = v5 & 0x1f;
            if (!(lshr32(*(uint32_u *)v6, v7) & 1)) goto continue_b3;
            v8 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v8 & ~shl32(1, v7);
            if (lshr32(v8, v7) & 1) {
                v9 = atomic_add32((uint64_t)&v4->f0x20_32, 0xffffffff);
                sub_144e98dd0(((struct s_14179e3c0_0 *)(v4)), v5, 0);
            }
        continue_b3:
            v2 = v2 + 1;
        } while (v2 < v1->f0x34_32);
    }
    v10 = (struct s_140e6d4a0_35 *)a1->f0xac8_64;
    v11 = v10->f0x34_32;
    if (v11 == 0) {
        sub_140e6d5a0(((uint64_t)(a2)), 0); return;
    }
    v12 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    v13 = 0;
    v14 = v11;
    do {
        v15 = ((struct s_140432310_33 *)(*(ptr_u *)(v10->f0x38_64 + (v13 << 3))));
        v16 = ((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32;
        if (*(uint16_u *)(v15->f0x10_64 + ((uint64_t)(uint16_t)v16 << 1)) != 0xffff) {
            sub_140e6d890(v15, v16);
            v14 = v10->f0x34_32;
            v12 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        }
        v13 = v13 + 1;
    } while (v13 < v14);
    sub_140e6d5a0(((uint64_t)(a2)), 0); return;
}

void sub_140e6d5a0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v9, v11, v12, v15, v17, v18, v19, v20, v21, v24, v26, v28, v35, v37, v39,
        v41;
    bool v3, v22, v25, v30, v34, v38, v43, v47;
    uint64_t v6, v8, v23, v36;
    void *v7, *v13, *v16;
    uint128_t v10, v14;
    int64_t v27, v29, v31, v32, v33, v40, v42, v44, v45, v46;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147895a30;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147895a30, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147895a48;
            if (v4 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30))); return;
            }
            v5 = v4 - 1;
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = *(ptr_u *)&g_147895a50;
            v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = ((char *)(v7)) + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(((char *)(v16)) + (uint64_t)v18 * 24) != a1) goto continue_140e6d735;
                        v19 = v18 | (v12 << 4);
                        sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30)));
                        if (v19 == -1) {
                            return;
                        }
                        v20 = *(uint32_u *)&g_147895a30;
                        for (;;) {
                            if ((v20 & 0x10000ff) == 0) {
                                v21 = atomic_cas32((uint64_t)&g_147895a30, v20, v20 | 0x1000000);
                                v22 = v20 == v21;
                                if (v20 == v21) {
                                    sub_14279a770(a1, a2);
                                    sub_140465670(((struct s_14002cd70_36 *)(&g_147895a30))); return;
                                }
                                v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                            } else {
                                v23 = v20;
                                v24 = atomic_cas32((uint64_t)&g_147895a30, v20, v20 + 0x10000);
                                v25 = v20 == v24;
                                if (v20 != v24) {
                                    v20 = v25 ? v23 : (uint64_t)v24;
                                    continue;
                                }
                                v26 = ((uint32_t)*(uint64_u *)&g_147895a40 >> 7) & 0xffffff;
                                if (v26 != 0) {
                                    v27 = *(uint64_u *)&g_147895a40;
                                    v28 = v26;
                                    for (;;) {
                                        if (v27 < 4294967296) {
                                            pause();
                                            v27 = *(uint64_u *)&g_147895a40;
                                        } else {
                                            v29 = atomic_cas64((uint64_t)&g_147895a40, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                                            v30 = v27 == v29;
                                            v31 = v30 ? v27 : v29;
                                            if (v27 == v31) goto L_b44;
                                            v27 = v31;
                                        }
                                        if (v28 == 1) break;
                                        v28 = v28 - 1;
                                    }
                                }
                                v32 = *(uint64_u *)&g_147895a40;
                                do {
                                    local_40 = v32;
                                    for (; v32 <= 4294967295; v32 = local_40) {
                                        if ((uint8_t)sub_140006180(&g_147895a40, 1, &local_40) != 0) goto L_b44;
                                    }
                                    v33 = atomic_cas64((uint64_t)&g_147895a40, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                                    v34 = v32 == v33;
                                    v32 = v34 ? v32 : v33;
                                } while (local_40 != (uint64_t)v32);
                            L_b44:
                                v20 = v23;
                            }
                        }
                    continue_140e6d735:
                        v35 = (v17 - 1) & v17;
                        v17 = v35;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30))); return;
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&g_147895a30, v1, v1 + 256);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_147895a38 >> 7) & 0xffffff;
        if (v39 != 0) {
            v40 = *(uint64_u *)&g_147895a38;
            v41 = v39;
            for (;;) {
                if (v40 < 4294967296) {
                    pause();
                    v40 = *(uint64_u *)&g_147895a38;
                } else {
                    v42 = atomic_cas64((uint64_t)&g_147895a38, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                    v43 = v40 == v42;
                    v44 = v43 ? v40 : v42;
                    if (v40 == v44) goto L_b17;
                    v40 = v44;
                }
                if (v41 == 1) break;
                v41 = v41 - 1;
            }
        }
        v45 = *(uint64_u *)&g_147895a38;
        do {
            local_40 = v45;
            for (; v45 <= 4294967295; v45 = local_40) {
                if ((uint8_t)sub_140006180(&g_147895a38, 1, &local_40) != 0) goto L_b17;
            }
            v46 = atomic_cas64((uint64_t)&g_147895a38, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_40 != (uint64_t)v45);
    L_b17:
        v1 = v36;
    }
}
