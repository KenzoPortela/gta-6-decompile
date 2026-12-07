#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143061c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/system/system_14047cad0.h"
#include "americas/src/sub_story/game/control/control_140d10a00.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/streaming/streaming_143061ef0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"

int32_t sub_143061c00(struct s_143061c00_0 *a1, void *a2)
{
    uint64_t rbx;
    struct s_143061c00_32 *v1;
    uint64_t v2, v3;
    struct s_143061c00_33 *v4;
    struct s_143061d50_0 *v5;
    uint32_t local_28;
    uint32_t local_24;

    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0xed_8 & 1) != 0) {
        if (sub_1451d0d80(a1, 1) != 0) {
            sub_140100720(&local_24, a1);
            if (local_24 != 0) {
                return 0;
            }
        }
    }
    v1 = (struct s_143061c00_32 *)sub_144eaa5a0(a1->f0x9c_32);
    v2 = sub_143061cf0(v1, a2);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_143061c00_33 *)sub_144fa4a90(a1->f0x9c_32);
    if (v4 != NULL) {
        sub_140d154f0(v4, &local_28);
        v5 = (struct s_143061d50_0 *)sub_140081790(local_28);
        v3 = ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_143061d50(v5, a2, 1) != 0) {
            return v3;
        }
        if ((uint8_t)sub_143061db0(v4->f0x18_64, a2, 1) != 0) {
            return v3;
        }
    }
    if (v1 != NULL) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_143061d50(v1->f0x28_64, a2, 1) != 0) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_143061cf0(struct s_140d15740_0 *a1, void *a2)
{
    uint64_t rdi;
    struct s_143061cf0_32 *v1;
    uint32_t v2, v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143061cf0_32 *)sub_140d15740(a1);
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if ((uint8_t)sub_140d15bf0(v2) != 0) {
            v3 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_143061ef0(v2, a2, 1) != 0) {
                if ((uint8_t)sub_141cd5270(*(uint32_u *)a2) != 0) {
                    return v3;
                }
            }
        }
    }
    return 0;
}

int32_t sub_143061d50(struct s_143061d50_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_143061d50_32 *v2;

    if (a1 != NULL) {
        v1 = sub_143061ef0(a1->f0x20_32, a2, 1);
        if (((a3 ^ 1) | (uint8_t)v1) != 0) {
            return v1;
        }
        v2 = (struct s_143061d50_32 *)a1->f0x28_64;
        if (v2 != NULL) {
            return sub_143061db0(sub_1417896e0(*(uint32_u *)(v2->f0x10_64 + 752)), a2, 0);
        }
    }
    return 0;
}

int32_t sub_143061db0(struct s_143061db0_0 *a1, void *a2, uint8_t a3)
{
    struct s_143061db0_0 *rsi;
    uint32_t v1, v4, v6, v11, v18, v19, v20;
    uint64_t v2, v3, v9, v10, v16, v17;
    struct s_143061db0_32 *v5;
    void *v7, *v8, *v14, *v15;
    struct s_143061db0_33 *v12;
    int32_t v13;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x38_32;
    if (v1 == 0) {
        if (a3 == 0) {
            return 0;
        }
        v2 = sub_14047cad0(a1);
        if ((uint32_t)v2 == 0) {
            v3 = 0;
        } else {
            ((void * (*)(FD_ANYARGS))sub_140081790)((uint32_t)v2,   &v3);
        }
        if ((uint8_t)sub_143061d50(v3, a2, 0)   != 0) {
            rsi = a1;
            return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        }
        v4 = (uint32_t)sub_140d10a00(a1);
        if (v4 == 0) {
            return 0;
        }
        v5 = *(ptr_u *)&g_14a922f80;
        if (v5 == NULL) {
            return 0;
        }
        if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
            v6 = v5->f0x14_32;
            if (v6 == 0) {
                return 0;
            }
            v7 = (void *)v5->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v9 = (uint64_t)v6 << 2;
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(v7 + v10);
                v12 = v8 + v11;
                if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v4) break;
                v10 = v10 + 4;
                if (v9 == v10) {
                    return 0;
                }
            }
        } else {
            v13 = v5->f0x14_32 - 1;
            if (v13 < 0) {
                return 0;
            }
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
                if ((int32_t)v16 > (int32_t)v17) {
                    return 0;
                }
            }
        }
        if (v12 == NULL || v12->f0x19_8 != 1) {
            return 0;
        }
        if ((uint8_t)sub_143061ef0(v12->f0x20_32, a2, 0) == 0) {
            return 0;
        }
        rsi = NULL;
    } else {
        *(uint32_u *)a2 = v1;
    }
    return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
}
