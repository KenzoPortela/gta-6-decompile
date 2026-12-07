#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb76d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140090860.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/audio/audio_1411530e0.h"
#include "americas/src/sub_story/game/system/system_141456960.h"
#include "americas/src/sub_story/game/renderer/renderer_142036340.h"
#include "americas/src/sub_story/game/renderer/renderer_142036370.h"
#include "americas/src/sub_story/game/audio/audio_1435e7950.h"
#include "americas/src/sub_story/game/animation/animation_1435e79b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140fb76d0(void)
{
    struct s_140fb76d0_32 *v1;
    int64_t v2, v3, v9, v10, v16, v17, v23, v24, v30, v31, v37, v38;
    uint32_t v4, v5;
    struct s_1435e79b0_0 *v6;
    void *v7;
    uint16_t v8, v15, v22, v29, v36;
    struct s_140fb76d0_37 *v11;
    int32_t v12, v19, v26, v33, v40;
    uint64_t v13, v14, v20, v21, v27, v28, v34, v35, v41, v42;
    struct s_140fb76d0_34 *v18;
    struct s_140fb76d0_33 *v25;
    struct s_140fb76d0_35 *v32;
    struct s_140fb76d0_36 *v39;
    uint64_t local_18;

    sub_140004b40(&g_14ab5ce68);
    sub_141456960();
    sub_1411530e0();
    v1 = *(ptr_u *)&g_14ab5cee8;
    if (v1 != NULL) {
        if (v1->f0x1c_32 == 2) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   == 0) {
                QueryPerformanceCounter(&local_18);
                v2 = local_18;
                v3 = *(uint64_u *)&g_14ab5ced8;
                v1 = *(ptr_u *)&g_14ab5cee8;
                if ((float)(v2 - (v2 >= v3 ? v3 : 0)) * *(float_u *)&g_149e4f5c0 > 10.0f) {
                    if (v1->f0x2c_8 == 1) goto L_b8;
                    v1->f0x10_64 = v2;
                    v1->f0x1c_32 = 1;
                    *(uint64_u *)&g_14ab5cee8 = 0;
                    goto L_b13;
                }
            } else {
                sub_1435e7950(*(uint64_u *)&g_14ab5cee8);
                v1 = *(ptr_u *)&g_14ab5cee8;
            }
            if (v1 == NULL) goto L_b13;
        }
    L_b8:
        v4 = v1->f0x1c_32;
        if (v4 != 3) {
            v5 = v4;
        } else {
            sub_142036340(v1);
            v1 = *(ptr_u *)&g_14ab5cee8;
            v5 = v1->f0x1c_32;
        }
        if ((v5 & 0xfffffffb) == 0) {
            VCALL(v1, 5)(v1);
            *(uint64_u *)&g_14ab5cee8 = 0;
        }
    }
