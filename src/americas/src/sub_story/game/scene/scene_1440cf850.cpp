#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1440cf850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0af0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/scene/scene_1440cf670.h"
#include "americas/src/sub_story/game/scene/scene_1440cff20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144f7c470.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440cf850(struct s_1440cf850_0 *a1, uint64_t a2, struct s_1406e2d90_0 *a3)
{
    uint32_t v1, v4, v5, v16, v26, v27, v28, v30, v32, v33, v34, v35, v40, v41;
    uint64_t v2, v11, v12, v13, v14, v17, v21, v22, v29, v31, v37, v39, v42;
    struct s_1440cf850_33 *v3;
    void *v6, *v7, *v8, *v18, *v19, *v20, *v24, *v38, *v43;
    struct s_1440cf850_34 *v9, *v23;
    struct s_1440cf850_35 *v10;
    bool v15;
    struct s_1440cf850_40 *v25;
    struct s_1440cf850_39 *v36;
    uint32_t local_34;
    uint8_t local_30[8];

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14099c860(a3, 0); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_14099c860(a3, 0); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_14099c860(a3, 0); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_14099c860(a3, 0); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_14099c860(a3, 0); return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 48;
    if (*(uint8_t *)v8 == 3) {
        if ((uint8_t)sub_141313a40(((struct s_1400016d0_33 *)(v7))) != 0) {
            if (a3 != NULL) {
                sub_1406e2d90(a3, 0);
                sub_14509ce30(a3, 1, 0, 0);
                if (a1->f0x0_64 == 0) {
                    sub_1409a12c0(a3, 1, 0, 1);
                } else {
                    v9 = (struct s_1440cf850_34 *)a1->f0x10_64;
                    if (v9 != NULL) {
                        if (v9->f0x28_16 != 0) {
                            *(uint32_u *)local_30 = 0;
                            if ((uint8_t)sub_1440cfd70(local_30, v9) != 0) {
                                sub_145290d30(a3, *(uint32_u *)local_30);
                            }
                        }
                        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v11 = v10->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v11 == 0x1fffe) break;
                            v12 = (uint64_t)(uint32_t)v11 << 2;
                            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
                            v15 = v11 == v14;
                            if (v11 == v14) {
                                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                                v17 = v10->f0x28_64 + v12;
                                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                                v18 = (void *)v10->f0x0_64;
                                if (v18 == NULL) break;
                                v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                                if (v10->f0x18_64 != 0) {
                                    sub_14004c030(v10, v19);
                                }
                                ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v19))->ctor(((void *)(a1->f0x0_64)));
                                local_34 = 0;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                    local_34 = 0;
                                }
                                sub_141675010(((struct s_1408fe640_0 *)(v19)), ((struct s_1400016d0_33 *)(v7)), a1->f0x18_32, 0, 0, 0, 1, ((uint64_t)(&local_34)), 1, 0);
                                v20 = ((char *)(v19)) + 2472;
                                v21 = *(uint64_u *)v20;
                                if (((uint32_t)v21 & 0x88000000) != 0x88000000) {
                                    *(uint64_u *)v20 = v21 | 0x88000000;
                                }
                                sub_143042900(((struct class_1463ba0c0 *)(v19)));
                                v22 = sub_141a88f90(a3, ((struct s_1400016d0_33 *)(v19)));
                                if (*(uint8_t *)v8 == 3) {
                                    sub_142f85420(v7, a3, 0, 0, 1, a1->f0x18_32, 0xbf800000);
                                }
                                sub_14530f020(local_30, a3);
                                v23 = (struct s_1440cf850_34 *)a1->f0x10_64;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                sub_141ff0af0(a3, *(uint64_u *)local_30 | v23->f0x18_64);
                                if ((uint8_t)v22 == 0) {
                                    sub_1409a12c0(a3, 1, 0, 1);
                                    goto L_b41;
                                }
                                goto L_b41;
                            }
                            v11 = v15 ? v11 : v14;
                        }
                        __trap("bp");
                    }
                    sub_1409a12c0(a3, 1, 0, 1);
                }
            }
        L_b41:
            v24 = ((char *)(v7)) + 156;
            v25 = (struct s_1440cf850_40 *)sub_140a0aa60(*(uint32_u *)v24);
            if (v25 != NULL) {
                v25->f0x2d0_32 = 0xffffffff;
                v26 = v25->f0x180_32;
                if (((uint8_t)v26 & 1) != 0) {
                    v27 = v26;
                } else {
                    v28 = v26 | 1;
                    v25->f0x180_32 = v28;
                    v29 = v25->f0x198_64 | v25->f0x188_64;
                    if (v29 == 0) {
                        v27 = v28;
                    } else {
                        ((fn_t)v25->f0x1a0_64)(((char *)((void *)v25)) + 392, 0, v29);
                        v27 = v25->f0x180_32;
                    }
                }
                if (((uint8_t)v27 & 2) != 0) {
                    v30 = v27 & 0xfffffffd;
                    v25->f0x180_32 = v30;
                    v31 = v25->f0x198_64 | v25->f0x188_64;
                    if (v31 == 0) {
                        v27 = v30;
                    } else {
                        ((fn_t)v25->f0x1a0_64)(((char *)((void *)v25)) + 392, 1, v31);
                        v27 = v25->f0x180_32;
                    }
                }
                if (!((v27 >> 19) & 1)) {
                    v25->f0x180_32 = v27 | 0x80000;
                    if ((v25->f0x198_64 | v25->f0x188_64) != 0) {
                        ((fn_t)v25->f0x1a0_64)(((char *)((void *)v25)) + 392, 19);
                    }
                }
            }
            v32 = *(uint32_u *)v24;
            v33 = a1->f0x18_32;
            if ((uint8_t)sub_144f7c470(v32) != 0) {
                v34 = v32;
                v35 = v33;
                sub_1410ff3c0(sub_140890620(v34), v35, 1, 0); return;
            }
            v36 = (struct s_1440cf850_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), 14, 0, 1, 5);
            if (v36 == NULL) {
                return;
            }
            v37 = v36->f0x70_64;
            v38 = (void *)(((uint64_t)v36 + 31) & 0xfffffffffffffff0);
            if (v37 != 0) {
                ((fn_t)v37)(v38);
            }
            if (v38 != NULL) {
                *(uint32_u *)v38 = v33;
                *(ptr_u *)(((char *)(v38)) + 8) = v7;
            }
            v36->f0x60_64 = (uint64_t)sub_1440cff20;
            v36->f0x68_64 = (uint64_t)sub_1408d04c0;
            v39 = (uint64_t)sub_140004380;
            v36->f0x70_64 = v39;
            return;
        }
    }
    sub_14099c860(a3, 0);
    v40 = *(uint32_u *)(((char *)(v7)) + 156);
    v41 = a1->f0x18_32;
    if ((uint8_t)sub_144f7c470(v40) != 0) {
        v34 = v40;
        v35 = v41;
        sub_1410ff3c0(sub_140890620(v34), v35, 1, 0); return;
    }
    v36 = (struct s_1440cf850_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), 14, 0, 1, 5);
    if (v36 == NULL) {
        return;
    }
    v42 = v36->f0x70_64;
    v43 = (void *)(((uint64_t)v36 + 31) & 0xfffffffffffffff0);
    if (v42 != 0) {
        ((fn_t)v42)(v43);
    }
    if (v43 != NULL) {
        *(uint32_u *)v43 = v41;
        *(ptr_u *)(((char *)(v43)) + 8) = v7;
    }
    v36->f0x60_64 = (uint64_t)sub_1440cff20;
    v36->f0x68_64 = (uint64_t)sub_1408d04c0;
    v39 = (uint64_t)sub_140004380;
    v36->f0x70_64 = v39;
    return;
}

