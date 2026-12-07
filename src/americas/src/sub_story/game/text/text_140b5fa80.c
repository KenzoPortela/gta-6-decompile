#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b5fa80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/physics/physics_141792100.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/peds/peds_142822bc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

void sub_140b5fa80(struct s_140b5fa80_0 *a1, float a2, struct s_140b5fa80_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t r15;
    uint64_t rbp;
    void *v1, *v10;
    int32_t v2;
    uint64_t v3;
    struct s_140b5fa80_33 *v4, *v11;
    uint8_t v5, v9;
    float v6;
    uint32_t v7;
    uint128_t v8;
    uint32_t local_70;

    v1 = (void *)a5;
    a1->f0x131_8 = 0;
    if ((uint8_t)sub_140b5fca0(*(uint32_u *)(a1->f0x110_64 + 156)) != 0) {
        if (a1->f0x118_64 != 0) {
            sub_141792100(a1); return;
        }
    } else {
        v2 = a3->f0x4_32 - 1;
        if (v2 < 0) {
            return;
        }
        v3 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v4 = *(ptr_u *)((void *)a3 + (v3 << 3));
            if (v4 == NULL) goto continue_b8;
            v5 = v4->f0x8_8;
            rbp = (rbp & 0xffffffffffffff00) | v5;
            if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
                sub_142822a50(a1, &local_70);
                v6 = as_f32(local_70);
                v7 = (uint8_t)sub_142822b30(a1, v5) != 0 ? 4 : (uint32_t)v5;
                if (!(v6 > 1e-6f)) {
                    rbp = v7;
                    r15 = ((uint64_t)&local_70 & 0xffffffffffffff00) | 1;
                } else {
                    rbp = (uint8_t)sub_142822bc0(v4) != 0 ? 4 : v7;
                    r15 = 0;
                }
            } else {
                r15 = (r15 & 0xffffffffffffff00) | 1;
            }
            VCALL(v4, 3)(v4, a1->f0x110_64, a4);
            if (a1->f0x136_8 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, a1->f0x110_64)   != 0) {
                    a1->f0x136_8 = rbp;
                    a1->f0x118_64 = (uint64_t)v4;
                    if (!(a2 > 0.0f)) {
                        v8 = 0;
                    } else {
                        v8 = VCALL(v4, 4)(v4);
                    }
                    *(uint32_u *)v1 = v8;
                    if ((uint64_t)a1 + 168 == (uint64_t)a3) {
                        v9 = (uint8_t)r15 & ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4);
                    } else {
                        v9 = 0;
                    }
                    a1->f0x131_8 = a1->f0x131_8 | v9;
                    if (v3 != 1) {
                        do {
                            v10 = *(ptr_u *)((void *)a3 + (v3 << 3) - 8);
                            VCALL(v10, 2)(v10, a1->f0x136_8);
                            v3 = v3 - 1;
                        } while (v3 > 1);
                    }
                    a1->f0x138_8 = 0;
                    return;
                }
            }
            if (v3 != 1) goto continue_b8;
            v11 = (struct s_140b5fa80_33 *)a1->f0x118_64;
            if (v11 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11, a1->f0x110_64)   != 0) {
                return;
            }
            a1->f0x118_64 = 0;
            return;
        continue_b8:
            if ((int64_t)v3 > 1) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    return;
}

int8_t sub_140b5fca0(uint32_t a1)
{
    struct s_140b5fca0_32 *v1;
    struct s_140b5fca0_33 *v2;
    uint32_t v3;

    v1 = (struct s_140b5fca0_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_140b5fca0_33 *)v1->f0x10b8_64;
        if (v2 != NULL) {
            if ((*(uint8_t *)(sub_144fa1860(a1) + 3694) & 1) == 0) {
                v3 = *(uint32_u *)&g_14abbef40 - v2->f0xcc0_32;
                return v3 > *(uint32_u *)&g_149e38e80;
            }
        }
    }
    return 0;
}
