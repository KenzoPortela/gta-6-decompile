#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455a2700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_145488a10.h"

int8_t sub_1455a2700(struct s_1455a2700_0 *a1)
{
    struct s_1455a2700_32 *rax;
    uint32_t v1, v4, v5, v6, v9;
    uint8_t v2;
    struct s_1455a2700_33 *v3;
    void *v7, *v8, *v11;
    struct s_144dd3550_0 *v10;
    uint8_t local_40[16];
    uint32_t local_2c;

    if (a1->f0x12c_32 == 0x1ffff) {
        return 1;
    }
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_1453b7790)(local_40,   &rax);
    v1 = a1->f0x12c_32;
    v2 = 1;
    if (v1 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            rax = (struct s_1455a2700_32 *)(uint64_t)v4;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                rax = (struct s_1455a2700_32 *)(uint64_t)v4;
            } else {
                v7 = (void *)v3->f0x0_64;
                if (v7 == NULL) {
                    rax = (struct s_1455a2700_32 *)(uint64_t)v4;
                } else {
                    v8 = v7 + v4 * v3->f0x8_32;
                    rax = (struct s_1455a2700_32 *)sub_145488a10(&g_14ab5cdd0, v8, *(uint16_u *)(v8 + 76));
                    if ((uint8_t)(uint64_t)rax == 0) {
                        v2 = 0;
                    } else {
                        rax = (struct s_1455a2700_32 *)sub_144f618c0(v8, 1);
                        if ((uint8_t)(uint64_t)rax == 0) {
                            v2 = 0;
                        } else {
                            rax = (struct s_1455a2700_32 *)a1->f0xf0_64;
                            if (rax->f0x6d_8 != 0) {
                                rax = (struct s_1455a2700_32 *)sub_14075a460(v8);
                                if (rax != NULL) {
                                    v9 = *(uint32_u *)(a1->f0xf0_64 + 112);
                                    v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                                    sub_144dd3330(v9, &local_2c);
                                    v11 = (void *)sub_144dd3550(v10, local_2c, 201);
                                    rax = (struct s_1455a2700_32 *)sub_140d86620(rax, *(uint8_t *)(a1->f0xf0_64 + 109), v11);
                                    v2 = (uint8_t)(uint64_t)rax;
                                } else {
                                    v2 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    while (*(uint32_u *)local_40 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1453b77c0)(local_40,   &rax);
    }
    if (v2 == 0) {
        return 0;
    }
    return 1;
}