int32_t sub_1440cfd70(void *a1, struct s_1440cfd70_1 *a2)
{
    struct s_1440cfd70_1 *rbx;
    uint16_t v1;
    uint64_t v2, v7, v8, v10, v11, v12, v13, v14;
    float v3, v6, v15, v17;
    void *v4, *v9;
    struct s_1440cfd70_32 *v5;
    struct s_1440cfd70_33 *v16;
    uint64_t local_60;

    v1 = a2->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
        a2 = rbx;
        v3 = 0.0f;
        v4 = NULL;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        if (a2->f0x28_16 == 0) {
            v2 = 0;
            v3 = 0.0f;
        } else {
            *(uint64_u *)v4 = a2->f0x20_64;
            v5 = (struct s_1440cfd70_32 *)a2->f0x20_64;
            v6 = as_f32(v5->f0x4_32);
            if (a2->f0x28_16 < 2) {
                v2 = 1;
            } else {
                local_60 = (uint64_t)a1;
                v7 = v1;
                v2 = 1;
                v8 = 8;
                do {
                    if (v2 == (uint32_t)v7) {
                        v7 = ((uint32_t)v7 < 2 ? 1 : (uint32_t)v7 >> 1) + (uint32_t)v7;
                        v9 = (void *)sub_144d9c140(8, v7 << 3);
                        memcpy(v9, v4, v8);
                        sub_144d9c130(((uint64_t)(v4)));
                        v4 = v9;
                    }
                    v2 = v2 + 1;
                    *(ptr_u *)(((char *)(v4)) + v8) = ((char *)((void *)v5)) + v8;
                    v5 = (struct s_1440cfd70_32 *)a2->f0x20_64;
                    v6 = v6 + *(float_u *)(((char *)((void *)v5)) + v8 + 4);
                    v8 = v8 + 8;
                } while (v2 < a2->f0x28_16);
            }
            v3 = v6 * 3.051851e-5f;
        }
    }
    v10 = *(uint64_u *)&g_146df5b88;
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    if ((uint32_t)v2 == 0) {
        if (v4 == NULL) {
            v12 = 0;
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        v12 = 0;
    } else {
        v13 = (uint32_t)v2;
        v14 = 1;
        v15 = v3 * (float)(int32_t)((uint32_t)v11 & 0x7fff);
        v12 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        for (;;) {
            v16 = ((struct s_140088c80_1 *)(*(ptr_u *)(((char *)(v4)) + (v14 << 3) - 8)));
            if (v16 == NULL) goto continue_b15;
            v17 = v16->f0x4_f32;
            if (v17 >= v15) {
                *(uint32_u *)a1 = v16->f0x0_8;
                sub_144d9c130(((uint64_t)(v4)));
                return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
            }
            v15 = v15 - v17;
        continue_b15:
            v12 = (v12 & 0xffffffffffffff00) | (uint8_t)(v14 < v13);
            if (v14 != v13) {
                v14 = v14 + 1;
            } else {
                break;
            }
        }
    }
    sub_144d9c130(((uint64_t)(v4)));
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
}
