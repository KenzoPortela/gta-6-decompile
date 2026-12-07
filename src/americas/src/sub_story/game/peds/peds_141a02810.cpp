#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a02810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/script/script_141a02ad0.h"
#include "americas/src/sub_story/game/peds/peds_141a02b00.h"
#include "americas/src/sub_story/game/peds/peds_141a02b80.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_141a02810(struct class_1463339b0 *a1, struct s_1413b7360_1 *a2, uint64_t a3)
{
    struct class_146333980 *v1;
    uint32_t v2, v5, v8, v9, v10, v14, v15, v19, v20, v24;
    uint8_t v3, v4;
    struct s_141a02810_35 *v6;
    struct s_141a02810_36 *v7;
    struct s_141a02810_34 *v11;
    struct s_1413b7360_0 *v12;
    uint64_t v13, v18, v23;
    struct s_141a02810_37 *v16;
    struct s_1412f1610_0 *v17;
    struct s_141a02810_32 *v21;
    struct s_141a02810_33 *v22;

    v1 = (struct class_146333980 *)a1->f0x230_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xb4_32;
    v3 = (a1->f0x320_8 & 1) == 0;
    if (v2 == 0) {
        return;
    }
    v4 = (uint8_t)((v1->f0x78_32 >> 18) & 1) | v3;
    if (a2 == NULL) {
        v5 = 0;
        for (;;) {
            v6 = (struct s_141a02810_35 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(v5);
            if (v6 != NULL) {
                v7 = (struct s_141a02810_36 *)sub_1450bb780(v6->f0x9c_32);
                if (v7 != NULL) {
                    if ((uint8_t)a3 == 0) {
                        if ((((uint8_t)sub_141a02ad0(a1->f0x10_64, ((struct s_1400016d0_33 *)(v6))) ^ 1) | v4) != 1) {
                            sub_141a02b80(v7->f0x14c_32, ((void *)(v7->f0x150_64)), 1, 0x69f6488f);
                        } else {
                            sub_1412f1610(v7, 0x69f6488f);
                        }
                    } else {
                        sub_141a02b80(v7->f0x14c_32, ((void *)(v7->f0x150_64)), 1, 0x69f6488f);
                    }
                }
            }
            v8 = v5 + 1;
            if (v8 >= v1->f0xb4_32) {
                return;
            }
            v5 = v8;
            a3 = (uint32_t)a3;
        }
    }
    if (v4 == 0) {
        v9 = 0;
        v10 = v2;
        for (;;) {
            v11 = (struct s_141a02810_34 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(v9);
            if (v11 == NULL) goto continue_b18;
            v12 = (struct s_1413b7360_0 *)sub_1450bb780(v11->f0x9c_32);
            if (v12 == NULL) goto continue_b18;
            v13 = sub_141a02ad0(a1->f0x10_64, ((struct s_1400016d0_33 *)(v11)));
            if (v11->f0x30_8 == 4) {
                if ((uint8_t)sub_140850ec0(((struct class_1462e6510 *)(v11)), 12) != 0) goto continue_b18;
            }
            sub_1413b7360(v12, a2, (uint8_t)v13, 0x69f6488f);
            v10 = v1->f0xb4_32;
        continue_b18:
            v14 = v9 + 1;
            if (v14 >= v10) {
                return;
            }
            v9 = v14;
        }
    }
    if ((uint8_t)a3 == 0) {
        v15 = 0;
        for (;;) {
            v16 = (struct s_141a02810_37 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(v15);
            if (v16 != NULL) {
                v17 = (struct s_1412f1610_0 *)sub_1450bb780(v16->f0x9c_32);
                if (v17 != NULL) {
                    v18 = sub_141a02ad0(a1->f0x10_64, ((struct s_1400016d0_33 *)(v16)));
                    if ((uint8_t)v18 != 0 && (a1->f0x320_8 & 1) != 0) {
                        sub_1412f1610(v17, 0x69f6488f);
                    } else if (v16->f0x30_8 != 4) {
                        sub_1413b7360(v17, a2, (uint8_t)v18, 0x69f6488f);
                    } else if ((uint8_t)sub_140850ec0(((struct class_1462e6510 *)(v16)), 12) == 0) {
                        sub_1413b7360(v17, a2, (uint8_t)v18, 0x69f6488f);
                    }
                }
            }
            v19 = v15 + 1;
            if (v19 >= v1->f0xb4_32) {
                return;
            }
            v15 = v19;
        }
    } else {
        v20 = 0;
    }
    for (;;) {
        v21 = (struct s_141a02810_32 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(v20);
        if (v21 != NULL) {
            v22 = (struct s_141a02810_33 *)sub_1450bb780(v21->f0x9c_32);
            if (v22 != NULL) {
                v23 = sub_141a02ad0(a1->f0x10_64, ((struct s_1400016d0_33 *)(v21)));
                if ((uint8_t)v23 != 0 && (a1->f0x320_8 & 1) != 0) {
                    sub_141a02b80(v22->f0x14c_32, ((void *)(v22->f0x150_64)), 1, 0x69f6488f);
                } else if (v21->f0x30_8 != 4) {
                    sub_1413b7360(v22, a2, (uint8_t)v23, 0x69f6488f);
                } else if ((uint8_t)sub_140850ec0(((struct class_1462e6510 *)(v21)), 12) == 0) {
                    sub_1413b7360(v22, a2, (uint8_t)v23, 0x69f6488f);
                }
            }
        }
        v24 = v20 + 1;
        if (v24 >= v1->f0xb4_32) break;
        v20 = v24;
    }
    return;
}
