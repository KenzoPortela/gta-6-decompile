#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145311fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/script/script_1404485a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_14094f3e0.h"
#include "americas/src/sub_story/game/physics/physics_144fe9de0.h"
#include "americas/src/sub_story/game/audio/audio_1451d88f0.h"
#include "americas/src/sub_story/game/peds/peds_1453486d0.h"

int32_t sub_145311fa0(struct s_145311fa0_0 *a1, struct s_145312000_1 *a2)
{
    uint64_t v1, v2;
    uint64_t local_18;

    v1 = sub_145312000(((struct s_1404485a0_0 *)(a1)), a2);
    if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + ((uint32_t)v1 << 4) + 12) == 1) {
        v2 = a1->f0x27d8_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            local_18 = (uint64_t)a2;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(&local_18)   == 0) {
                return 17;
            }
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}

int32_t sub_145312000(struct s_145312000_0 *a1, struct s_145312000_1 *a2)
{
    uint32_t v1, v4, v8, v16, v19;
    uint64_t v2, v5, v6;
    uint16_t v3, v7, v9;
    int32_t v10, v13;
    void *v11;
    int64_t v12;
    struct s_1405bd320_0 *v14;
    uint8_t v15;
    struct s_1453486d0_0 *v17;
    struct s_145312000_32 *v18;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0xd8_64 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(a2->f0x0_64 + 16);
        if (__builtin_expect(!!(v2 != (uint64_t)class_146661690__vf2), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a2)   == 0) {
                return 18;
            }
            v3 = a2->f0x54_32;
        } else {
            v4 = a2->f0x54_32;
            if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0), 0)) {
                return 18;
            }
            v3 = v4;
        }
        if ((v3 >> 10) & 1) {
            v1 = 19;
        } else if ((a1->f0x2799_8 & 4) != 0) {
            v1 = 50;
        } else {
            if (a1->f0x27ba_8 == 1) {
                v5 = *(uint64_u *)(a2->f0x0_64 + 152);
                if (__builtin_expect(!!(v5 != (uint64_t)class_146661690__vf19), 0)) {
                    v6 = ((fn_t)v5)(a2);
                } else {
                    v6 = class_146661690__vf19((struct class_146661690 *)a2);
                }
                v7 = a1->f0x2798_32;
                if (v6 != 0) {
                    if ((int8_t)v7 <= -1) {
                        return 46;
                    }
                } else {
                    if (((uint8_t)v7 & 0x40) != 0 && (a2->f0x55_8 & 0x20) != 0) {
                        return 20;
                    }
                    if ((v7 >> 8) & 1) {
                        return 46;
                    }
                }
            }
            v8 = a1->f0x2794_32;
            if (__builtin_expect(!!((v8 >> 10) & 1), 0)) {
                VCALL(a2, 4)(a2, &local_58);
                local_38 = local_58;
                if (__builtin_expect(!!((uint8_t)sub_1404485f0(a1, &local_38) == 0), 1)) {
                    return 23;
                }
                VCALL(a2, 4)(a2, &local_58);
                if (__builtin_expect(!!((uint8_t)sub_1404485a0(a1, &local_58) == 0), 1)) {
                    return 25;
                }
                v9 = a1->f0x2794_32;
            } else {
                v9 = v8;
            }
            if (__builtin_expect(!!((v9 >> 8) & 1), 0)) {
                if ((a2->f0x54_8 & 4) == 0) {
                    return 7;
                }
            }
            if ((a1->f0x27ac_8 & 0x20) == 0) {
                if (a1->f0x108_32 != 0) {
                    VCALL(a2, 4)(a2, &local_58);
                    v10 = a1->f0x108_32;
                    if (v10 < 1) {
                        return 24;
                    }
                    v11 = ((char *)((void *)a1)) + 240;
                    v12 = 0;
                    v13 = v10;
                    for (;;) {
                        if (*(uint8_t *)v11 == 1 && (a2->f0x42_8 & 2) == 0) goto continue_b30;
                        v14 = ((struct s_1402b7250_1 *)(*(ptr_u *)(((char *)(v11)) - 8)));
                        local_48 = local_58;
                        if ((uint8_t)sub_1405bd320(v14, &local_48) != 0) break;
                        v13 = a1->f0x108_32;
                    continue_b30:
                        v12 = v12 + 1;
                        if (v12 >= v13) {
                            return 24;
                        }
                        v11 = ((char *)(v11)) + 16;
                    }
                    v9 = a1->f0x2794_32;
                }
            }
            if (((uint8_t)v9 & 0x10) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2)   != 0) {
                    return 4;
                }
                v9 = a1->f0x2794_32;
            }
            if (__builtin_expect(!!(((uint8_t)v9 & 0x20) != 0), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2)   != 0) {
                    return 3;
                }
            }
            v15 = a1->f0x27bc_8;
            if (v15 == 0 && a1->f0x27bb_8 == 0) {
                if ((a1->f0x2797_8 & 0xc) == 0) {
                    return 52;
                }
            }
            v16 = a2->f0x90_32;
            if (a1->f0x27a8_32 == v16) {
                if ((int8_t)a1->f0x2795_8 > -1) {
                    return 52;
                }
            }
            v17 = (struct s_1453486d0_0 *)a1->f0x138_64;
            if (v17 == NULL) {
                return 52;
            }
            v18 = (struct s_145312000_32 *)sub_1453486d0(v17, v16);
            if (v18 == NULL) {
                return 52;
            }
            if (v15 != 0) {
                if ((v18->f0x50_8 & 1) != 0) {
                    return 6;
                }
            }
            if (a1->f0x27bb_8 == 1) {
                if ((v18->f0x50_8 & 2) != 0) {
                    return 5;
                }
            }
            v19 = a1->f0x2794_32;
            if ((v19 >> 26) & 1) {
                if ((v18->f0x50_8 & 4) != 0) {
                    return 45;
                }
            }
            if ((v19 >> 27) & 1) {
                if ((v18->f0x50_8 & 4) == 0) {
                    return 45;
                }
            }
            v1 = 52;
        }
    }
    return v1;
}

int8_t class_146661690::vf7()
{
    return this->f0x100_8;
}

uint64_t class_146661690__vf19(struct class_146661690 *self)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)self->vt->vf18;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144fe9de0), 0)) {
        v2 = (void *)((fn_t)v1)(self, sub_144fe9de0);
    } else {
        v2 = (void *)self->f0x18_64;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (*(uint8_t *)(((char *)(v2)) + 48) == 2 && (uint8_t)(*(uint8_t *)(((char *)(v2)) + 250) - 12) <= 2) {
            return (uint64_t)v2;
        }
    }
    return 0;
}
