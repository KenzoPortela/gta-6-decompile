#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d1ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc670.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/physics/physics_14173b0e0.h"
#include "americas/src/sub_story/game/physics/physics_1420620d0.h"
#include "americas/src/sub_story/game/physics/physics_142062130.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_14512aa90.h"
#include "americas/src/sub_story/game/physics/physics_145ef4a20.h"

void sub_1416d1ea0(struct class_146519000 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    if ((uint8_t)sub_1416d1ed0(a1, a2, a3, a4) != 0) {
        return;
    }
    sub_1416d1f20(a1); return;
}

int8_t sub_1416d1ed0(struct class_146519000 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;
    bool v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = sub_1416d20b0(a1, a2, a3, a4);
    v2 = v1 != 0;
    if (v2) {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, local_28);
        sub_145ef4a20(a1, local_28);
    }
    return v2;
}

void sub_1416d1f20(struct class_146519000 *a1)
{
    struct s_1416d1f20_32 *v1;
    struct s_1416d1f20_33 *v2;
    uint32_t v3, v6, v7, v11, v13, v14;
    void *v4, *v15;
    struct s_1416d1f20_36 *v5;
    uint64_t v8, v9;
    struct s_1416d1f20_34 *v10;
    struct s_1416d1f20_35 *v12;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_1416d1f20_32 *)a1->f0x10_64;
    sub_1406fccd0(local_48, v1);
    v2 = (struct s_1416d1f20_33 *)sub_141458600(local_48);
    if (v2 != NULL) {
        if ((uint8_t)sub_14173b0e0(v2, v1, 2) == 0) {
            sub_1406fcd00(local_48);
        } else {
            v3 = v2->f0x54_32;
            if (v3 == 0x1ffff) {
                v4 = NULL;
            } else {
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = v3 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v4 = NULL;
                } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v4 = NULL;
                } else {
                    v4 = (void *)(v6 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
            sub_14145e570(v2, v1, 2, 0);
            sub_1406fcd00(local_48);
            if (v4 != NULL) goto L_b11;
        }
    } else {
        sub_1406fcd00(local_48);
    }
    v8 = sub_144f3aef0(v1->f0x9c_32);
    if (v8 == 0) {
        return;
    }
    v9 = sub_1450e52e0(v8 + 16, 230);
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 230)   > 7999) {
        return;
    }
    v10 = (struct s_1416d1f20_34 *)sub_144f013e0(v1->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x64_32;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = *(ptr_u *)&g_14abb6918;
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((~v14 & v12->f0x30_32) != 0) {
        return;
    }
    if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
        return;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        return;
    }
    v4 = v15 + v13 * v12->f0x8_32;
L_b11:
    local_38 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_38, local_28);
    sub_145ef4a20(a1, local_28);
    return;
}

void *sub_1416d20b0(struct class_146519000 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_1416d20b0_32 *v1;
    uint64_t v2;
    struct s_1416d20b0_33 *v3;
    void *v4;
    struct s_1416d20b0_34 *v5;

    v1 = (struct s_1416d20b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_14512aa90(v1, a2, a3, a4);
    if (v2 != 0 && *(uint8_t *)(v2 + 48) == 2 && (uint8_t)(*(uint8_t *)(v2 + 250) - 9) < 3) {
        return NULL;
    }
    v3 = (struct s_1416d20b0_33 *)sub_144f3aef0(v1->f0x9c_32);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (void *)v3->f0xa50_64;
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (struct s_1416d20b0_34 *)sub_1408fc670(v4, 3);
    if (v5 != NULL && v5->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
            if ((uint8_t)sub_1420620d0(a1->f0x10_64, v5, 3) != 0) {
                return (void *)v5;
            }
            if ((uint8_t)sub_142062130(a1->f0x10_64, v5, 3) != 0) {
                return (void *)v5;
            }
        }
    }
    v5 = (struct s_1416d20b0_34 *)sub_1408fc670(v4, 2);
    if (v5 != NULL && v5->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
            if ((uint8_t)sub_1420620d0(a1->f0x10_64, v5, 2) != 0) {
                return (void *)v5;
            }
            if ((uint8_t)sub_142062130(a1->f0x10_64, v5, 2) != 0) {
                return (void *)v5;
            }
        }
    }
    v5 = (struct s_1416d20b0_34 *)sub_1408fc670(v4, 1);
    if (v5 != NULL && v5->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
            if ((uint8_t)sub_1420620d0(a1->f0x10_64, v5, 1) != 0) {
                return (void *)v5;
            }
            if ((uint8_t)sub_142062130(a1->f0x10_64, v5, 1) != 0) {
                return (void *)v5;
            }
        }
    }
    v5 = (struct s_1416d20b0_34 *)sub_1408fc670(v4, 0);
    if (v5 == NULL || v5->f0x30_8 != 3) {
        return NULL;
    }
    if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
        if ((uint8_t)sub_1420620d0(a1->f0x10_64, v5, 0) != 0) {
            return (void *)v5;
        }
        if ((uint8_t)sub_142062130(a1->f0x10_64, v5, 0) != 0) {
            return (void *)v5;
        }
    }
    return NULL;
}