L_b13:
    sub_142036370();
    if (*(uint64_u *)&g_14ab5cee8 == 0) {
        v6 = (struct s_1435e79b0_0 *)sub_1408e02c0();
        if (v6 != NULL) {
            sub_1435e79b0(v6);
            v7 = *(ptr_u *)&g_14ab5cee8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7)   != 0) {
                sub_1435e7950(*(uint64_u *)&g_14ab5cee8);
            }
        }
    }
    v8 = *(uint16_u *)&g_14ab5ce90;
    if (v8 != 0) {
        v9 = v8;
        for (;;) {
            v10 = v9 - 1;
            v11 = *(ptr_u *)(*(uint64_u *)&g_14ab5ce88 + (v9 << 3) - 8);
            if (v11->f0x1c_32 == 4 && *(uint32_u *)&g_14abbef40 - v11->f0x18_32 > 4999) {
                VCALL(v11, 0)(v11, 1);
                v12 = (uint32_t)*(uint16_u *)&g_14ab5ce90 - 1;
                if (v12 > (uint16_t)v10) {
                    v13 = (uint16_t)v10;
                    do {
                        v14 = *(uint64_u *)&g_14ab5ce88 + (v13 << 3);
                        *(uint64_u *)v14 = *(uint64_u *)(v14 + 8);
                        v13 = v13 + 1;
                    } while (v13 < (uint32_t)v12);
                }
                *(uint16_u *)&g_14ab5ce90 = v12;
            }
            if (v9 < 2) break;
            v9 = v10;
        }
    }
    v15 = *(uint16_u *)&g_14ab5cea0;
    if (v15 != 0) {
        v16 = v15;
        for (;;) {
            v17 = v16 - 1;
            v18 = *(ptr_u *)(*(uint64_u *)&g_14ab5ce98 + (v16 << 3) - 8);
            if (v18->f0x1c_32 == 4) {
                VCALL(v18, 0)(v18, 1);
                v19 = (uint32_t)*(uint16_u *)&g_14ab5cea0 - 1;
                if (v19 > (uint16_t)v17) {
                    v20 = (uint16_t)v17;
                    do {
                        v21 = *(uint64_u *)&g_14ab5ce98 + (v20 << 3);
                        *(uint64_u *)v21 = *(uint64_u *)(v21 + 8);
                        v20 = v20 + 1;
                    } while (v20 < (uint32_t)v19);
                }
                *(uint16_u *)&g_14ab5cea0 = v19;
            }
            if (v16 < 2) break;
            v16 = v17;
        }
    }
    v22 = *(uint16_u *)&g_14ab5ceb0;
    if (v22 != 0) {
        v23 = v22;
        for (;;) {
            v24 = v23 - 1;
            v25 = *(ptr_u *)(*(uint64_u *)&g_14ab5cea8 + (v23 << 3) - 8);
            if (v25->f0x1c_32 != 4 || *(uint32_u *)&g_14abbef40 - v25->f0x18_32 <= 499) goto continue_b27;
            VCALL(v25, 0)(v25, 1);
            v26 = (uint32_t)*(uint16_u *)&g_14ab5ceb0 - 1;
            if (v26 > (uint16_t)v24) {
                v27 = (uint16_t)v24;
                do {
                    v28 = *(uint64_u *)&g_14ab5cea8 + (v27 << 3);
                    *(uint64_u *)v28 = *(uint64_u *)(v28 + 8);
                    v27 = v27 + 1;
                } while (v27 < (uint32_t)v26);
            }
            *(uint16_u *)&g_14ab5ceb0 = v26;
        continue_b27:
            if (v23 > 1) {
                v23 = v24;
            } else {
                break;
            }
        }
    }
    v29 = *(uint16_u *)&g_14ab5cec0;
    if (v29 != 0) {
        v30 = v29;
        for (;;) {
            v31 = v30 - 1;
            v32 = *(ptr_u *)(*(uint64_u *)&g_14ab5ceb8 + (v30 << 3) - 8);
            if (v32->f0x1c_32 != 4 || *(uint32_u *)&g_14abbef40 - v32->f0x18_32 <= 4999) goto continue_b43;
            VCALL(v32, 0)(v32, 1);
            v33 = (uint32_t)*(uint16_u *)&g_14ab5cec0 - 1;
            if (v33 > (uint16_t)v31) {
                v34 = (uint16_t)v31;
                do {
                    v35 = *(uint64_u *)&g_14ab5ceb8 + (v34 << 3);
                    *(uint64_u *)v35 = *(uint64_u *)(v35 + 8);
                    v34 = v34 + 1;
                } while (v34 < (uint32_t)v33);
            }
            *(uint16_u *)&g_14ab5cec0 = v33;
        continue_b43:
            if (v30 > 1) {
                v30 = v31;
            } else {
                break;
            }
        }
    }
    v36 = *(uint16_u *)&g_14ab5ced0;
    if (v36 == 0) {
        sub_144d9dab0(&g_14ab5ce68);
        return;
    }
    v37 = v36;
    for (;;) {
        v38 = v37 - 1;
        v39 = *(ptr_u *)(*(uint64_u *)&g_14ab5cec8 + (v37 << 3) - 8);
        if (v39->f0x1c_32 == 4 && *(uint32_u *)&g_14abbef40 - v39->f0x18_32 >= 500) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 224);
            v40 = (uint32_t)*(uint16_u *)&g_14ab5ced0 - 1;
            if (v40 > (uint16_t)v38) {
                v41 = (uint16_t)v38;
                do {
                    v42 = *(uint64_u *)&g_14ab5cec8 + (v41 << 3);
                    *(uint64_u *)v42 = *(uint64_u *)(v42 + 8);
                    v41 = v41 + 1;
                } while (v41 < (uint32_t)v40);
            }
            *(uint16_u *)&g_14ab5ced0 = v40;
        }
        if (v37 < 2) break;
        v37 = v38;
    }
    sub_144d9dab0(&g_14ab5ce68);
    return;
}
