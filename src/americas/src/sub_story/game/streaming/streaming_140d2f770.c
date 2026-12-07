#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140d2f770(struct s_140d2f770_0 *a1, struct s_140d2f770_1 *a2, struct s_140d2f770_2 *a3, void *a4)
{
    struct s_140066b50_0 *r15;
    struct s_140d2f770_2 *r14;
    uint16_t v1;
    void *v2;
    uint32_t v3, v5, v10, v12, v14, v17;
    uint64_t v4, v7, v21, v24, v28;
    uint8_t v6, v8, v9, v13, v16, v18, v27, v29;
    struct s_140d2f770_34 *v11;
    struct s_140d2f770_35 *v15;
    struct s_140d2f770_37 *v19;
    struct s_140d2f770_38 *v20;
    struct s_140d2f770_39 *v22;
    struct s_140d2f770_40 *v23;
    struct s_140d2f770_41 *v25;
    struct s_140d2f770_36 *v26;
    uint8_t local_42;
    uint8_t local_41[1];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r14 = a3;
    }
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a3->f0x10_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)v2;
        }
    }
    v3 = a1->f0x9c_32;
    v4 = sub_144e6ea40(v3);
    if (v4 == 0) {
        v5 = v3;
        v6 = 0;
    } else {
        r15 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
        v7 = sub_140066b50(r15, 0x85f13c30);
        v6 = 1;
        if ((uint8_t)v7 == 0) {
            if ((uint8_t)sub_140066b50(r15, 0x50a7be76) == 0) {
                v6 = (uint8_t)sub_140066b50(r15, 0x529da3c6);
            }
        }
        if (!((v1 >> 8) & 1) && v6 != 0) {
            return 0;
        }
        v5 = a1->f0x9c_32;
    }
    if (((uint8_t)v1 & 0x40) == 0) {
        if (sub_144e58980(v5) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f47580(v5, 0, 0) != 0) {
        v8 = 1;
    } else {
        v8 = (uint8_t)sub_144f474e0(v5, 0);
    }
    if (((((uint8_t)v1 & 0x20) == 0) & v8) != 0) {
        return 0;
    }
    local_42 = 0;
    v9 = (uint8_t)sub_140d2fa80(v5, local_41, &local_42);
    if (((((uint8_t)v1 & 0x10) == 0) & v9) != 0) {
        return 0;
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_140d2f770_34 *)sub_144dd7540(v10);
    if (v11 == NULL) {
        if (v9 != 0) goto L_b23;
    } else {
        v12 = v11->f0x10_32;
        if (((uint8_t)v12 & 0x20) != 0 && v11->f0x898_64 != 0) goto L_b23;
        if ((v9 | ((v11->f0x8e8_64 != 0) & (uint8_t)(v12 >> 11))) != 0) goto L_b23;
    }
    v13 = v6 | v8 | ((int8_t)v1 < 0);
    if (v13 != 1) {
        return 0;
    }
    v6 = v13;
L_b23:
    if (((uint8_t)v1 & 8) == 0) {
        v14 = (uint32_t)sub_140bcf100(v10, 1);
        v15 = (struct s_140d2f770_35 *)sub_144eda820(v10);
        if (v15 == NULL) {
            if (v14 == 0x6fa34840) {
                return 0;
            }
            v6 = v14;
        } else {
            if ((uint8_t)(v14 != 0x6fa34840) == (v15->f0x10_8 & 0x40) >> 6) {
                return 0;
            }
            v6 = v14;
        }
    }
    v16 = 1;
    if (a2 == NULL) {
        v17 = v10;
        v18 = 0;
    } else if (a2->f0x293_8 == 1) {
        if (a2->f0xf8_32 != 2) {
            v17 = v10;
            v18 = 0;
        } else {
            v19 = (struct s_140d2f770_37 *)sub_1450e1520(v10);
            if (v19 == NULL) {
                v16 = 0;
                v17 = v10;
                v18 = 0;
            } else {
                v20 = (struct s_140d2f770_38 *)v19->f0x90_64;
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    v22 = (struct s_140d2f770_39 *)v20->f0x20_64;
                    if (v22 == NULL) {
                        v21 = 0;
                    } else {
                        v21 = v22->f0x28_64;
                    }
                }
                v23 = (struct s_140d2f770_40 *)v19->f0x88_64;
                if (v23 == NULL) {
                    v24 = 0;
                } else {
                    v25 = (struct s_140d2f770_41 *)v23->f0x20_64;
                    if (v25 == NULL) {
                        v24 = 0;
                    } else {
                        v24 = v25->f0x28_64;
                    }
                }
                if (((uint8_t)v1 & 4) == 0) {
                    v18 = 0;
                } else {
                    v18 = (v21 == v24) & (v21 != 0);
                }
                *(uint8_t *)a4 = 1;
                v17 = a1->f0x9c_32;
                v16 = 0;
            }
        }
    } else {
        v17 = v10;
        v18 = 0;
    }
    v26 = (struct s_140d2f770_36 *)sub_144f12500(v17);
    if (v26 == NULL) {
        v27 = 0;
    } else {
        v27 = (v26->f0x21b_8 & 0x40) >> 6;
    }
    if (((uint8_t)v1 & 1) != 0) {
        v28 = sub_144e238f0(v17);
        if ((v27 | (uint8_t)v28) == 1) {
            if ((v16 | v18) == 0) {
                v29 = 0;
            } else {
                v29 = 1;
            }
            return v29;
        }
    }
    if (((uint8_t)v1 & 0x42) == 0) {
        return 0;
    }
    v28 = sub_144e238f0(v17);
    if ((uint8_t)v28 != 0) {
        return 0;
    }
    if ((v16 | v18) == 0) {
        v29 = 0;
    } else {
        v29 = 1;
    }
    return v29;
}

int32_t sub_140d2fa80(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    struct s_140066b50_0 *v4;
    uint8_t v5;

    v1 = sub_144d9f7c0(a1);
    v2 = sub_144e6ea40(a1);
    v3 = sub_144fa1860(a1);
    if (v2 == 0) {
        v2 = __clobbered_rcx;
        v4 = NULL;
    } else {
        v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v2);
    }
    if (*(uint8_t *)(v1 + 8046) != 0) {
        v5 = 1;
    } else {
        v5 = (uint8_t)sub_144f8be40(a1, 0, 0);
        v2 = __clobbered_rcx;
    }
    if (v3 == 0) {
        v6 = 0;
    } else {
        if ((*(uint8_t *)(v3 + 3648) & 8) != 0 || (*(uint8_t *)(v3 + 3675) & 0x40) != 0) {
            *(uint8_t *)a3 = 1;
        }
        v6 = (v3 & 0xffffffffffffff00) | ((*(uint8_t *)(v3 + 3695) & 8) >> 3);
    }
    v7 = sub_144f87190((v2 & 0xffffffffffffff00) | *(uint8_t *)(v1 + 3909), 0);
    if ((uint8_t)v7 != 0) {
        v8 = (v7 & 0xffffffffffffff00) | 1;
    } else if (v4 == NULL) {
        v8 = 0;
    } else {
        v8 = sub_140066b50(v4, 0x11fcd7457);
    }
    *(uint8_t *)a2 = v8;
    return (v6 & 0xffffffffffffff00) | (((uint8_t)v6 | *(uint8_t *)a3 | (v5 | (uint8_t)v8)) & 1);
}
