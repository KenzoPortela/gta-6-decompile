#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_1400fb090.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"

void sub_1412a8820(void *a1, struct s_1412a8820_1 *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1, v2, v6, v7, v9, v10, v11, v12, v13, v14;
    struct s_1412a8820_32 *v3;
    uint64_t v4;
    struct s_1412a8820_33 *v5;
    uint32_t v8;

    if (((uint8_t)a3 & 2) != 0) {
        v1 = (uint8_t)a3 | 2;
    } else if ((uint8_t)sub_1412a8ac0(a2->f0x9c_32, a4) != 0) {
        v1 = (uint8_t)a3 | 2;
    } else {
        v1 = a3;
    }
    if (((uint8_t)a3 & 4) != 0) {
        v2 = v1 | 4;
    } else if ((uint8_t)sub_1412a89e0(a2->f0x9c_32, a4) != 0) {
        v2 = v1 | 4;
    } else {
        v2 = v1 & 0xfb;
    }
    *(uint8_t *)a1 = v2;
    v3 = (struct s_1412a8820_32 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
    if (v3 == NULL || (v3->f0x2b8_8 & 2) != 0) {
        return;
    }
    v4 = sub_1412a8910(v3, 1, 1);
    v5 = (struct s_1412a8820_33 *)v3->f0x3f0_64;
    if ((uint8_t)v4 != 0) {
        if (v5 == NULL) {
            v6 = 8;
            v7 = v2 | v6;
            *(uint8_t *)a1 = v7;
            v2 = v7;
        } else {
            v8 = v5->f0x38_32;
            if ((v8 >> 19) & 1) {
                v9 = 16;
                v10 = v2 | v9;
                *(uint8_t *)a1 = v10;
                v2 = v10;
            } else if ((v8 >> 20) & 1) {
                v11 = 32;
                v12 = v2 | v11;
                *(uint8_t *)a1 = v12;
                v2 = v12;
            } else {
                v13 = 8;
                v14 = v2 | v13;
                *(uint8_t *)a1 = v14;
                v2 = v14;
            }
        }
    }
    if ((uint32_t)sub_140551f80(v3->f0x1e0_64, v5) == 6) {
        *(uint8_t *)a1 = v2 | 0x20;
    }
    return;
}

int32_t sub_1412a8910(struct s_1412a8910_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1452feca0_0 *v1;
    struct s_1412a8910_32 *v2;
    uint64_t v3;
    uint32_t v4, v7;
    bool v5, v8;
    struct s_1412a8910_33 *v6;

    v1 = (struct s_1452feca0_0 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, v1, 0) == 0) {
        return 0;
    }
    v2 = (struct s_1412a8910_32 *)sub_1409cc960(v1, a1->f0x3f0_64);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x290_32;
        if (v4 == 4 || v4 == 7) {
            return 1;
        }
        v5 = v4 == 8;
        if (((v4 == 21) & a3) != 0) {
            return 1;
        }
        if ((v5 & a2) != 0 || (a2 != 0 && (v2->f0x40_8 & 2) != 0)) {
            return 1;
        }
        v3 = 1;
    }
    v6 = (struct s_1412a8910_33 *)sub_140551970(a1);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x290_32;
    if (v7 == 4 || v7 == 7) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v8 = v7 == 8;
    if (((v7 == 21) & a3) == 0) {
        if ((v8 & a2) == 0 && (a2 == 0 || (v6->f0x40_8 & 2) == 0)) {
            return 0;
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

int32_t sub_1412a89e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v5, v6;
    struct s_1412a89e0_34 *v2;
    uint32_t v3, v11;
    void *v4;
    struct s_1412a89e0_35 *v7;
    struct s_1412a89e0_32 *v8;
    struct s_1452feca0_0 *v9;
    struct s_1412a89e0_33 *v10;

    if (a2 != 25) {
        if (a2 != 22) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = (struct s_1412a89e0_34 *)sub_144fbf8e0(a1);
        if (v2 == NULL) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v3 = v2->f0x1c_32;
        if (v3 == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v4 = (void *)v2->f0x20_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 != NULL) {
                if ((v7->f0xfc_8 & 1) != 0 && (*(uint8_t *)(v7->f0x10_64 + 22) & 1) != 0) {
                    v1 = 1;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
            v6 = v6 + 8;
            if (v5 == v6) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    } else {
        v8 = (struct s_1412a89e0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
        if (v8 == NULL) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v9 = (struct s_1452feca0_0 *)v8->f0x1e0_64;
        if ((uint8_t)sub_1452fec40(v8->f0xd0_32, v9, 0) == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v10 = (struct s_1412a89e0_33 *)sub_1409cc960(v9, v8->f0x3f0_64);
        if (v10 != NULL) {
            v11 = v10->f0x290_32;
            if (v11 <= 27) {
                v1 = (uint32_t)0xc007002 >> ((uint8_t)v11 & 0x1f);
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_1412a8ac0(uint32_t a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_1412a8ac0_35 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1412a8ac0_36 *v6;
    struct s_1412a8ac0_32 *v7;
    struct s_1452feca0_0 *v8;
    struct s_1412a8ac0_33 *v9;
    struct s_1412a8ac0_34 *v10;

    if (a2 != 25) {
        if (a2 != 22) {
            return 0;
        }
        v1 = (struct s_1412a8ac0_35 *)sub_144fbf8e0(a1);
        if (v1 == NULL) {
            return 0;
        }
        v2 = v1->f0x1c_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x20_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 != NULL) {
                if ((v6->f0xfc_8 & 1) != 0 && *(int8_t *)(v6->f0x10_64 + 21) < 0) {
                    return (rdi & 0xffffffffffffff00) | 1;
                }
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    } else {
        v7 = (struct s_1412a8ac0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_1452feca0_0 *)v7->f0x1e0_64;
        if ((uint8_t)sub_1452fec40(v7->f0xd0_32, v8, 0) == 0) {
            return 0;
        }
        v9 = (struct s_1412a8ac0_33 *)sub_1409cc960(v8, v7->f0x3f0_64);
        if (v9 != NULL) {
            v8 = (struct s_1452feca0_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_1400fb090(v9->f0x290_32, 1) != 0) {
                return (uint64_t)v8;
            }
        }
        v10 = (struct s_1412a8ac0_34 *)sub_140551970(v7);
        if (v10 != NULL) {
            v8 = (struct s_1452feca0_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_1400fb090(v10->f0x290_32, 1) != 0) {
                return (uint64_t)v8;
            }
        }
    }
    return 0;
}
