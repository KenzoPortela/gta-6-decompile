#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a24f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa100.h"
#include "americas/src/sub_story/game/animation/animation_142060b20.h"
#include "americas/src/sub_story/game/audio/audio_143885160.h"

void sub_1404a24f0(int16_t a1, struct s_1404a24f0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v8, *v14, *v15, *v24, *v25, *v31, *v32;
    uint32_t v2, v4, v6, v11, v18, v19, v20, v23, v28, v35, v36, v37;
    uint64_t v3, v9, v10, v16, v17, v21, v26, v27, v33, v34;
    struct s_1404a24f0_34 *v5;
    struct s_1404a24f0_35 *v12;
    int32_t v13, v30;
    struct s_1404a24f0_32 *v22;
    struct s_1404a24f0_33 *v29;

    v1 = (void *)a5;
    sub_142060b20((uint16_t)a1, a3, a4, v1);
    if (a2 == NULL) {
        return;
    }
    if (*(uint32_u *)a4 != 0) {
        return;
    }
    v2 = a2->f0x48_32;
    if (v2 == 0) {
        if (a2->f0x6c_32 == 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)((void *)a2 + (v3 << 3));
                if (v4 != 0) {
                    v5 = *(ptr_u *)&g_14a922f28;
                    if (v5 != NULL) {
                        if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                            v6 = v5->f0x14_32;
                            if (v6 == 0) goto L_1404a26b7;
                            v7 = (void *)v5->f0x18_64;
                            v8 = *(ptr_u *)&g_14ab83ec0;
                            v9 = (uint64_t)v6 << 2;
                            v10 = 0;
                            for (;;) {
                                v11 = *(uint32_u *)(v7 + v10);
                                v12 = v8 + v11;
                                if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v4) break;
                                v10 = v10 + 4;
                                if (v9 == v10) goto L_1404a26b7;
                            }
                        } else {
                            v13 = v5->f0x14_32 - 1;
                            if (v13 < 0) goto L_1404a26b7;
                            v14 = (void *)v5->f0x18_64;
                            v15 = *(ptr_u *)&g_14ab83ec0;
                            v16 = 0;
                            v17 = (uint32_t)v13;
                            for (;;) {
                                v18 = (uint32_t)(v16 + v17) >> 1;
                                v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 2));
                                v12 = v15 + v19;
                                v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                                if (v20 == v4) break;
                                if (v20 > v4) {
                                    v17 = v18 - 1;
                                } else {
                                    v16 = v18 + 1;
                                }
                                if ((int32_t)v16 > (int32_t)v17) goto L_1404a26b7;
                            }
                        }
                        if (v12 != NULL && v12->f0x19_8 == 1) {
                            sub_1415aa100(v12, a3, a4, v1);
                            if (*(int32_u *)a4 > 0) break;
                            if (v3 < 8) goto continue_b40;
                            break;
                        }
                    }
                }
            L_1404a26b7:
                if (v3 > 7) break;
            continue_b40:
                v3 = v3 + 1;
            }
        } else {
            v21 = 0;
            do {
                sub_143885270(*(uint64_u *)(a2->f0x70_64 + (v21 << 3)), a3, a4, v1);
                if (*(int32_u *)a4 > 0) {
                    return;
                }
                v21 = v21 + 1;
            } while (v21 < a2->f0x6c_32);
        }
    } else {
        v22 = *(ptr_u *)&g_14a922f18;
        if (v22 == NULL) {
            return;
        }
        if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
            v23 = v22->f0x14_32;
            if (v23 == 0) {
                return;
            }
            v24 = (void *)v22->f0x18_64;
            v25 = *(ptr_u *)&g_14ab83ec0;
            v26 = (uint64_t)v23 << 2;
            v27 = 0;
            do {
                v28 = *(uint32_u *)(v24 + v27);
                v29 = v25 + v28;
                if (*(uint32_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) != v2) goto continue_1404a258e;
                if (v29 == NULL || v29->f0x19_8 != 1) {
                    return;
                }
                sub_143885240(v29->f0x10_64, a3, a4, v1); return;
            continue_1404a258e:
                v27 = v27 + 4;
            } while (v26 != v27);
        } else {
            v30 = v22->f0x14_32 - 1;
            if (v30 < 0) {
                return;
            }
            v31 = (void *)v22->f0x18_64;
            v32 = *(ptr_u *)&g_14ab83ec0;
            v33 = 0;
            v34 = (uint32_t)v30;
            do {
                v35 = (uint32_t)(v33 + v34) >> 1;
                v36 = *(uint32_u *)(v31 + ((uint64_t)v35 << 2));
                v29 = v32 + v36;
                v37 = *(uint32_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
                if (v37 == v2) {
                    if (v29 == NULL || v29->f0x19_8 != 1) {
                        return;
                    }
                    sub_143885240(v29->f0x10_64, a3, a4, v1); return;
                }
                if (v37 > v2) {
                    v34 = v35 - 1;
                } else {
                    v33 = v35 + 1;
                }
            } while ((int32_t)v33 <= (int32_t)v34);
        }
    }
    return;
}
