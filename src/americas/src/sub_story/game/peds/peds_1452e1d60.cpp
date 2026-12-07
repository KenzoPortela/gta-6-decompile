#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e1d60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145071950.h"
#include "americas/src/sub_story/game/task/ai_145074090.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1452e1b20.h"

void sub_1452e1d60(struct s_1452e1d60_0 *a1, void *a2)
{
    int32_t v1, v5, v25;
    void *v2, *v7, *v8, *v14, *v26;
    uint64_t v3, v11, v12, v15, v16, v20;
    struct s_1452e1d60_32 *v4;
    uint32_t v6, v10, v18, v19, v23, v24;
    struct s_1452e1d60_33 *v9;
    struct s_1452e1d60_34 *v13;
    struct s_1452e1d60_35 *v17;
    bool v21;
    struct s_1452e1d60_36 *v22;
    int64_t v27;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[370];

    v1 = a1->f0x98_32;
    local_240 = (uint64_t)a2;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1452e1d60_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    local_238 = (uint64_t)a1;
    v5 = v1;
    do {
        v6 = v4->f0x24_32;
        if (v6 != 0) {
            v7 = (void *)v4->f0x28_64;
            v8 = ((char *)(v7)) + ((uint64_t)v6 << 3);
            for (;;) {
                v9 = ((struct class_1464de9c0 *)(*(ptr_u *)v7));
                if ((uint8_t)sub_144f9fed0(v9) != 0 && v9->f0x84_32 == 1) {
                    v10 = v4->f0x24_32;
                    local_248 = (uint64_t)v8;
                    if (v10 != 0) {
                        v11 = (uint64_t)v10 << 3;
                        local_230 = v4->f0x28_64;
                        v12 = 0;
                        for (;;) {
                            v13 = ((struct class_1464de9c0 *)(*(ptr_u *)(local_230 + v12)));
                            if ((void *)v13 != v9) {
                                if ((uint8_t)sub_144f9fed0(v13) != 0) {
                                    v14 = ((char *)((void *)v9)) + 48;
                                    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(((char *)((void *)v13)) + 48)), ((struct s_1401013c0_1 *)(v14)), 1.1920929e-7f) != 0) {
                                        v15 = VCALL(v13, 43)(v13, v14);
                                        v16 = VCALL(v9, 43)(v9);
                                        a1 = (struct s_1452e1d60_0 *)local_238;
                                        if ((uint8_t)v15 == (uint8_t)v16) {
                                            if (v4->f0x30_8 == 0 && v9->f0x28_32 != 3) {
                                                if ((uint8_t)sub_145074090(v9, 0) != 0) {
                                                    sub_1452e1b20(((struct s_1452e1b20_0 *)(local_228)));
                                                    sub_145071950(((void *)(local_240)), v9, ((struct s_1404e9720_34 *)(local_228)), 1);
                                                    v4->f0x30_8 = *(uint8_t *)&local_228[175];
                                                    v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_228[72]));
                                                    if (v17 == NULL) break;
                                                    v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
                                                    if (v18 != 1) break;
                                                    VCALL(v17, 1)(v17);
                                                    v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                                                    if (v19 != 1) break;
                                                    VCALL(v17, 2)(v17);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v12 = v12 + 8;
                            if (v11 == v12) break;
                        }
                    }
                    v20 = *(uint64_u *)(v9->f0x0_64 + 1192);
                    if (v20 != (uint64_t)sub_140502f70) {
                        v21 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v20))(v9)   == 0;
                    } else {
                        v21 = (v9->f0xdc_8 & 0x10) == 0;
                    }
                    v8 = (void *)local_248;
                    if (!v21) {
                        if ((uint8_t)sub_140505160(((struct s_140505160_0 *)(a1)), v9->f0x24_32, a1->f0x1ae0_32) == 0) {
                            sub_1452e1b20(((struct s_1452e1b20_0 *)(local_228)));
                            sub_145071950(((void *)(local_240)), v9, ((struct s_1404e9720_34 *)(local_228)), 0);
                            if (*(uint8_t *)&local_228[369] == 0) {
                                ((struct class_14663e3f0 *)((struct class_14663e3f0 *)v9))->vf7(18);
                            }
                            v22 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_228[72]));
                            if (v22 != NULL) {
                                v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
                                if (v23 == 1) {
                                    VCALL(v22, 1)(v22);
                                    v24 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
                                    if (v24 == 1) {
                                        VCALL(v22, 2)(v22);
                                    }
                                }
                            }
                            v8 = (void *)local_248;
                            a1 = (struct s_1452e1d60_0 *)local_238;
                        }
                    }
                }
                v7 = ((char *)(v7)) + 8;
                if (v7 == v8) break;
            }
            v5 = a1->f0x98_32;
        }
        v4 = (struct s_1452e1d60_32 *)v4->f0x38_64;
        if (v4 != NULL) continue;
        v25 = v3 + 1;
        if (v25 >= v5) continue;
        v26 = (void *)a1->f0x90_64;
        v27 = (int64_t)v25 + 1;
        for (;;) {
            v4 = ((struct s_1452e1d60_32 *)(*(ptr_u *)(((char *)(v26)) + (v27 << 3) - 8)));
            if (v4 != NULL) break;
            if (v27 < v5) {
                v27 = v27 + 1;
            } else {
                break;
            }
        }
        v3 = v27 - 1;
    } while (v4 != NULL);
    return;
}
