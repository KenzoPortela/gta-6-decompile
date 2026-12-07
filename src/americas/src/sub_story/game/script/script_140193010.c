#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400935d0.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/renderer/renderer_140a295b0.h"
#include "americas/src/sub_story/game/audio/audio_144f23ad0.h"
#include "americas/src/sub_story/game/audio/audio_144f23ee0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/text/text_14554a890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140193010(struct s_140193010_0 *a1, struct s_140193010_1 *a2)
{
    void *v1, *v2, *v10;
    uint32_t v3, v7, v8, v9;
    uint64_t v4, v5, v6, v11, v12, v17;
    struct s_140193010_40 *v13;
    uint8_t v14, v15;
    struct s_140193010_41 *v16;
    struct s_140193010_42 *v18;

    v1 = (void *)sub_1451ba520(a1->f0x9c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint32_u *)&g_146cad4d0;
    v4 = *(uint64_u *)v2 + 4248;
    v5 = *(uint64_u *)v4;
    v6 = VCALL(a1, 17)(a1);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v4 = v6;
    if (a2 == NULL || (a2->f0xe9_8 & 2) != 0) {
        if (*(uint32_u *)&g_149c3a8f0 == 0) {
            v7 = a1->f0xe8_32;
            if ((int8_t)v7 >= 0) {
                if (((v1 == NULL) | (uint8_t)((v7 >> 12) & 1)) == 0) {
                    v8 = (v7 >> 14) & 7;
                    if (v8 != 0) {
                        if (v8 == 5) {
                            v9 = 6;
                        } else {
                            v9 = 5;
                        }
                        *(uint32_u *)&g_146cad4d0 = v9;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v10 = (void *)*(uint64_t __seg_gs *)0x58;
                        v11 = *(uint64_u *)v10 + 5120;
                        v12 = *(uint64_u *)v11;
                        if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
                        v12 = *(uint64_u *)v11;
                    }
                    *(ptr_u *)v11 = (void *)&g_149975278;
                    a1->f0xe9_8 = a1->f0xe9_8 | 0x10;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 1)   != 0) {
                        sub_1400935d0(a1);
                        a1->f0xe9_8 = a1->f0xe9_8 | 2;
                        sub_144f23ee0(a1);
                        sub_144f23d20();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint64_u *)v4 = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint64_u *)v11 = v12;
                }
            }
        }
    } else {
        sub_14554a890(a2, a1);
    }
    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v14 = v13->f0x8_8;
    if (v14 != 0) {
        v15 = v14;
    } else {
        sub_1455db994();
        v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v15 = v16->f0x8_8;
    }
    v17 = *(uint64_u *)v4;
    if (v17 != 0) {
        if (v15 == 0) {
            sub_1455db994();
            v17 = *(uint64_u *)v4;
        }
        sub_140a295b0(v17, 0xffffffff);
        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v15 = v18->f0x8_8;
    }
    if (v15 == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v4 = v5;
    *(uint32_u *)&g_146cad4d0 = v3;
    return;
}
