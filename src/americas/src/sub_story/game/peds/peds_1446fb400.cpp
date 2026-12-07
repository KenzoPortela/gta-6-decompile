#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446fb400.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_146666c90::vf27(int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    sub_1446fb6b0(*(uint32_u *)(this->f0x10_64 + 156));
                } else {
                    if (a3 == 1) {
                        return sub_1446fb660(this);
                    }
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_1446fb650(*(uint32_u *)(this->f0x10_64 + 156));
                }
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1446fb610(this);
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_146666c90::vf28()
{
    uint32_t v1, v4, v5;
    struct s_1446fb490_33 *v2;
    uint64_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1446fb490_33 *)sub_144fab120(v1);
    v3 = ((uint64_t)(((char *)(sub_144e371c0(v1))) + 20));
    v4 = *(uint32_u *)v3;
    v5 = (v2->f0x110_64 == 0 ? v4 : v4 | 0x11) & 0xfffffffb;
    *(uint32_u *)v3 = v5;
    ((struct s_144ecf9b0_16 * (*)(FD_ANYARGS))sub_144ecf9b0)((uint8_t)v4, (uint8_t)v5);
    return 0;
}

int8_t class_146666c90::vf32(uint32_t a2, struct s_1446fb4e0_2 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1446fb5e0_0 *v3;
    uint32_t v4;

    if (a2 == 1) {
        return 1;
    }
    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0x10_32;
    if (v1 < 52) {
        if (v1 <= 31) {
            if ((uint32_t)(v1 - 14) < 2 || v1 == 19) {
                v2 = 0;
                return 1;
            }
            return 0;
        }
        if (__builtin_expect(!!(v1 == 32), 0)) {
            if ((a3->f0xe8_8 & 4) == 0 || (a3->f0xb3_8 & 1) == 0) {
                return 0;
            }
            v2 = 0;
            return 1;
        }
        if (v1 == 33) {
            v2 = 0;
            return 1;
        }
        if (v1 != 45) {
            return 0;
        }
        v3 = (struct s_1446fb5e0_0 *)a3->f0xb0_64;
    } else {
        v4 = v1 - 52;
        if (v4 <= 31) {
            if (((uint32_t)0x80800090 >> (v4 & 0x1f)) & 1) {
                v2 = 0;
                return 1;
            }
            if (v1 == 52) {
                v2 = sub_144eb3780(*(uint32_u *)(this->f0x10_64 + 156));
                if (v2 == 0) {
                    return 1;
                }
                v2 = ((uint64_t)(sub_144eb37f0(((void *)(v2 + 64)))));
                if (v2 == 0) {
                    return 1;
                }
                return 0;
            }
            if (v1 == 72) {
                v3 = (struct s_1446fb5e0_0 *)a3->f0xe0_64;
                goto L_b19;
            }
        }
        if (v1 == 344) {
            v2 = 0;
            return 1;
        }
        if (v1 != 125) {
            return 0;
        }
        v3 = (struct s_1446fb5e0_0 *)a3->f0xa8_64;
    }
L_b19:
    v2 = sub_1446fb5e0(v3);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    *(uint32_u *)a4 = 1;
    return 0;
}

int8_t sub_1446fb5e0(struct s_1446fb5e0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xd0_32 << 21;
    return (v1 != 0x16400000) & (v1 != 0x4200000);
}

int32_t sub_1446fb610(struct class_146666c90 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144f666d0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v1 = 1;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v1 = 0;
    }
    return v1;
}

void sub_1446fb650(uint32_t a1)
{
    sub_1411b96e0(a1, 16, 1); return;
}

int32_t sub_1446fb660(struct class_146666c90 *a1)
{
    uint64_t v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_144eb3780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        v2 = 1;
    } else {
        v2 = sub_144eb37f0(((void *)(v1 + 64))) == 0;
    }
    sub_144ecf9b0();
    return v2;
}

void sub_1446fb6b0(uint32_t a1)
{
    sub_1411b96e0(a1, 16, 0); return;
}
