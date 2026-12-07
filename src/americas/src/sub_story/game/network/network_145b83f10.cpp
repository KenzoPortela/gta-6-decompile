#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b83f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_141a5ce60.h"
#include "americas/src/sub_story/game/audio/audio_141a9dae0.h"
#include "americas/src/sub_story/game/audio/audio_141a9dbc0.h"
#include "americas/src/sub_story/game/audio/audio_141b9f370.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"

void sub_145b83f10(struct s_145b83f10_0 *a1, struct s_140dc6230_1 *a2)
{
    struct s_145b83f10_32 *v1;
    struct s_141b9f510_2 *v2;
    struct s_145b83f10_33 *v3;
    void *v4;

    v1 = (struct s_145b83f10_32 *)a1->f0x10_64;
    v2 = (struct s_141b9f510_2 *)sub_140dc6230(v1, a2, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145b83f10_33 *)sub_144ef6310(v1->f0x9c_32);
    if (v3 == NULL) {
        sub_145b840b0(v2, v1);
        sub_145b83fc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2); return;
    }
    v4 = (void *)sub_144fce000(v3->f0x14_32);
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   != 0) {
            if ((uint8_t)sub_141b9f510(v1, a2, v2) != 0) {
                sub_145bb9d70(v2, v1); return;
            }
        }
    }
    sub_145b840b0(v2, v1);
    sub_145b83fc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2); return;
}

void sub_145b83fc0(struct s_145b83fc0_0 *a1, void *a2)
{
    struct s_1453fb7b0_0 *v1;
    struct s_145234970_0 *v2;
    struct s_145b83fc0_32 *v3;
    struct class_146672cc0 *v4;
    uint64_t v5;
    struct s_145b83fc0_33 *v6;
    uint32_t v7;
    uint32_t local_1c;

    v1 = (struct s_1453fb7b0_0 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145234970_0 *)sub_1453fb7b0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145b83fc0_32 *)sub_145234970(v2, 0, 0);
    if ((((void *)v3 == a1) | (v3 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v3->f0x9c_32) == 0) {
        return;
    }
    v4 = (struct class_146672cc0 *)sub_140871a00();
    if (v4 == NULL) {
        v5 = v3->f0x9c_32;
        v4 = NULL;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        local_1c = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        ((struct class_146214eb0 *)((struct class_146214eb0 *)v4))->ctor(&local_1c, (uint64_t)(__noarg));
        v4->vt = ((struct class_146672cc0_vtbl *)((void *)&g_146672cc0));
        v4->f0xc8_8 = 0;
        v4->f0x10_32 = 5;
        v5 = v3->f0x9c_32;
    }
    sub_140871790(v5, v4); return;
}

void sub_145b840b0(struct s_145b840b0_0 *a1, struct s_145b840b0_1 *a2)
{
    uint32_t v1, v4, v7, v10, v11, v16, v19, v20, v23, v24, v27;
    struct s_1419fd800_0 *v2;
    struct s_145454950_0 *v3;
    void *v5, *v6, *v12, *v29;
    uint64_t v8, v17, v21, v28;
    struct s_145b840b0_32 *v9;
    struct s_145b840b0_33 *v13, *v14;
    bool v15;
    struct s_145b840b0_34 *v18;
    struct s_145b840b0_35 *v22;
    uint8_t v25;
    struct s_145b840b0_36 *v26;
    uint32_t local_234;
    uint8_t local_230[24];
    uint8_t local_218[228];
    uint8_t local_f8[173];

    if ((a1->f0xaca8_8 & 4) != 0) {
        return;
    }
    sub_145bba060(a1, 1);
    a1->f0xaca8_8 = a1->f0xaca8_8 | 4;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1419fd800_0 *)((void * (*)(FD_ANYARGS))sub_144dd30d0)(v1, 1);
    v3 = (struct s_145454950_0 *)((void * (*)(FD_ANYARGS))sub_144f20050)(v1, 1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        v4 = v1;
    } else {
        sub_145454950(v3, ((struct s_140cac2c0_32 *)(local_230)));
        v5 = *(ptr_u *)&local_230[8];
        v6 = *(ptr_u *)&local_230[16];
        while (v5 != v6) {
            v7 = *(uint32_u *)v5;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b7;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b7;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b7;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b7;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b7;
            *(ptr_u *)local_230 = v5;
            v13 = ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32));
            v14 = NULL;
            for (;;) {
                v15 = (uint8_t)sub_1400825f0(v13) != 0;
                v14 = v15 ? v13 : v14;
                if (!v15) {
                    v5 = ((char *)(v5)) + 4;
                    for (;;) {
                        if (v5 != v6) {
                            v16 = *(uint32_u *)v5;
                            v17 = (uint64_t)v16 & 0x1ffff;
                            if (v17 != 0x1ffff) {
                                v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                                if (v18 != NULL) {
                                    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                    if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                                        v20 = v18->f0x30_32;
                                        if ((v19 & v20) != v20) {
                                            v21 = 0;
                                            goto continue_b19;
                                        }
                                        v21 = v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64;
                                        goto continue_b19;
                                    }
                                }
                            }
                            v21 = 0;
                            goto continue_b19;
                        }
                    L_b29:
                        if (v14 == NULL) goto L_b33;
                        v13 = v14;
                        goto L_b30;
                    continue_b19:
                        if (v21 == 0) {
                            v5 = ((char *)(v5)) + 4;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v17 == 0x1ffff) goto L_b29;
                    v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                    if (v22 == NULL) goto L_b29;
                    v23 = *(uint32_u *)(v22->f0x28_64 + (v17 << 2));
                    if (((v23 >> 17) & 0x3ff) != v16 >> 22) goto L_b29;
                    v24 = v22->f0x30_32;
                    if ((v23 & v24) != v24) goto L_b29;
                    goto continue_145b84298;
                }
            L_b30:
                sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
                v25 = v13->f0x30_8;
                v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
                v27 = (uint32_t)(((uint64_t)v13 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_218[56] = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
                *(uint8_t *)&local_f8[172] = 1;
                local_234 = 0x6d3375d0;
                sub_1419fd800(v2, &local_234, ((struct s_1408b1e60_1 *)(local_218)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                if (*(uint16_u *)&local_218[226] == 0) goto L_b33;
                v28 = *(uint64_u *)&local_218[216];
                if (v28 == 0) goto L_b33;
                sub_144d9c130(v28);
                goto L_b33;
            continue_145b84298:
                v29 = (void *)v22->f0x0_64;
                if (v29 == NULL) goto L_b29;
                v13 = ((struct s_1400016d0_33 *)(((char *)(v29)) + v22->f0x8_32 * (uint32_t)v17));
            }
        continue_b7:
            v5 = ((char *)(v5)) + 4;
        }
    L_b33:
        v4 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144e52850(v4) != 0) {
        sub_144531460(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
    }
    return;
}
