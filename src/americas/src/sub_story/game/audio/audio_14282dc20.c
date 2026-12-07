#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14282dc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/audio/audio_141d05450.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/peds/peds_141fae940.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/audio/audio_14282db50.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

int8_t sub_14282dc20(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1, v3, v6, v12, v13, v16, v17, v18;
    struct s_14282dc20_32 *v2;
    uint16_t v4, v10;
    void *v5, *v11, *v15, *v19, *v21;
    int32_t v7, v9;
    bool v8, v14;
    uint32_t v20;

    if (*(uint8_t *)&g_149e44da8 != 1) {
        if (*(uint16_u *)&g_149e44da0 == 0) {
            rax = 0;
            return rax;
        }
        v1 = 0;
        v2 = (struct s_14282dc20_32 *)&g_149e44d90;
        for (;;) {
            v3 = v2->f0x8_64 + (uint64_t)(uint32_t)v1 * 304;
            if (*(uint8_t *)(v3 + 149) == 1) {
                v4 = *(uint16_u *)(v3 + 224);
                if (v4 == 0) goto continue_14282dd0b;
                v5 = *(ptr_u *)(v3 + 216);
                if (v5 == NULL) goto continue_14282dd0b;
                v6 = 0;
                for (;;) {
                    if (*(uint32_u *)(v5 + (v6 << 3)) == a1) {
                        rax = (v1 & 0xffffffffffffff00) | 1;
                        return rax;
                    }
                    v6 = v6 + 1;
                    if (v4 == v6) goto continue_14282dd0b;
                }
            }
            if (*(uint32_u *)(v3 + 180) != a1) goto continue_14282dd0b;
            rax = (v1 & 0xffffffffffffff00) | 1;
            return rax;
        continue_14282dd0b:
            v7 = (uint32_t)v1 + 1;
            v8 = v7 >= v2->f0x10_16;
            v9 = v8 ? 0 : v7;
            v2 = v8 ? NULL : v2;
            if (__builtin_expect(!!(((v2 != NULL) | (v9 != 0)) == 0), 1)) {
                rax = 0;
                return rax;
            }
            v1 = (uint32_t)v9;
        }
    }
    v10 = *(uint16_u *)&g_149e44dc0;
    if (*(uint8_t *)&g_149e44db0 == 0) {
        if (v10 == 0) {
            rax = 0;
            return rax;
        }
        v11 = *(ptr_u *)&g_149e44db8;
        v12 = (uint64_t)((uint32_t)v10 << 5) - 32;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(v11 + v13) == a1;
            rax = (rax & 0xffffffffffffff00) | (uint8_t)v14;
            if (v14) {
                return rax;
            }
            if (v12 != v13) {
                v13 = v13 + 32;
            } else {
                break;
            }
        }
        return rax;
    }
    if (v10 == 0) {
        rax = 0;
        return rax;
    }
    v15 = *(ptr_u *)&g_149e44db8;
    v16 = v10;
    v17 = (uint64_t)v15;
    do {
        v18 = v16 >> 1;
        v19 = (void *)(v17 + (v18 << 5));
        v20 = *(uint32_u *)v19;
        v16 = v20 >= a1 ? v18 : ~v18 + v16;
        v17 = v20 < a1 ? (uint64_t)v19 + 32 : v17;
    } while ((int64_t)v16 > 0);
    v21 = v15 + ((uint32_t)v10 << 5);
    if (v17 != (uint64_t)v21) {
        rax = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)v17 == a1) {
            return rax;
        }
    }
    rax = 0;
    return rax;
}

void sub_14282dd70(struct s_14282dd70_0 *a1)
{
    struct s_14282dd70_32 *v1;
    struct s_14282dd70_33 *v2;
    uint32_t v3, v5, v7, v10;
    struct s_14282dd70_34 *v4;
    struct s_14282dd70_35 *v6;
    uint64_t v8, v9, v11;
    uint8_t local_c8[64];
    uint8_t local_88[96];

    v1 = (struct s_14282dd70_32 *)sub_1427febe0(a1, 0x3b3a0e3b);
    if (v1 == NULL) {
        v1 = (struct s_14282dd70_32 *)sub_1427febe0(a1, 0xa98f6ae0);
        if (v1 == NULL) {
            v1 = (struct s_14282dd70_32 *)sub_1427febe0(a1, 0x9a0dcbdd);
        }
    }
    v2 = (struct s_14282dd70_33 *)sub_144eb3750(a1->f0x9c_32);
    if (v2 == NULL) {
    L_b23:
        if (v1 == NULL) {
        L_b25:
            return;
        }
        sub_14199eac0(v1->f0x60_32); return;
    }
    v3 = v2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1453d8230(v3) != 0), 0)) {
        if (v1 == NULL) {
            return;
        }
        sub_14199eac0(v1->f0x60_32); return;
    }
    if ((uint8_t)sub_1404a60b0(v3, 0, 1) == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_14199eac0(v1->f0x60_32); return;
    }
    v4 = *(ptr_u *)&g_14ab56e38;
    if (v4 == NULL) {
        if (v1 == NULL) {
            return;
        }
        sub_14199eac0(v1->f0x60_32); return;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_14282dd70_35 *)sub_144f68b80(v5);
    if (v6 == NULL) {
        if (v1 == NULL) {
            return;
        }
        sub_14199eac0(v1->f0x60_32); return;
    }
    if ((int32_t)v6->f0x5f2c_32 > 0) {
        v7 = v5;
    } else {
        if ((uint8_t)sub_1402eb170(v4) == 0) {
            if (v1 == NULL) {
                return;
            }
            sub_14199eac0(v1->f0x60_32); return;
        }
        v7 = v4->f0x9c_32;
    }
    if (sub_144dd7510(v7) == (uint64_t)a1) {
        if (v1 == NULL) {
            return;
        }
        sub_14199eac0(v1->f0x60_32); return;
    }
    v8 = sub_144ef6280(v7);
    v9 = sub_144ef6280(v2->f0x9c_32);
    if (v8 != 0) {
        if ((*(uint8_t *)(v8 + 134) & 0x40) != 0 || (*(uint8_t *)(v8 + 274) & 0x40) != 0) {
            if (v1 == NULL) {
                return;
            }
            sub_14199eac0(v1->f0x60_32); return;
        }
    }
    if (v9 != 0) {
        if ((*(uint8_t *)(v9 + 134) & 0x40) != 0 || (*(uint8_t *)(v9 + 274) & 0x40) != 0) goto L_b23;
    }
    if (v1 != NULL) {
        return;
    }
    if ((uint8_t)sub_14282dc20(0x3b3a0e3b) == 0) {
        v10 = 0x3b3a0e3b;
    } else if ((uint8_t)sub_14282dc20(0xa98f6ae0) == 0) {
        v10 = 0xa98f6ae0;
    } else {
        if ((uint8_t)sub_14282dc20(0x9a0dcbdd) != 0) {
            return;
        }
        v10 = 0x9a0dcbdd;
    }
    sub_145224aa0(local_c8, a1);
    sub_141d05450(local_88, local_c8, 4, -1.0f, 1, 0);
    v11 = sub_141d05500(local_88);
    sub_14282db50(v10, (uint32_t)v11);
    sub_141fae940((uint32_t)v11);
    goto L_b25;
}
