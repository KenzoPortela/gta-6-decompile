#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4c7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/task/ai_144da66c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144e37090.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4cd00.h"
#include "americas/src/sub_story/game/peds/peds_1456a55c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8f40.h"

void sub_144f4c7a0(struct s_144f4c7a0_0 *a1)
{
    struct s_1400bcb20_0 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_1400bcb20_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_1400bcb20(v1); return;
    }
    sub_144f4c870(a1);
    sub_144f4cd00(a1);
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 56);
    if (v3 == (uint64_t)class_14652b870__vf7) {
        v3 = *(uint64_u *)(v2 + 48);
        if (v3 == (uint64_t)sub_140004870) goto L_b4;
        v2 = (void *)sub_140004870;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(a1, v2, class_14652b870__vf7)   == 0), 1)) {
        sub_144f4c940(a1); return;
    }
L_b4:
    if ((uint8_t)sub_144e370e0(a1->f0x8_64) == 0) {
        sub_144f4c940(a1); return;
    }
    if ((uint8_t)sub_144eba570(a1) == 0) {
        sub_144f4c940(a1); return;
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 152);
    if (v4 != (uint64_t)class_14652b870__vf19) {
        if (v4 != (uint64_t)class_14652bb90__vf19) {
            ((fn_t)v4)(a1);
        } else {
            class_14652bb90__vf19((struct class_14652bb90 *)a1);
        }
    } else {
        class_14652b870__vf19((struct class_14652b870 *)a1);
    }
    sub_144f4c940(a1); return;
}

struct s_144f4c870_16 *sub_144f4c870(struct s_144f4c870_0 *a1)
{
    struct s_144f4c870_16 *v1, *v5;
    uint64_t v2;
    struct s_1400bcc40_0 *v3;
    bool v4;

    v1 = (struct s_144f4c870_16 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144f4c900(v1);
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (v2 == (uint64_t)sub_1456a55c0) {
        v3 = (struct s_1400bcc40_0 *)a1->f0xa0_64;
    } else {
        v4 = v2 != (uint64_t)sub_1456a55c0;
        if (!v4) {
            v3 = (struct s_1400bcc40_0 *)a1->f0xa0_64;
            if (v3 != NULL) {
                return sub_1400bcc40(v3);
            }
            v5 = (struct s_144f4c870_16 *)a1->f0x8_64;
            if (v5 != NULL) {
                v3 = (struct s_1400bcc40_0 *)v5->f0x28_64;
                if (v3 != NULL) {
                    return sub_1400bcc40(v3);
                }
            }
            return v5;
        }
        if (v4) {
            v3 = (struct s_1400bcc40_0 *)((fn_t)v2)(a1);
        } else {
            v3 = (struct s_1400bcc40_0 *)a1->f0xa0_64;
        }
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        return sub_1400bcc40(v3);
    }
    v5 = (struct s_144f4c870_16 *)a1->f0x8_64;
    if (v5 != NULL) {
        v3 = (struct s_1400bcc40_0 *)v5->f0x28_64;
        if (v3 != NULL) {
            return sub_1400bcc40(v3);
        }
    }
    return v5;
}

void sub_144f4c900(struct s_144f4c900_0 *a1)
{
    if ((uint8_t)sub_144da66c0(a1->f0x158_32) == 0) {
        return;
    }
    sub_1400bccb0((void *)a1 + 368); return;
}

void sub_144f4c940(struct s_144f4c940_0 *a1)
{
    uint64_t v1, v4, v5, v9, v11;
    uint32_t v2, v6, v7, v10, v12;
    void *v3;
    struct s_144f4c940_33 *v8;
    struct s_144f4c940_32 *v13;

    v1 = *(uint64_u *)(a1->f0x0_64 + 136);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_140004380), 0)) {
        if (v1 != (uint64_t)class_14652ba50__vf17) {
            ((fn_t)v1)(a1);
        } else {
            class_14652ba50__vf17((struct class_14652ba50 *)a1);
        }
    }
    a1->f0x98_64 = 0;
    v2 = a1->f0x2c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x30_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v3 + v5);
            v9 = sub_144ee55e0(v8);
            if (__builtin_expect(!!(!((uint32_t)v9 == 7)), 1)) {
                v10 = v7;
                v11 = v6;
            } else {
                a1->f0x98_32 = a1->f0x98_32 + 1;
                v10 = (v9 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(((uint8_t)v7 & 1) != 0), 0)) {
                    v11 = v6;
                } else {
                    v12 = v8->f0x24_32;
                    if (__builtin_expect(!!(v12 != 0), 0)) {
                        if (v6 == 0) {
                            v10 = 0;
                            v11 = v12;
                        } else if ((uint8_t)sub_144e3f230(v12, v6) != 0) {
                            v10 = 0;
                            v11 = v12;
                        } else {
                            v10 = 0;
                            v11 = v6;
                        }
                    } else {
                        v11 = 0;
                    }
                }
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
            v6 = v11;
            v7 = v10;
        }
    } else {
        v11 = 0;
    }
    a1->f0x9c_32 = v11;
    v13 = (struct s_144f4c940_32 *)a1->f0x8_64;
    if (v13 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144f4ca60(a1->f0x98_32, v11, v13->f0xc0_32) == 0), 0)) {
            v13->f0x168_8 = 1;
        }
    }
    return;
}

