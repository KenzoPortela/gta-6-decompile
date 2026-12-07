#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d65b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/network/network_140d65f90.h"
#include "americas/src/sub_story/game/network/network_140d65fe0.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/network/network_140d662a0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

int32_t sub_140d65b60(struct s_140d65b60_0 *a1, struct s_140d65b60_1 *a2)
{
    uint64_t r15;
    uint64_t rbp;
    uint32_t v1, v6, v14, v17, v19, v23, v25;
    struct s_140d65b60_32 *v2;
    struct s_140d65b60_33 *v3;
    struct s_140d65b60_34 *v4;
    uint64_t v5, v9, v11, v12, v15, v16, v21, v29;
    struct s_140d65b60_35 *v7;
    struct s_140d65b60_36 *v8;
    struct s_140d65b60_37 *v10;
    bool v13;
    struct s_140d65b60_38 *v18;
    uint8_t v20;
    struct s_140d65b60_41 *v22;
    struct s_140d65b60_43 *v24;
    struct s_140d65b60_39 *v26;
    struct s_140d65b60_40 *v27;
    int32_t v28;
    uint128_t local_48;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140d65b60_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_140d65b60_33 *)v2->f0x1080_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = (struct s_140d65b60_34 *)sub_140bc0170(v3->f0xf8_32);
            if (v4 != NULL) {
                v5 = sub_144fc6490(*(uint32_u *)(v4->f0x20_64 + 92));
                v6 = (rbp & 0xffffffffffffff00) | 1;
                if ((uint8_t)v5 != 0) {
                    return v6;
                }
            }
        }
    }
    v7 = (struct s_140d65b60_35 *)sub_144eb3780(a1->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    if ((v7->f0x18_8 & 0x40) != 0) {
        return 0;
    }
    if (a1->f0x30_8 != 2) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d65f60() != 0), 0)) {
        return 0;
    }
    v8 = (struct s_140d65b60_36 *)sub_144da6540(v1);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_140d65b60_37 *)v8->f0x10a0_64;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = (r15 & 0xffffffffffffff00) | ((v10->f0x14_8 & 0x10) >> 4);
        }
    }
    v11 = sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    v12 = sub_1406e4300(a1);
    v13 = (uint8_t)v9 != 0;
    if (!v13 && (uint8_t)v12 != 0) {
        v14 = *(uint32_u *)(a1->f0x20_64 + 92);
        v15 = sub_144fc6490(v14);
        if ((uint8_t)v15 != 0) {
            v16 = (v15 & 0xffffffffffffff00) | 1;
        } else {
            v16 = sub_144fc64b0(v14);
        }
        if (__builtin_expect(!!(v11 != (uint64_t)a1 || (uint8_t)v16 == 0), 1)) {
            return 0;
        }
    }
    if (!v13 && (int32_t)v7->f0x18_32 >= 0) {
        if ((uint8_t)sub_145430cf0(a1, 35) == 0) {
            v17 = a2->f0x9c_32;
            v18 = (struct s_140d65b60_38 *)sub_144d9f7c0(v17);
            if (v18 != NULL) {
                if ((uint8_t)sub_140f4fcf0(v18->f0x149c_32, v18->f0x14a0_32) == 0) {
                    return 0;
                }
            }
            if ((uint8_t)sub_140d65f50(v17) != 0) {
                return 0;
            }
            if ((uint8_t)sub_14092e600(a2, 1, 0, 0) != 0) {
                if ((uint8_t)sub_140d65f10(a1->f0x9c_32) == 0) {
                    v19 = a2->f0x9c_32;
                    local_48 = *(uint128_t *)((void *)a2 + 112);
                    if ((uint8_t)sub_140d65fe0(a1, &local_48, v19) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v20 = a1->f0xfa_8;
    v21 = (v9 & 0xffffffffffffff00) | v20;
    if (v11 != 0) {
        if ((uint8_t)(v21 - 9) < 3) {
            if (v20 != 10) goto L_140d65cf6;
        } else if (((uint8_t)sub_144dd09f0(a1->f0x9c_32) & (v20 != 10)) != 0) goto L_140d65cf6;
        if ((uint8_t)sub_145430cf0(a1, 35) == 0) {
            v22 = (struct s_140d65b60_41 *)a1->f0x20_64;
            if (__builtin_expect(!!((uint8_t)sub_1401781c0(v22->f0x40c_32) == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_140d65f10(a1->f0x9c_32) == 0), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_144fc6490(v22->f0x5c_32) == 0), 1)) {
                        return 0;
                    }
                }
            }
        }
    }
L_140d65cf6:
    if (__builtin_expect(!!((v20 & 0xfe) == 12), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140d66160(v7, a2, 0, 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d662a0(a2, a1, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1413ae630(a2->f0x9c_32, a1) != 0) {
        return 0;
    }
    v23 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1452efd70(v23) != 0), 0)) {
        v24 = (struct s_140d65b60_43 *)sub_144e72cf0(v23);
        if (v24 != NULL) {
            if ((uint8_t)sub_144e72d10(v24->f0x20_64) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140d65f90(a1) != 0) {
        return 0;
    }
    v25 = a2->f0x9c_32;
    v26 = (struct s_140d65b60_39 *)sub_144e23bb0(v25);
    if (v26 != NULL && (v26->f0x10_8 & 1) != 0) {
        return 0;
    }
    v27 = (struct s_140d65b60_40 *)sub_144da10f0(v25);
    if (__builtin_expect(!!(v27 != NULL && (v27->f0x3c1_8 & 8) != 0), 0)) {
        v28 = v27->f0x3b8_32;
        if (v28 >= 1) {
            v29 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v27 + (v29 << 2) + 850) << 16 == 0x1cb0000) {
                    return 0;
                }
                v29 = v29 + 1;
            } while ((uint64_t)v28 != v29);
        }
    }
    if ((uint8_t)sub_1402f5120(a1) == 0) {
        v6 = sub_144f661b0(a2, 1) == 0;
        return v6;
    }
    return 0;
}

int8_t sub_140d65f10(uint32_t a1)
{
    return sub_140d65f20(a1, 46);
}

int8_t sub_140d65f20(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144eb3780(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 16);
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

int8_t sub_140d65f50(uint32_t a1)
{
    return sub_144f47310(a1, 1);
}

int8_t sub_140d65f60(void)
{
    struct s_140d65f60_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = sub_144e58940(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
