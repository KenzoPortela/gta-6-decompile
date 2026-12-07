#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8ad40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/frontend/frontend_1455c0b00.h"

int32_t class_1464b9910::vf50(void *a2)
{
    uint64_t v1;
    uint32_t local_1c;

    v1 = class_1464b7f40__vf50(((uint64_t)((struct class_1464b7f40 *)__noarg)), a2);
    local_1c = v1;
    sub_140b8ad80(this, a2, &local_1c);
    return v1;
}

void sub_140b8ad80(struct class_1464b9910 *a1, void *a2, void *a3)
{
    struct s_140b8ad80_33 *v1;
    uint64_t v2, v8, v9;
    uint32_t v3, v4, v6;
    uint8_t v5;
    void *v7;
    uint8_t local_bc[4];
    uint8_t local_b8[16];
    uint8_t local_a8[128];

    v1 = (struct s_140b8ad80_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1);
    if (v1 == NULL) {
        a1->f0xb40_8 = a1->f0xb40_8 & 0xfe;
    } else {
        v2 = sub_1404c2d80(*(uint32_u *)(*(uint64_u *)a2 + 156), 70);
        if ((uint32_t)v2 != 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v2) <= 199) {
                a1->f0xb40_8 = a1->f0xb40_8 | 1;
                goto L_b4;
            }
        }
        v3 = *(uint32_u *)a3;
        if ((uint8_t)sub_140b8af00(v3) != 0) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_b8, a1->f0x2e8_16, a1->f0x2ea_8);
            v4 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_b8))))), 0, 0.5f, v4) != 0) {
                a1->f0xb40_8 = a1->f0xb40_8 | 1;
            }
        } else if (v3 != 1) {
            a1->f0xb40_8 = a1->f0xb40_8 & 0xfe;
        }
    L_b4:
        if ((a1->f0xb40_8 & 1) == 0) {
            return;
        }
        *(ptr_u *)&local_b8[8] = local_a8;
        *(uint64_u *)local_b8 = 8;
        v5 = a1->f0x2ea_8;
        *(uint16_u *)local_bc = a1->f0x2e8_16;
        *(uint8_t *)&local_bc[2] = v5;
        *(uint8_t *)&local_bc[3] = 0;
        sub_1403d3f80(((struct class_1465b4a10 *)(((char *)((void *)v1)) + 704)), ((struct s_140143bb0_42 *)(local_bc)), ((struct s_140003fc0_0 *)(local_b8)));
        v6 = *(uint32_u *)&local_b8[4];
        if (v6 == 0) {
            sub_1455c0b00(((struct s_140003fc0_0 *)(local_b8)));
            return;
        }
        v7 = *(ptr_u *)&local_b8[8];
        v8 = (uint64_t)v6 << 4;
        v9 = 0;
        for (;;) {
            if (*(uint32_u *)(*(uint64_u *)(((char *)(v7)) + v9 + 8) + 28) < 4) break;
            v9 = v9 + 16;
            if (v8 == v9) {
                sub_1455c0b00(((struct s_140003fc0_0 *)(local_b8)));
                return;
            }
        }
        a1->f0xb40_8 = a1->f0xb40_8 & 0xfe;
        sub_1455c0b00(((struct s_140003fc0_0 *)(local_b8)));
    }
    return;
}

int8_t sub_140b8af00(uint32_t a1)
{
    return a1 == 943;
}
