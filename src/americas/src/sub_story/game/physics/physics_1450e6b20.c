#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450e6b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/audio/audio_1440b5360.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1450e6b20(struct s_1450e6b20_0 *a1, struct s_140d15620_1 *a2)
{
    uint8_t local_11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_11 = 66;
    return sub_1450e6b80(a1->f0x9c_32, &local_11, a2, 1, 0);
}

int8_t sub_1450e6b80(uint32_t a1, void *a2, struct s_140d15620_1 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v6, v8, v11, v15, v19;
    struct s_1450e6b80_32 *v2;
    uint32_t v3;
    struct s_1450e6b80_33 *v4;
    uint64_t v5, v7, v9, v10, v12, v13, v14, v16, v17, v18, v20;

    v1 = a5;
    v2 = (struct s_1450e6b80_32 *)sub_144fc0920(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1450e6b80_33 *)v2->f0x18_64;
    if (a4 != 0) {
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        for (;;) {
            if (a3 != NULL) {
                v2 = (struct s_1450e6b80_32 *)sub_140d15620(v4, a3);
                if ((uint8_t)(uint64_t)v2 == 0) goto L_b9;
            }
            if (v1 == 0 || (v4->f0x24_8 & 2) == 0) {
                v6 = v4->f0x25_8;
                if (v6 == *(uint8_t *)a2) {
                    return 1;
                }
            }
        L_b9:
            v4 = (void *)v4 + 48;
            v7 = v5 - 48;
            if (v5 == 48) {
                return 0;
            }
            v2 = NULL;
            v5 = v7;
        }
    }
    if (a3 == NULL) {
        v8 = *(uint8_t *)a2;
        v9 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v10 = 0;
        for (;;) {
            if (v1 == 0 || (*(uint8_t *)((void *)v4 + v10 + 36) & 2) == 0) {
                v11 = ~*(uint8_t *)((void *)v4 + v10 + 37);
                if ((v8 & v11) == 0) {
                    return 1;
                }
            }
            v10 = v10 + 48;
            if (v9 == v10) {
                return 0;
            }
            v2 = NULL;
        }
    }
    v12 = (uint64_t)v3 << 4;
    if (v1 == 0) {
        v13 = v12 + ((uint64_t)v3 << 5);
        for (;;) {
            v14 = sub_140d15620(v4, a3);
            if ((uint8_t)v14 != 0) {
                v15 = ~v4->f0x25_8;
                if ((*(uint8_t *)a2 & v15) == 0) {
                    return 1;
                }
            }
            v4 = (void *)v4 + 48;
            v16 = v13 - 48;
            if (v13 == 48) {
                return 0;
            }
            v13 = v16;
        }
    }
    v17 = v12 + ((uint64_t)v3 << 5);
    for (;;) {
        v18 = sub_140d15620(v4, a3);
        if ((uint8_t)v18 != 0 && (v4->f0x24_8 & 2) == 0) {
            v19 = ~v4->f0x25_8;
            if ((*(uint8_t *)a2 & v19) == 0) {
                return 1;
            }
        }
        v4 = (void *)v4 + 48;
        v20 = v17 - 48;
        if (v17 == 48) {
            return 0;
        }
        v17 = v20;
    }
}
