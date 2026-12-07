#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d71e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/network/network_140067990.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/stats/stats_1404e1f70.h"
#include "americas/src/sub_story/game/stats/stats_1404e1f90.h"
#include "americas/src/sub_story/game/stats/stats_1404e1fb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/network/network_1452d75d0.h"

int32_t sub_1452d71e0(struct s_1452d71e0_0 *a1, struct class_1466c8688 *a2, struct class_146661740 *a3, struct s_1452d71e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1451c63c0_1 *v1;
    void *v2, *v4, *v12, *v21, *v24, *v36;
    struct s_1452d71e0_34 *v3;
    struct s_1452d71e0_32 *v5, *v9;
    struct s_1404e1fb0_0 *v6, *v8;
    uint32_t v7, v11, v13, v17, v19, v20, v23, v25, v26, v27;
    struct s_1452d71e0_33 *v10;
    uint64_t v14, v15, v16, v30, v31, v32, v33, v34, v37, v38, v39, v40;
    uint128_t v18, v22;
    bool v28;
    uint8_t v29;
    struct class_146370990 *v35;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1451c63c0_1 *)a7;
    v2 = (void *)a6;
    v3 = (struct s_1452d71e0_34 *)a5;
    v4 = (void *)a8;
    local_50 = (uint64_t)a1;
    sub_144eae690(((struct s_14013ca70_0 *)(a2)));
    v5 = (struct s_1452d71e0_32 *)a2->f0x40_64;
    v6 = (struct s_1404e1fb0_0 *)a2->f0x38_64;
    if (((uint64_t)v5 | (uint64_t)v6) == 0) {
        v7 = 1;
    } else {
        if ((uint8_t)sub_1452d7540(v6, v5, 37) == 0) {
            return 2;
        }
        v8 = (struct s_1404e1fb0_0 *)a2->f0x38_64;
        v9 = (struct s_1452d71e0_32 *)a2->f0x40_64;
        if ((uint8_t)sub_144edbdf0(v8, v9) != 0) {
            v7 = 3;
        } else {
            if ((uint8_t)sub_1404e1f90(v9) != 0) {
                return 4;
            }
            v10 = (struct s_1452d71e0_33 *)a4->f0x0_64;
            v11 = v10->f0x109e0_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x109f0_64;
                v13 = v11 - 1;
                v14 = *(uint64_u *)v9->f0x0_64;
                v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
                v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                v17 = (v16 >> 33) ^ v16;
                v18 = (uint8_t)v17 & 0x7f;
                v19 = v17 >> 7;
                for (;;) {
                    v20 = v19 & v13;
                    v21 = ((char *)(v12)) + (uint64_t)v20 * 272;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = ((char *)(v21)) + 16;
                        v25 = (uint16_t)v23;
                        for (;;) {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(((char *)(v24)) + (v26 << 4)) == v14) {
                                if ((v26 | (v20 << 4)) != -1) {
                                    return 4;
                                }
                                goto break_b8;
                            }
                            v27 = (v25 - 1) & v25;
                            if (v27 == 0) break;
                            v25 = v27;
                        }
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                    v19 = v20 + 1;
                }
            }
        break_b8:
            if ((uint8_t)sub_1404e1fb0(v8, v9) != 0) {
                v7 = 5;
            } else if ((uint8_t)sub_1452d7540(v8, v9, 13) != 0) {
                v7 = 7;
            } else {
                sub_144ff6a30(((struct s_14013ca70_0 *)(a2)), a3);
                v28 = v4 != NULL;
                v29 = v28;
                if (v28) {
                    a3->f0x50_32 = *(uint32_u *)v4;
                }
                if (v3->f0x8_16 == 0) {
                    return 6;
                }
                v30 = 0;
                v31 = 0;
                for (;;) {
                    local_48 = v31;
                    v32 = v30 << 6;
                    v33 = v30 * 1196;
                    for (;;) {
                        v34 = v3->f0x0_64 + v32;
                        v35 = ((struct class_146370990 *)(*(ptr_u *)v34));
                        a4->f0x10_64 = v34;
                        a4->f0x18_8 = 0;
                        v36 = (void *)(*(uint64_u *)v2 + v33);
                        v37 = (uint64_t)v35->vt->vf11;
                        if (v37 == (uint64_t)class_1463763a0__vf11) {
                            v38 = class_1463763a0__vf11((struct class_1463763a0 *)v35, a4, ((struct s_140067d10_2 *)(v36)), a3);
                        } else if (v37 != (uint64_t)class_146370990__vf11) {
                            if (v37 != (uint64_t)class_146376da0__vf11) {
                                v38 = ((fn_t)v37)(v35, a4, v36, a3);
                            } else {
                                v38 = class_146376da0__vf11((struct class_146376da0 *)v35, a4, __noarg, a3);
                            }
                        } else {
                            v38 = class_146370990__vf11(v35, ((struct s_140067990_1 *)(a4)), v36, a3);
                        }
                        if ((uint8_t)v38 == 0) goto continue_b19;
                        if ((v29 & 1) == 0) {
                            sub_1451c63c0(((void *)(a1->f0x17510_64)), v1, a3, 1);
                        }
                        v39 = v35->vt->vf12(v35);
                        v29 = 1;
                        if ((uint8_t)v39 != 0) break;
                    continue_b19:
                        v30 = v30 + 1;
                        if (v30 >= v3->f0x8_16) {
                            if (((uint8_t)v31 & 1) == 0) {
                                return 6;
                            }
                            v40 = sub_144edbcc0(a3);
                            return ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_149c3a908 + ((uint64_t)(uint32_t)v40 << 4) + 12) ^ 1) << 3;
                        }
                        v32 = v32 + 64;
                        v33 = v33 + 1196;
                    }
                    sub_1404e1f70(v35, a3);
                    v30 = v30 + 1;
                    if (v30 >= v3->f0x8_16) break;
                    v31 = ((uint64_t)v35 & 0xffffffffffffff00) | 1;
                }
                v40 = sub_144edbcc0(a3);
                v7 = ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_149c3a908 + ((uint64_t)(uint32_t)v40 << 4) + 12) ^ 1) << 3;
            }
        }
    }
    return v7;
}

int32_t sub_1452d7540(struct s_1452d7540_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    if (a2 == NULL) {
        if (a1 != NULL) {
            v1 = (void *)sub_14523d920(a1->f0x130_16);
            if (v1 != NULL) {
                return sub_1405788f0(v1, a3);
            }
        }
        v2 = 0;
    } else {
        v2 = ((uint32_t)*(uint8_t *)(*(uint64_u *)a2 + (a3 >> 3) + 147) >> (a3 & 7)) & 1;
    }
    return v2;
}

int8_t class_146376da0__vf11(struct class_146376da0 *self, struct s_1452d75a0_1 *a2, uint64_t a3, struct class_146661740 *a4)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(((struct class_146376da0 *)(self))->sub_1452d75d0(((struct s_1400682f0_33 *)(((char *)(v1)) + 32)), a4)));
        v2 = v3 != 0;
    }
    return v2;
}
