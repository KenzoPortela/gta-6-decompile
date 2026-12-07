#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c7de0.h"
#include "americas/src/sub_story/game/scene/scene_142131750.h"
#include "americas/src/sub_story/game/audio/audio_144371680.h"
#include "americas/src/sub_story/game/network/network_144975bd0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"

void sub_14438f0a0(uint32_t a1, void *a2)
{
    uint64_t v1, v3, v8, v20;
    void *v2, *v21, *v23, *v24, *v26, *v27, *v29;
    struct s_14438f0a0_32 *v4;
    uint32_t v5, v6, v9, v11, v13, v37;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    struct s_14438f0a0_33 *v22;
    struct s_14438f0a0_34 *v25;
    struct s_14438f0a0_35 *v28;
    struct class_146699e40 *v30;
    struct class_146699240 *v31;
    struct class_146698de0 *v32;
    struct class_146699020 *v33;
    struct class_146698b60 *v34;
    struct class_14669a080 *v35;
    struct class_146699460 *v36;
    uint8_t local_50[16];

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint32_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return;
            }
            v2 = ((char *)(v2)) + 48;
        }
    }
    if ((uint32_t)v1 == a1) {
        return;
    }
    for (;;) {
        v3 = (uint64_t)(uint32_t)v1 * 48;
        v4 = ((struct s_140057970_32 *)(*(ptr_u *)(((char *)(a2)) + v3 + 32)));
        *(uint64_u *)&local_50[8] = v3;
        if (v4 != NULL) {
            v5 = v4->f0x0_32;
            for (;;) {
                if ((v5 & 0x1ff0000) == 0) {
                    v6 = atomic_cas32((uint64_t)v4, v5, v5 + 1);
                    v7 = v5 == v6;
                    if (v5 == v6) break;
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                } else {
                    v8 = v5;
                    v9 = atomic_cas32((uint64_t)v4, v5, v5 + 256);
                    v10 = v5 == v9;
                    if (v5 != v9) {
                        v5 = v10 ? v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = ((uint32_t)v4->f0x8_64 >> 7) & 0xffffff;
                    if (v11 != 0) {
                        v12 = v4->f0x8_64;
                        v13 = v11;
                        for (;;) {
                            if (v12 < 4294967296) {
                                pause();
                                v12 = v4->f0x8_64;
                            } else {
                                v14 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                                v15 = v12 == v14;
                                v16 = v15 ? v12 : v14;
                                if (v12 == v16) goto L_b26;
                                v12 = v16;
                            }
                            if (v13 == 1) break;
                            v13 = v13 - 1;
                        }
                    }
                    v17 = v4->f0x8_64;
                    do {
                        *(uint64_u *)local_50 = v17;
                        for (; v17 <= 4294967295; v17 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v4)) + 8, 1, local_50) != 0) goto L_b26;
                        }
                        v18 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                        v19 = v17 == v18;
                        v17 = v19 ? v17 : v18;
                    } while (*(uint64_u *)local_50 != (uint64_t)v17);
                L_b26:
                    v5 = v8;
                }
            }
        }
        v20 = *(uint64_u *)&local_50[8] + (uint64_t)a2;
        v21 = (void *)(v20 + 16);
        v22 = ((struct s_14002eb40_36 *)(*(ptr_u *)v21));
        if (v22 != NULL) {
            v23 = (void *)(v20 + 24);
            if (v22->f0x28_64 == *(uint64_u *)v23) {
                v24 = *(ptr_u *)(v20 + 8);
                v25 = (struct s_14438f0a0_34 *)VCALL(v24, 27)(v24);
                if (v25->f0x18_64 == *(uint64_u *)*(uint64_u *)v21) goto L_b54;
            }
            v26 = (void *)(v20 + 8);
            v27 = *(ptr_u *)v26;
            v28 = (struct s_14438f0a0_35 *)VCALL(v27, 26)(v27);
            v29 = (void *)v28->f0x0_64;
            if (*(uint8_t *)(((char *)(v29)) + 121) == 255) {
                if (*(uint8_t *)(((char *)(v29)) + 122) == 255) {
                    if (*(uint8_t *)(((char *)(v29)) + 126) == 255) {
                        if (*(uint8_t *)(((char *)(v29)) + 124) == 255) {
                            if (*(uint8_t *)(((char *)(v29)) + 127) == 255) {
                                if (*(uint8_t *)(((char *)(v29)) + 129) == 255) {
                                    v30 = ((struct class_146699e40 *)(*(ptr_u *)v26));
                                    if (*(uint8_t *)(((char *)(v29)) + 123) == 255) {
                                        if (v30 != NULL) {
                                            ((struct class_146699e40 *)(v30))->ctor_2(v28, ((struct s_140034e90_1 *)(*(uint64_u *)v21)));
                                        }
                                    } else if (v30 != NULL) {
                                        ((struct class_14669a8a0 *)((struct class_14669a8a0 *)v30))->ctor_2(v28, ((struct s_140034e90_1 *)(*(uint64_u *)v21)));
                                    }
                                } else {
                                    v31 = ((struct class_146699240 *)(*(ptr_u *)v26));
                                    if (v31 != NULL) {
                                        ((struct class_146699240 *)(v31))->ctor_2(v28, ((struct s_140034e90_1 *)(*(uint64_u *)v21)));
                                    }
                                }
                            } else {
                                v32 = ((struct class_146698de0 *)(*(ptr_u *)v26));
                                if (v32 != NULL) {
                                    ((struct class_146698de0 *)(v32))->ctor(v28, ((struct s_140034e90_1 *)(*(uint64_u *)v21)));
                                }
                            }
                        } else {
                            v33 = ((struct class_146699020 *)(*(ptr_u *)v26));
                            if (v33 != NULL) {
                                ((struct class_146699020 *)(v33))->ctor(v28, ((struct s_140034e90_1 *)(*(uint64_u *)v21)));
                            }
                        }
                    } else {
                        v34 = ((struct class_146698b60 *)(*(ptr_u *)v26));
                        if (v34 != NULL) {
                            ((struct class_146698b60 *)(v34))->ctor_2(v28, ((struct s_140034e90_1 *)(*(uint64_u *)v21)));
                        }
                    }
                } else {
                    v35 = ((struct class_14669a080 *)(*(ptr_u *)v26));
                    if (v35 != NULL) {
                        ((struct class_14669a080 *)(v35))->ctor(v28, ((struct s_140034e90_1 *)(*(uint64_u *)v21)));
                    }
                }
            } else {
                v36 = ((struct class_146699460 *)(*(ptr_u *)v26));
                if (v36 != NULL) {
                    ((struct class_146699460 *)(v36))->ctor_2(v28, ((struct s_140034e90_1 *)(*(uint64_u *)v21)));
                }
            }
            *(uint64_u *)v23 = *(uint64_u *)(*(uint64_u *)v21 + 40);
        }
        for (;;) {
        L_b54:
            v37 = (uint32_t)v1 + 1;
            if (v37 >= a1) {
                if (v37 == a1) {
                    return;
                }
                v1 = v37;
            } else {
                if (*(uint32_u *)(((char *)(a2)) + (uint64_t)v37 * 48) != 0) break;
                v1 = v37;
            }
        }
        v1 = v37;
    }
}
