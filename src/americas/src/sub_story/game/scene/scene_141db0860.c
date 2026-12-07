#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141db0860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/scene/scene_141331700.h"
#include "americas/src/sub_story/game/scene/scene_141331840.h"
#include "americas/src/sub_story/game/physics/physics_14267ea60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141db0860(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v14, *v18, *v22;
    uint8_t v2, v5;
    struct s_141db0860_32 *v3;
    uint64_t v4, v6, v17;
    struct s_141db0860_33 *v7;
    uint32_t v8, v9, v16;
    int32_t v10;
    bool v11;
    uint128_t v12, v13;
    struct s_141db0860_34 *v15;
    struct s_141db0860_38 *v19;
    struct s_141db0860_37 *v20;
    struct s_141db0860_36 *v21;
    uint32_t local_80b4;
    uint8_t local_80b0[8];
    uint64_t local_80a8;
    uint64_t local_80a0;
    uint128_t local_8098;
    uint128_t local_8088;
    uint8_t local_8078[16];
    uint128_t local_8068;
    uint8_t local_8058[32788];

    __chkstk();
    v1 = (void *)a6;
    if (((uint8_t)a4 & 1) == 0) {
        v2 = 0;
        v3 = NULL;
    } else {
        v3 = (struct s_141db0860_32 *)sub_144f1f810(a1);
        v2 = v3 != NULL;
    }
    if (v1 == NULL) {
        *(uint64_u *)local_80b0 = 0;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)v1;
        *(uint64_u *)local_80b0 = 0;
        if (v5 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1,   &v6);
            *(uint64_u *)local_80b0 = (v6 & 0xffffffffffffff00) | 1;
            v4 = (uint32_t)v6;
        } else {
            v4 = 0;
        }
    }
    v7 = (struct s_141db0860_33 *)sub_1408bc530(a2);
    if (a3 == 0 || v7 == NULL) {
        return 0;
    }
    if (((uint8_t)((a4 & 2) >> 1) | v2) == 0) {
        return 0;
    }
    v8 = a3 - 1;
    if (v8 > 2) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)(g_146536c30 + ((uint64_t)v8 << 2));
    }
    v10 = v7->f0x2c_32;
    local_80a0 = (uint64_t)v7;
    v11 = v2 == 0;
    if (v11) {
        *(uint8_t *)&g_149e257f8 = 1;
        *(uint32_u *)&local_8058[32768] = 0;
        v12 = 0;
        v13 = 0x4479c000;
    } else {
        v14 = (void *)v3->f0x18_64;
        if (v14 == NULL) {
            v12 = 0;
        } else {
            VCALL(v14, 4)(v14, local_8058);
            v12 = *(uint128_t *)local_8058;
        }
        v13 = v3->f0x88_32;
        *(uint8_t *)&g_149e257f8 = 1;
        *(uint32_u *)&local_8058[32768] = 0;
        v9 = v9 | 0x800;
    }
    local_8068 = v12;
    sub_140d78c40(local_8058, v9, &local_8068, v13);
    *(uint64_u *)&local_8058[32776] = 0;
    *(uint32_u *)&local_8058[32784] = 0;
    v15 = (struct s_141db0860_34 *)sub_140d78800(local_8058);
    if (v15 == NULL) {
        v16 = 0;
        *(uint8_t *)&g_149e257f8 = 0;
        return v16;
    }
    local_80a8 = v4;
    if (v10 > 255) {
        v16 = 0;
        *(uint8_t *)&g_149e257f8 = 0;
        return v16;
    }
    v17 = a5;
    local_80b4 = 256 - v10;
    if (v17 == 0) {
        v16 = 0;
        for (;;) {
            if (((uint8_t)a4 & 2) != 0) {
                if (!(((uint32_t)28 >> (v15->f0x30_32 & 0x1f)) & 1)) goto continue_b23;
                if ((v15->f0xe8_32 & 0x380000) != 0x180000) goto continue_b23;
            }
            if (*(uint8_t *)local_80b0 != 0) {
                if ((uint8_t)sub_14267ea90(v15, local_80a8) == 0) goto continue_b23;
            }
            if (!v11) {
                local_8098 = *(uint128_t *)((void *)v15 + 112);
                sub_144dc3790(&local_8098, local_8078);
                v18 = (void *)v3->f0x18_64;
                if (v18 == NULL) goto continue_b23;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, local_8078)   == 0) goto continue_b23;
            }
            sub_140445690(v15, 0);
            v16 = v16 + (uint8_t)sub_141331840(local_80a0, v15);
        continue_b23:
            v15 = (struct s_141db0860_34 *)sub_140d78800(local_8058);
            if (v15 == NULL || (int32_t)v16 >= (int32_t)local_80b4) {
                *(uint8_t *)&g_149e257f8 = 0;
                return v16;
            }
        }
    }
    if (v11) {
        if (((uint8_t)a4 & 2) != 0) {
            v16 = 0;
            do {
                if (((uint32_t)28 >> (v15->f0x30_32 & 0x1f)) & 1 && (v15->f0xe8_32 & 0x380000) == 0x180000) {
                    v19 = (struct s_141db0860_38 *)sub_144e929d0(*(uint32_u *)(v15->f0x20_64 + 92));
                    if (v19 != NULL && v19->f0x60_64 == v17) {
                        if (*(uint8_t *)local_80b0 != 0) {
                            if ((uint8_t)sub_14267ea90(v15, local_80a8) == 0) goto L_b72;
                        }
                        sub_140445690(v15, 0);
                        v16 = v16 + (uint8_t)sub_141331840(local_80a0, v15);
                    }
                }
            L_b72:
                v15 = (struct s_141db0860_34 *)sub_140d78800(local_8058);
                if (v15 == NULL) {
                    *(uint8_t *)&g_149e257f8 = 0;
                    return v16;
                }
            } while ((int32_t)v16 < (int32_t)local_80b4);
        } else {
            v16 = 0;
            do {
                v20 = (struct s_141db0860_37 *)sub_144e929d0(*(uint32_u *)(v15->f0x20_64 + 92));
                if (v20 != NULL && v20->f0x60_64 == v17) {
                    if (*(uint8_t *)local_80b0 != 0) {
                        if ((uint8_t)sub_14267ea90(v15, local_80a8) == 0) goto L_b56;
                    }
                    sub_140445690(v15, 0);
                    v16 = v16 + (uint8_t)sub_141331840(local_80a0, v15);
                }
            L_b56:
                v15 = (struct s_141db0860_34 *)sub_140d78800(local_8058);
                if (v15 == NULL) {
                    *(uint8_t *)&g_149e257f8 = 0;
                    return v16;
                }
            } while ((int32_t)v16 < (int32_t)local_80b4);
        }
    } else {
        v16 = 0;
        do {
            if (((uint8_t)a4 & 2) != 0) {
                if (!(((uint32_t)28 >> (v15->f0x30_32 & 0x1f)) & 1)) goto L_b46;
                if ((v15->f0xe8_32 & 0x380000) != 0x180000) goto L_b46;
            }
            v21 = (struct s_141db0860_36 *)sub_144e929d0(*(uint32_u *)(v15->f0x20_64 + 92));
            if (v21 != NULL && v21->f0x60_64 == v17) {
                if (*(uint8_t *)local_80b0 != 0) {
                    if ((uint8_t)sub_14267ea90(v15, local_80a8) == 0) goto L_b46;
                }
                local_8088 = *(uint128_t *)((void *)v15 + 112);
                sub_144dc3790(&local_8088, local_8078);
                v22 = (void *)v3->f0x18_64;
                if (v22 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 8))(v22, local_8078)   != 0) {
                        sub_140445690(v15, 0);
                        v16 = v16 + (uint8_t)sub_141331840(local_80a0, v15);
                    }
                }
            }
        L_b46:
            v15 = (struct s_141db0860_34 *)sub_140d78800(local_8058);
            if (v15 == NULL) {
                *(uint8_t *)&g_149e257f8 = 0;
                return v16;
            }
        } while ((int32_t)v16 < (int32_t)local_80b4);
    }
    *(uint8_t *)&g_149e257f8 = 0;
    return v16;
}
