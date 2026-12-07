#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/camera/camera_140137970.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e500.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_140100770(struct s_140100770_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    struct s_140100770_32 *v1;
    int64_t v2, v7;
    uint64_t v3, v8, v13, v14, v20, v21, v28;
    void *v4, *v11, *v12, *v18, *v19, *v27;
    struct s_140100720_1 *v5;
    uint32_t v6, v10, v15, v22, v23, v24, v32;
    struct s_140100770_33 *v9;
    struct s_140100770_34 *v16;
    int32_t v17, v31;
    struct s_140100770_35 *v25;
    uint16_t v26;
    struct s_140100770_36 *v29;
    struct s_140100770_37 *v30;
    uint32_t local_44;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_140100770_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0xc_32 == 0xa1212100) {
        return 0;
    }
    v2 = sub_14149e500(v1, a2, 0);
    if (v2 == -1) {
        return 0;
    }
    if (a3 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)sub_140137970(a1, 2);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_140100720_1 *)sub_1416a4a50(v4);
            if (v5 == NULL) {
                v6 = 0;
            } else {
                sub_140100720(&local_44, v5);
                v6 = local_44;
            }
            v3 = v6 == a2;
        }
    }
    v7 = sub_140b1ee10(v1, a2, 0) + v3;
    v8 = (v3 & 0xffffffffffffff00) | 1;
    if (v2 - v7 < (int64_t)(uint64_t)a4) {
        return v8;
    }
    v9 = *(ptr_u *)&g_14a922f80;
    if (v9 == NULL) {
        return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
    }
    if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
        v10 = v9->f0x14_32;
        if (v10 == 0) {
            return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
        }
        v11 = (void *)v9->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = (uint64_t)v10 << 2;
        v14 = 0;
        for (;;) {
            v15 = *(uint32_u *)(v11 + v14);
            v16 = v12 + v15;
            if (*(uint32_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) == a2) break;
            v14 = v14 + 4;
            if (v13 == v14) {
                return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
            }
        }
    } else {
        v17 = v9->f0x14_32 - 1;
        if (v17 < 0) {
            return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
        }
        v18 = (void *)v9->f0x18_64;
        v19 = *(ptr_u *)&g_14ab83ec0;
        v20 = 0;
        v21 = (uint32_t)v17;
        for (;;) {
            v22 = (uint32_t)(v20 + v21) >> 1;
            v23 = *(uint32_u *)(v18 + ((uint64_t)v22 << 2));
            v16 = v19 + v23;
            v24 = *(uint32_u *)((v23 != 0 ? (uint64_t)v16 : (uint64_t)v23) + 32);
            if (v24 == a2) break;
            if (v24 > a2) {
                v21 = v22 - 1;
            } else {
                v20 = v22 + 1;
            }
            if ((int32_t)v20 > (int32_t)v21) {
                return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
            }
        }
    }
    if (v16 == NULL || v16->f0x19_8 != 1) {
        return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
    }
    v25 = (struct s_140100770_35 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v25 == NULL) {
        return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
    }
    v26 = v25->f0x1490_16;
    if (v26 == 0) {
        v8 = v26;
        return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
    }
    v27 = (void *)v25->f0x1488_64;
    v8 = (uint32_t)v26 << 3;
    v28 = 0;
    do {
        v29 = (struct s_140100770_36 *)sub_1406c11e0(*(uint64_u *)(v27 + v28));
        if (v29 == NULL) goto continue_b40;
        v30 = (struct s_140100770_37 *)sub_1450ab140(v29, 0xffffffff, 0);
        if (v30 == NULL || v30->f0x20_32 != a2) goto continue_b40;
        if ((v29->f0x11cb_8 & 2) == 0) {
            v31 = 0;
        } else {
            v32 = v29->f0x338_32;
            v31 = *(uint32_u *)((v32 >= v29->f0x330_16 ? 0 : (uint64_t)v32 * 20 + v29->f0x328_64) + 12);
        }
        v7 = v7 - v31;
        v2 = v2 - (int32_t)v29->f0x11a0_32;
    continue_b40:
        v28 = v28 + 8;
    } while (v8 != v28);
    return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
}
