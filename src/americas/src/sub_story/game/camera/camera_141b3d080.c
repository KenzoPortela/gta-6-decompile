#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b3d080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/camera/camera_141bffbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_142f7fb70.h"
#include "americas/src/sub_story/game/camera/camera_142f7fc30.h"
#include "americas/src/sub_story/game/camera/camera_142f7fdb0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

void sub_141b3d080(struct s_141b3d080_0 *a1, struct s_141b3d080_1 *a2, struct s_141290530_0 *a3, struct s_141290530_0 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    struct s_141b3d080_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v8, v10, v12, v14, v23, v26, v27, v28, v35, v40;
    struct s_141b3d080_33 *v7;
    uint64_t v9, v32, v37;
    struct s_1430450e0_2 *v11;
    struct s_141b3d080_34 *v13;
    void *v15;
    uint8_t v16, v22, v24;
    bool v17;
    struct s_1430450e0_2 *v18;
    struct s_141b3d080_35 *v19;
    struct s_141b3d080_36 *v20;
    struct s_141b3d080_37 *v21;
    struct s_142ed7000_2 *v25;
    struct s_142ed7000_2 *v29;
    uint16_t v30, v33, v38;
    struct s_141b3d080_39 *v31;
    struct s_142f80350_1 *v34;
    struct s_141b3d080_38 *v36;
    struct s_142f80350_1 *v39;
    uint8_t local_6c[12];
    uint32_t local_5c;
    uint8_t local_58[12];
    uint8_t local_4c[12];

    v1 = (struct s_141b3d080_32 *)a5;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x28_32;
    v3 = v1->f0x0_32;
    v4 = a8;
    v5 = v1->f0x4_32;
    *(ptr_u *)&local_4c[4] = a1;
    *(uint32_u *)&local_58[8] = v2;
    *(uint32_u *)&local_58[4] = v1->f0x8_32;
    v6 = a1->f0x2530_32;
    if (((v3 != 0) & (v6 != 0)) == 0) {
        v7 = (struct s_141b3d080_33 *)v1->f0x10_64;
        if (v7 == NULL) {
            if (((a3 == NULL) | ((*(uint8_t *)&local_58[8] & 1) == 0)) != 0) {
                v8 = v3;
                v4 = a8;
                *(uint64_u *)&local_6c[4] = 0;
            } else {
                v9 = sub_141290530(a3);
                v10 = a8;
                if ((uint8_t)v9 == 0) {
                    v4 = v10;
                    v8 = v3;
                    *(uint64_u *)&local_6c[4] = 0;
                } else {
                    v11 = (struct s_1430450e0_2 *)sub_14546d520(a3);
                    if (v11 == NULL) {
                        v4 = v10;
                        v8 = v3;
                        *(uint64_u *)&local_6c[4] = 0;
                    } else {
                        *(uint64_u *)&local_6c[4] = 0;
                        *(uint32_u *)local_6c = 0;
                        local_5c = 0;
                        if ((uint8_t)sub_1430450e0(a2, a3, v11, local_6c, &local_5c, 0xffffffff, v10) == 0) {
                            v4 = v10;
                            v8 = v3;
                        } else {
                            v4 = v10;
                            v8 = *(uint32_u *)local_6c;
                            v5 = local_5c;
                        }
                    }
                }
            }
        } else {
            v12 = a2->f0x9c_32;
            v13 = (struct s_141b3d080_34 *)sub_142f7fc30(a2->f0x20_64, v12, v7);
            if (v13 == NULL) {
                if ((v7->f0x2c_8 & 2) == 0) {
                    v8 = v3;
                    v4 = a8;
                    *(uint64_u *)&local_6c[4] = 0;
                } else {
                    sub_142f7fdb0(local_6c, v12, v7);
                    v14 = *(uint32_u *)local_6c;
                    v8 = v14 != 0 ? v14 : v3;
                    v4 = a8;
                    *(uint64_u *)&local_6c[4] = 0;
                }
            } else {
                *(ptr_u *)&local_6c[4] = v13;
                v15 = (void *)v13->f0x38_64;
                v4 = a8;
                v8 = *(uint32_u *)(v15 != NULL ? (uint64_t)v15 + 8 : (uint64_t)&g_14671a1d0);
            }
        }
    } else {
        *(uint64_u *)&local_6c[4] = 0;
        v8 = v6;
    }
    v16 = a6;
    v17 = a4 == NULL;
    if (!v17 && (v1->f0x28_32 & 2) != 0) {
        if ((uint8_t)sub_141290530(a4) != 0) {
            v18 = (struct s_1430450e0_2 *)sub_14546d520(a4);
            if (v18 != NULL) {
                *(uint32_u *)local_6c = 0;
                if ((uint8_t)sub_1430450e0(a2, a4, v18, local_6c, &local_5c, 0xffffffff, v4) != 0) {
                    *(uint32_u *)&local_58[4] = *(uint32_u *)local_6c;
                }
            }
        }
    }
    v19 = *(ptr_u *)&g_14ab7f650;
    sub_1410fadd0(v19->f0x2c8_64, v19->f0x2d0_16, local_6c, v8, a2, a3, 0);
    v20 = *(ptr_u *)&g_14ab7f650;
    sub_1410fadd0(v20->f0x2c8_64, v20->f0x2d0_16, &local_5c, v5, a2, a3, 0);
    v21 = *(ptr_u *)&g_14ab7f650;
    sub_1410fadd0(v21->f0x2c8_64, v21->f0x2d0_16, local_4c, *(uint32_u *)&local_58[4], a2, a4, 0);
    v22 = *(uint32_u *)&local_58[8];
    if (v16 != 0) {
        v23 = *(uint32_u *)local_6c;
        if (v23 != 0) {
            v24 = v22 & 8;
            if (v24 == 0) {
                v25 = *(ptr_u *)&local_6c[4];
            } else {
                v25 = *(ptr_u *)&local_6c[4];
                if (v25 == NULL) {
                    v25 = (struct s_142ed7000_2 *)sub_142f7ff80(a2->f0x20_64, a2->f0x9c_32, v23);
                }
            }
            v26 = local_5c;
            sub_142f800e0(a2, v23, v26, v24 != 0 ? (uint64_t)v25 : 0);
            v27 = v1->f0x28_32;
            if (((a3 == NULL) | (((uint8_t)v27 & 1) == 0)) == 0) {
                if ((uint8_t)sub_141290530(a3) != 0) {
                    sub_141bffbd0(*(uint64_u *)&local_4c[4], a2->f0x9c_32, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, v23, v26, a3, (uint8_t)((v27 & 2) >> 1));
                }
            }
        }
    }
    if (a7 == 0) {
        return;
    }
    v28 = *(uint32_u *)local_4c;
    if (v28 != 0) {
        if ((v22 & 8) == 0) {
            v29 = NULL;
        } else {
            v29 = (struct s_142ed7000_2 *)sub_142f7ff80(a2->f0x20_64, a2->f0x9c_32, v28);
        }
        sub_142f7fb70(a2, v28, v29);
        if (!v17) {
            if ((v1->f0x28_32 & 2) != 0) {
                if ((uint8_t)sub_141290530(a4) != 0) {
                    sub_141bffbd0(*(uint64_u *)&local_4c[4], a2->f0x9c_32, 1, 0, 0, 0, v28, 0, a4, 0);
                }
            }
        }
    }
    v30 = v1->f0x20_16;
    if (v30 == 0) {
        return;
    }
    if ((v22 & 8) == 0) {
        v31 = *(ptr_u *)&g_14ab7f650;
        v32 = 0;
        v33 = v30;
        for (;;) {
            v34 = (struct s_142f80350_1 *)sub_1400ff260(v31->f0x1d8_64, v31->f0x1e0_16, *(uint32_u *)(v1->f0x18_64 + (v32 << 2)));
            if (v34 == NULL) goto continue_b51;
            sub_142f80350(local_58, v34, a2);
            v35 = *(uint32_u *)local_58;
            if (v35 != 0) {
                sub_142f7fb70(a2, v35, 0);
                v33 = v1->f0x20_16;
                v31 = *(ptr_u *)&g_14ab7f650;
            }
        continue_b51:
            v32 = v32 + 1;
            if (v32 >= v33) {
                return;
            }
        }
    }
    v36 = *(ptr_u *)&g_14ab7f650;
    v37 = 0;
    v38 = v30;
    do {
        v39 = (struct s_142f80350_1 *)sub_1400ff260(v36->f0x1d8_64, v36->f0x1e0_16, *(uint32_u *)(v1->f0x18_64 + (v37 << 2)));
        if (v39 == NULL) goto continue_b45;
        sub_142f80350(local_58, v39, a2);
        v40 = *(uint32_u *)local_58;
        if (v40 != 0) {
            sub_142f7fb70(a2, v40, sub_142f7ff80(a2->f0x20_64, a2->f0x9c_32, v40));
            v38 = v1->f0x20_16;
            v36 = *(ptr_u *)&g_14ab7f650;
        }
    continue_b45:
        v37 = v37 + 1;
    } while (v37 < v38);
    return;
}
