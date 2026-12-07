#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141def680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_141125c30.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int32_t sub_141def680(struct s_1406d3c30_1 *a1, struct s_141def680_1 *a2, uint32_t a3, struct s_141def680_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rsi;
    void *v1, *v2;
    struct s_141def680_34 *v3;
    uint32_t v4, v6, v7, v8, v11, v15, v16;
    uint64_t v5, v12, v13;
    struct s_141def680_32 *v9;
    int32_t v10;
    struct s_141def680_33 *v14;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (struct s_141def680_34 *)a6;
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v4;
    }
    if (a2->f0x30_8 != 3) {
        return v4;
    }
    v5 = sub_1406d3c30(a2, a1, ((struct s_1400016d0_33 *)(v3)));
    if (a3 == 1) {
        return v4;
    }
    if ((uint8_t)v5 == 0) {
        return v4;
    }
    if (a4 == NULL) {
        return 0;
    }
    v6 = a4->f0x10_32;
    if ((int32_t)v6 > 74) {
        v7 = v6 - 294;
        if (v7 <= 50) {
            if (((uint64_t)0x4000000000003 >> ((uint64_t)v7 & 0x3f)) & 1) {
                return v4;
            }
        }
        if (v6 == 75) {
            return v4;
        }
        if (v6 == 125 && (int8_t)v3->f0xb1_8 <= -1) {
            return v4;
        }
    } else {
        v8 = v6 - 56;
        if (v8 > 6) {
            if (v6 == 32) {
                if ((a4->f0x180_8 & 2) == 0) {
                    return 0;
                }
                if ((uint8_t)((struct class_146209ce0 *)((struct class_146209ce0 *)a4))->vf34(a1, v3) != 0) {
                    return 0;
                }
                *(uint32_u *)v2 = 1;
                return 0;
            }
            if (v6 == 45) {
                v9 = (struct s_141def680_32 *)a4->f0xb0_64;
                if (v9 == NULL) {
                    return 0;
                }
                v10 = (int32_t)(v9->f0xd0_32 << 21) >> 21;
                if (v10 > 136) {
                    if (v10 == 137 || v10 == 348) {
                        return v4;
                    }
                    return 0;
                }
                if (v10 == 2 || v10 == 40) {
                    return v4;
                }
                return 0;
            }
        } else {
            switch ((uint64_t)v8) {
            case 0: case 5: case 6:
                return v4;
            case 1: case 4:
                break;
            case 2:
                if (v1 == NULL || (*(uint8_t *)(((char *)(v1)) + 56) & 2) == 0) {
                    return 0;
                }
                return v4;
            case 3:
                v11 = a4->f0xa0_32;
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 == 0x1ffff) {
                    v13 = 0;
                } else {
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v14 == NULL) {
                        v13 = 0;
                    } else {
                        v15 = v14->f0x30_32;
                        v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                        v13 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
                    }
                }
                if (v3 == NULL || v13 != (uint64_t)a2) {
                    return v4;
                }
                if ((uint32_t)sub_1452f70d0(a4->f0xa8_32, a4->f0xac_32, 0, 0) != 2 && (v3->f0x7d_8 & 1) == 0) {
                    return v4;
                }
                if (v1 == NULL || (*(uint8_t *)(((char *)(v1)) + 56) & 2) == 0) {
                    return 0;
                }
                if ((v3->f0xb7_8 & 4) == 0) {
                    return v4;
                }
                if (*(int8_t *)(((char *)(v1)) + 59) > -1) {
                    return 0;
                }
                return v4;
            default:
                __unreachable();
            }
        }
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(a4, 3))(a4)   > 455) {
        return v4;
    }
    if (v6 > 54 || !(((uint64_t)0x42000000000600 >> ((uint64_t)v6 & 0x3f)) & 1)) {
        if (v6 != 125) {
            *(uint32_u *)v2 = 1;
        }
    }
    return 0;
}
