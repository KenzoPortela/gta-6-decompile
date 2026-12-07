#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0be30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_1409ad560.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/camera/camera_14383e650.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144c0be30(struct s_1402a6520_1 *a1, struct s_144c0be30_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v7, v8, v9, v13, v16, v21, v24;
    struct s_144c0be30_32 *v3;
    uint32_t v4, v12, v15, v18, v19, v23, v26, v27;
    int32_t v5;
    struct s_144c0be30_36 *v6;
    struct s_144c0be30_33 *v10;
    struct s_144c0be30_34 *v11;
    void *v14, *v20, *v22, *v28;
    struct s_144c0be30_37 *v17;
    struct s_144c0be30_35 *v25;
    uint8_t local_af8[40];
    uint8_t local_ad0[388];
    uint8_t local_948[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_948 = v1;
    *(uint64_u *)&local_948[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c0be30_32 *)sub_14526e340(local_948);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v4) == 0) {
        sub_14383e650(local_948, v3);
        *(uint32_u *)&local_ad0[384] = 0;
        sub_14096ac80(v3, local_ad0);
        v5 = *(uint32_u *)&local_ad0[384];
        if (v5 < 1) {
            v6 = NULL;
            sub_14173fb60(local_948);
        } else {
            v7 = (uint32_t)(v5 < 5 ? v5 : 5);
            if (a3 == 0) {
                v8 = 0;
                do {
                    v6 = *(ptr_u *)(local_af8 + (v8 << 3) + 40);
                    if (v6 == NULL) goto continue_b28;
                    if ((uint32_t)sub_14096adb0(local_948, v6, 0) == 1) {
                        sub_14173fb60(local_948);
                        goto L_b31;
                    }
                continue_b28:
                    v8 = v8 + 1;
                } while (v8 < v7);
                v6 = NULL;
            } else {
                v9 = 0;
                for (;;) {
                    v6 = *(ptr_u *)(local_af8 + (v9 << 3) + 40);
                    if (v6 != NULL && v6->f0x30_8 == 2) {
                        if ((uint32_t)sub_14096adb0(local_948, v6, 0) == 1) break;
                    }
                    v9 = v9 + 1;
                    if (v9 >= v7) {
                        v6 = NULL;
                        break;
                    }
                }
            }
            sub_14173fb60(local_948);
        }
    } else {
        v10 = (struct s_144c0be30_33 *)sub_144da6540(v4);
        if (v10 == NULL) {
            v6 = NULL;
        } else {
            v11 = (struct s_144c0be30_34 *)v10->f0x10a0_64;
            if (v11 == NULL) {
                v6 = NULL;
            } else {
                v12 = v11->f0x1b4_32;
                if (v12 == 0) {
                    v6 = NULL;
                } else {
                    v13 = ((uint64_t)v12 << 6) + ((uint64_t)v12 << 7);
                    if (a3 == 0) {
                        v14 = (void *)v11 + 448;
                        do {
                            v15 = *(uint32_u *)(v14 + 176);
                            v16 = (uint64_t)v15 & 0x1ffff;
                            if (v16 == 0x1ffff) goto continue_144c0c0eb;
                            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                            if (v17 == NULL) goto continue_144c0c0eb;
                            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                            if (((v18 >> 17) & 0x3ff) != v15 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) goto continue_144c0c0eb;
                            v20 = (void *)v17->f0x0_64;
                            if (v20 != NULL) {
                                v6 = (struct s_144c0be30_36 *)(*(uint32_u *)(v14 + 180) == 1 ? (uint64_t)v20 + (uint32_t)v16 * v17->f0x8_32 : 0);
                                goto L_b31;
                            }
                        continue_144c0c0eb:
                            v14 = v14 + 192;
                            v13 = v13 - 192;
                        } while (v13 != 0);
                        v6 = NULL;
                    } else {
                        v21 = 0;
                        for (;;) {
                            v22 = (void *)v11 + v21;
                            v23 = *(uint32_u *)(v22 + 624);
                            v24 = (uint64_t)v23 & 0x1ffff;
                            if (v24 == 0x1ffff) goto continue_b15;
                            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                            if (v25 == NULL) goto continue_b15;
                            v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                            if (((v26 >> 17) & 0x3ff) != v23 >> 22) goto continue_b15;
                            v27 = v25->f0x30_32;
                            if ((v26 & v27) != v27) goto continue_b15;
                            v28 = (void *)v25->f0x0_64;
                            if (v28 == NULL) goto continue_b15;
                            if (*(uint32_u *)(v22 + 628) != 1) {
                                v6 = NULL;
                                break;
                            }
                            v6 = v28 + (uint32_t)v24 * v25->f0x8_32;
                            if ((uint8_t)sub_14525ef70(*(uint32_u *)((v6->f0x30_8 == 2 ? (uint64_t)v6 : 0) + 156)) != 0) break;
                        continue_b15:
                            v21 = v21 + 192;
                            if (v13 == v21) {
                                v6 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
L_b31:
    if ((uint8_t)sub_1409ad560(v6) != 0) {
        sub_1402a6520(v6, a1, 2);
    }
    return;
}