int32_t sub_144f4ca60(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            if (__builtin_expect(!!(((a2 == a3) | (uint8_t)sub_144e3f230(a2, a3)) != 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

void class_14652ba50__vf17(struct class_14652ba50 *self)
{
    struct s_144f4caa0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7, v8, v9;
    struct s_144f4caa0_33 *v6;
    struct s_144f4caa0_34 *v10;

    self->f0xf2_16 = 0;
    v1 = (struct s_144f4caa0_32 *)self->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x58_64 == 0), 1)) {
        return;
    }
    v2 = self->f0x2c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)self->f0x30_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v5);
        v7 = *(uint64_u *)(v6->f0x0_64 + 216);
        if (__builtin_expect(!!(v7 != (uint64_t)class_14652c420__vf27), 0)) {
            ((fn_t)v7)(v6);
        } else {
            class_14652c420__vf27((struct class_14652c420 *)v6);
        }
        if (self->f0xf3_8 == 0) {
            v8 = *(uint64_u *)(v6->f0x0_64 + 208);
            if (__builtin_expect(!!(v8 != (uint64_t)class_14652c420__vf26), 0)) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = class_14652c420__vf26((struct class_14652c420 *)v6);
            }
            if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                self->f0xf3_8 = 1;
            }
        }
        if (self->f0xf2_8 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 25))(v6)   != 0) {
                self->f0xf2_8 = 1;
                v10 = (struct s_144f4caa0_34 *)self->f0x8_64;
                if (v10 != NULL) {
                    v10->f0x168_8 = 1;
                }
            }
        }
        v5 = v5 + 8;
        if (v4 == v5) break;
    }
    return;
}

int32_t class_14652c420__vf26(struct class_14652c420 *self)
{
    uint64_t rsi;
    int32_t v1, v3, v4;
    uint64_t v2;

    v1 = self->f0xf0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint32_t)sub_144dc06c0(v1) > 3999) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = self->f0x24_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_144e3f230(v1, v3) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = self->f0x68_32;
    if (v4 <= 51) {
        v2 = (uint64_t)0x801800700c800 >> ((uint8_t)v4 & 0x3f);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void class_14652c420__vf27(struct class_14652c420 *self)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    if (self->f0xa8_8 != 1) {
        return;
    }
    if (self->f0x44_32 != 0) {
        self->f0xec_8 = 0;
    } else {
        v1 = (uint64_t)self->vt->vf7;
        if (__builtin_expect(!!(v1 != (uint64_t)sub_140519160), 0)) {
            v2 = ((fn_t)v1)(self);
        } else {
            v2 = self->f0x54_32;
        }
        if ((int32_t)v2 > 0) {
            self->f0xec_8 = 0;
        }
    }
    v3 = sub_144f4cc80(self);
    v4 = self->f0xec_8;
    if (__builtin_expect(!!(v4 != (uint8_t)v3), 0)) {
        if (v4 != 0) {
            self->f0xf0_32 = *(uint32_u *)&g_14abbef40;
        }
        self->f0xec_8 = v3;
    }
    return;
}

int8_t sub_144f4cc80(struct class_14652c420 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t v6;

    if (a1->f0x44_32 != 0) {
        return 0;
    }
    v1 = (uint64_t)a1->vt->vf7;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_140519160), 0)) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = a1->f0x54_32;
    }
    if ((int32_t)v2 > 0) {
        return 0;
    }
    v3 = (uint64_t)a1->vt->vf17;
    if (__builtin_expect(!!(v3 != (uint64_t)class_14652c420__vf17), 0)) {
        v4 = ((fn_t)v3)(a1);
    } else {
        v4 = class_14652c420__vf17(a1);
    }
    if ((uint8_t)v4 == 0) {
        v5 = sub_144ee56b0(*(uint64_u *)(a1->f0x60_64 + 24));
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 1;
    }
    return v6;
}
