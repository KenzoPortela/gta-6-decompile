#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b3be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/task/ai_14050cb80.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_14133e060.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/camera/camera_1436b3fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_1436b3be0(struct class_146488ca0 *a1, struct s_1436b3be0_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v4, v5, v9, v13, v15, v24;
    uint64_t v2, v17, v18, v19, v22, v27;
    struct s_1436b3be0_39 *v3;
    void *v6, *v8, *v23;
    struct s_1436b3be0_32 *v7;
    struct s_1436b3be0_33 *v10;
    struct s_1436b3be0_34 *v11;
    struct s_1436b3be0_35 *v12;
    struct s_1436b3be0_36 *v14;
    struct s_1436b3be0_37 *v16;
    struct s_1436b3be0_38 *v20;
    struct s_140d90cc0_0 *v21;
    struct s_1436b3be0_40 *v25;
    int32_t v26;
    struct s_1436b3be0_41 *v28;
    struct class_146400e18 *v29;
    struct s_1436b3be0_42 *v30;

    if (a4 == 0) {
        if ((uint8_t)sub_145311e80(a2) == 0) {
            return 33;
        }
        v1 = a2->f0x28_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            return 33;
        }
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            return 33;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            return 33;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5) {
            return 33;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return 33;
        }
        v7 = *(ptr_u *)a3;
        v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
        if (((v8 == v7) & (*(uint8_t *)(v8 + 48) == 3)) != 1) {
            return 33;
        }
    } else {
        v7 = *(ptr_u *)a3;
    }
    v9 = v7->f0x9c_32;
    v10 = (struct s_1436b3be0_33 *)sub_144f3e9a0(v9, 0, 0xffffffff);
    if (v10 == NULL) {
        return 330;
    }
    if ((uint8_t)sub_140d8aa30(v10, 0) != 0) {
        return 418;
    }
    v11 = (struct s_1436b3be0_34 *)((uint64_t (*)(FD_ANYARGS))sub_1436b1f10)(v9, 0);
    if (v11 == NULL) {
        return 331;
    }
    if ((v11->f0x3a_8 & 0x10) != 0) {
        return 418;
    }
    v12 = (struct s_1436b3be0_35 *)sub_140a09d30(v10->f0x138_64, v10->f0x140_16, 0);
    if (v12 != NULL) {
        v13 = v12->f0x15c_32;
        if (v13 != 0x1ffff) {
            v14 = *(ptr_u *)&g_14abbe2e8;
            v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
            if ((~v15 & v14->f0x30_32) == 0) {
                if ((v15 & 0x7fe0000) == (v13 & 0xfffe0000) && v14->f0x0_64 != 0) goto L_b14;
            }
        }
        if (v12->f0x88_8 == 1) {
            v16 = (struct s_1436b3be0_37 *)sub_145440e00(v10->f0x1e0_64, v10->f0x3f0_64);
            if (v16 != NULL && (int32_t)v16->f0x3c_32 < 0) {
                if (a1->f0x24_32 != 0x735956d) {
                    return 951;
                }
                v17 = sub_140558120(v9, 1);
                if (((v17 == (uint64_t)v10) | (v17 == 0)) != 0) {
                    return 951;
                }
            }
        }
    }
L_b14:
    v18 = sub_144fd7720(v9, 0);
    if (v18 != 0) {
        if ((uint8_t)sub_143074b80(*(uint8_t *)(v18 + 48), *(uint8_t *)(v18 + 250)) == 0) {
            return 231;
        }
    }
    v19 = sub_144ef6280(v9);
    if (v19 != 0) {
        if ((*(uint8_t *)(v19 + 114) & 0x10) != 0 || (*(uint8_t *)(v19 + 254) & 0x10) != 0) {
            return 41;
        }
    }
    if ((uint8_t)sub_14133e0b0(v7) != 0) {
        return 920;
    }
    v20 = (struct s_1436b3be0_38 *)sub_144f661b0(*(uint64_u *)a3, 1);
    if (v20 != NULL) {
        if ((uint8_t)sub_142fec540(v20) != 0) {
            if ((uint8_t)sub_140d8aa30(v10, 0) != 0) {
                return 344;
            }
            v21 = (struct s_140d90cc0_0 *)v20->f0xa50_64;
            if (v21 == NULL) {
                return 344;
            }
            if (((uint64_t (*)(FD_ANYARGS))sub_140d90cb0)(v21, 0)   != (uint64_t)v10) {
                return 344;
            }
            v22 = sub_140a09cc0(v10->f0x138_64, v10->f0x140_16);
            if (v22 == 0) {
                return 344;
            }
            v23 = (void *)sub_141778ed0(v20->f0x158_64, v20->f0x3a4_32);
            if (v23 == NULL) {
                return 344;
            }
            if (VCALL(v23, 97)(v23)   != v22) {
                return 344;
            }
        }
    }
    v24 = *(uint32_u *)(*(uint64_u *)a3 + 156);
    v25 = (struct s_1436b3be0_40 *)sub_144da10f0(v24);
    if (v25 != NULL && (v25->f0x3c6_8 & 4) != 0) {
        v26 = v25->f0x3b8_32;
        if (v26 >= 1) {
            v27 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v25 + (v27 << 2) + 850) << 16 == 0x720000) break;
                v27 = v27 + 1;
                if ((uint64_t)v26 == v27) goto L_b53;
            }
            v28 = (struct s_1436b3be0_41 *)sub_144f3ea40(v25->f0x650_64, 114);
            if (v28 != NULL) {
                v29 = *(ptr_u *)&g_14ab83d78;
                v30 = (struct s_1436b3be0_42 *)sub_144f1ba00(v29->f0xc_32, v29->f0x10_64, v28->f0x110_16);
                if (v30 != NULL) {
                    if ((v30->f0x3e_8 & 0x40) != 0) {
                        return 555;
                    }
                }
            }
        }
    }
L_b53:
    if ((uint8_t)sub_1451ac320(v24) != 0) {
        if ((uint8_t)sub_1436b3fc0(a1->f0x24_32) == 0) {
            return 883;
        }
    }
    return 1;
}
