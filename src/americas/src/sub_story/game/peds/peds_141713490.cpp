#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141713490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/renderer/renderer_14067a730.h"
#include "americas/src/sub_story/game/peds/peds_1417137f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1463c5db0::vf166(struct s_140679050_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2, v4, v7;
    struct s_141713490_32 *v3;
    struct s_140066b50_0 *v6;
    int32_t v8;
    void *v9;

    if (__builtin_expect(!!((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0), 0)) {
        return 0;
    }
    v1 = sub_140679260(((struct class_1463c2af0 *)(this)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x422_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141713720(this) != 0 && (this->f0x421_8 & 2) != 0) {
        return v2;
    }
    v3 = (struct s_141713490_32 *)this->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = sub_144e6ea40(v4);
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = NULL;
    } else {
        v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v5)));
    }
    v7 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v7 == 1) {
        v8 = a2->f0x30_32;
        if (v8 != 16) {
            if (!(v8 < 256)) {
                if (v8 == 8192) {
                    if ((uint8_t)sub_1417137f0(v4) != 0) {
                        if ((this->f0x770_8 & 0x20) != 0) {
                            return v2;
                        }
                        return (rsi & 0xffffffffffffff00) | this->f0x7be_8;
                    }
                    if ((uint8_t)sub_144eadac0(((struct s_1400016d0_33 *)(this->f0x10_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                        if ((this->f0x770_8 & 0x20) != 0) {
                            return v2;
                        }
                        return (rsi & 0xffffffffffffff00) | this->f0x7be_8;
                    }
                    if (sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
                        return v2;
                    }
                    v9 = (void *)this->f0x290_64;
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v9, 11))(v9)   != 0), 0)) {
                        if (__builtin_expect(!!((uint8_t)sub_144eadc30(((struct class_1462e6510 *)(this->f0x10_64))) == 0), 1)) {
                            return v2;
                        }
                    }
                    if ((this->f0x420_8 & 2) != 0) {
                        return v2;
                    }
                    if ((this->f0x770_8 & 0x20) != 0) {
                        return v2;
                    }
                    return (rsi & 0xffffffffffffff00) | this->f0x7be_8;
                }
                if (v8 == 512) {
                    if (__builtin_expect(!!((this->f0x420_8 & 2) != 0), 0)) {
                        return v2;
                    }
                    if ((uint8_t)sub_140679420(((struct class_1463c2af0 *)(this))) != 0) {
                        return v2;
                    }
                    if ((this->f0x422_8 & 0x10) == 0) goto L_b32;
                    if ((uint8_t)sub_141713790(((struct s_1400016d0_33 *)(this->f0x10_64)), ((void *)(this->f0x290_64))) != 0) {
                        return v2;
                    }
                    goto L_b32;
                }
                if (v8 != 256) {
                    if ((this->f0x770_8 & 0x20) != 0) {
                        return v2;
                    }
                    return (rsi & 0xffffffffffffff00) | this->f0x7be_8;
                }
            } else {
                if (v8 == 64) goto L_14171351d;
                if (v8 != 128) {
                    if (v8 == 32) goto L_14171351d;
                    if ((this->f0x770_8 & 0x20) != 0) {
                        return v2;
                    }
                    return (rsi & 0xffffffffffffff00) | this->f0x7be_8;
                }
            }
            if ((this->f0x420_8 & 8) != 0) {
                return v2;
            }
        L_b32:
            if (this->f0x7bd_8 != 0) {
                return v2;
            }
            if ((this->f0x770_8 & 0x20) != 0) {
                return v2;
            }
            return (rsi & 0xffffffffffffff00) | this->f0x7be_8;
        }
    L_14171351d:
        if ((this->f0x420_8 & 4) != 0) {
            return v2;
        }
        if ((this->f0x422_8 & 0x10) != 0) {
            if ((uint8_t)sub_141713790(v3, ((void *)(this->f0x290_64))) != 0) {
                return v2;
            }
        }
        if (this->f0x7bd_8 != 0) {
            return v2;
        }
        if ((this->f0x420_8 & 0x10) != 0) {
            if ((uint8_t)sub_140679420(((struct class_1463c2af0 *)(this))) != 0) {
                return v2;
            }
        }
        if (v6 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140066b50(v6, 0x50a7be76) != 0), 0)) {
                return v2;
            }
        }
        if ((this->f0x770_8 & 0x20) != 0) {
            return v2;
        }
        return (rsi & 0xffffffffffffff00) | this->f0x7be_8;
    }
    if (v7 != 0) {
        return v2;
    }
    return 0;
}

int8_t sub_141713720(struct class_1463c5db0 *a1)
{
    uint32_t v1, v3;
    struct s_141713720_34 *v2;

    v1 = a1->f0x790_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141713720_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = a1->f0x790_32;
        } else {
            v3 = v1;
        }
        return (v2->f0x6368_32 & v3) == 0;
    }
    return 0;
}

int8_t sub_141713790(struct s_141713790_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e6ea40(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 == 0 || a2 == NULL), 0)) {
            v1 = 0;
        } else {
            v3 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x7e4a226);
            v4 = v3 & 7;
            v1 = !(lshr32((uint32_t)*(uint8_t *)(((char *)(a2)) + (v3 >> 3) + 369), v4) & 1);
        }
    }
    return v1;
}
