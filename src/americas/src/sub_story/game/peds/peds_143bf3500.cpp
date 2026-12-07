#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bf3500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"
#include "americas/src/sub_story/game/peds/peds_142bea5e0.h"
#include "americas/src/sub_story/game/task/ai_143bebea0.h"
#include "americas/src/sub_story/game/peds/peds_143bf3960.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14633f250::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_143bf3500_33 *v1, *v9;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_140651480_0 *v8;
    uint64_t v11;
    void *v12;
    struct s_143bf3500_36 *v13;

    v1 = (struct s_143bf3500_33 *)a2->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x30_32;
    if (!(((uint32_t)28 >> (v2 & 0x1f)) & 1)) {
        return v2;
    }
    v3 = this->f0x8_32;
    v4 = this->f0xc_32;
    v5 = v3 | v4;
    if (v5 == 0) {
        return v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v6 = v3;
        v7 = v4;
        v8 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
    } else {
        sub_1455db994();
        v6 = this->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = this->f0xc_32;
            v8 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        } else {
            v7 = this->f0xc_32;
            v8 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
        }
    }
    v9 = (struct s_143bf3500_33 *)a2->f0x8_64;
    v10 = v9->f0x9c_32;
    if ((uint8_t)sub_145000130(v10) == 0) {
        v1 = (struct s_143bf3500_33 *)sub_140651480(v8, v9, 30, 0, 1, 5);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v11 = *(uint64_u *)(((char *)((void *)v1)) + 112);
        v12 = (void *)(((uint64_t)v1 + 31) & 0xfffffffffffffff0);
        if (v11 != 0) {
            ((fn_t)v11)(v12);
        }
        if (v12 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)v12 = v6;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)(((char *)(v12)) + 4) = v7;
            *(ptr_u *)(((char *)(v12)) + 8) = v9;
        }
        *(ptr_u *)(((char *)((void *)v1)) + 96) = (void *)sub_143bf3960;
        *(ptr_u *)(((char *)((void *)v1)) + 104) = (void *)sub_143bebea0;
        *(ptr_u *)(((char *)((void *)v1)) + 112) = (void *)sub_140004380;
        v1 = (struct s_143bf3500_33 *)sub_143bf3960;
    } else {
        v13 = (struct s_143bf3500_36 *)sub_141967a40(v10);
        if (((uint8_t)v6 & 1) != 0) {
            v14 = v13->f0xe0_32;
            if (((uint8_t)v14 & 1) != 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v14;
                goto L_b29;
            }
            v15 = v14 | 1;
        } else {
            if (((uint8_t)v7 & 1) == 0) {
                v1 = (struct s_143bf3500_33 *)v13;
                goto L_b29;
            }
            v16 = v13->f0xe0_32;
            if (((uint8_t)v16 & 1) == 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v16;
                goto L_b29;
            }
            v15 = v16 & 0xfffffffe;
        }
        v13->f0xe0_32 = v15;
        v1 = (struct s_143bf3500_33 *)(v13->f0xf8_64 | v13->f0xe8_64);
        if (v1 != NULL) {
            v1 = (struct s_143bf3500_33 *)((fn_t)v13->f0x100_64)(((char *)((void *)v13)) + 232, 0);
        }
    L_b29:
        if (((uint8_t)v6 & 2) != 0) {
            v17 = v13->f0xe0_32;
            if (((uint8_t)v17 & 2) != 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v17;
                goto L_b37;
            }
            v18 = v17 | 2;
        } else {
            if (((uint8_t)v7 & 2) == 0) goto L_b37;
            v19 = v13->f0xe0_32;
            if (((uint8_t)v19 & 2) == 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v19;
                goto L_b37;
            }
            v18 = v19 & 0xfffffffd;
        }
        v13->f0xe0_32 = v18;
        v1 = (struct s_143bf3500_33 *)(v13->f0xf8_64 | v13->f0xe8_64);
        if (v1 != NULL) {
            v1 = (struct s_143bf3500_33 *)((fn_t)v13->f0x100_64)(((char *)((void *)v13)) + 232, 1);
        }
    L_b37:
        if (((uint8_t)v6 & 4) != 0) {
            v20 = v13->f0xe0_32;
            if (((uint8_t)v20 & 4) != 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v20;
                goto L_b45;
            }
            v21 = v20 | 4;
        } else {
            if (((uint8_t)v7 & 4) == 0) goto L_b45;
            v22 = v13->f0xe0_32;
            if (((uint8_t)v22 & 4) == 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v22;
                goto L_b45;
            }
            v21 = v22 & 0xfffffffb;
        }
        v13->f0xe0_32 = v21;
        v1 = (struct s_143bf3500_33 *)(v13->f0xf8_64 | v13->f0xe8_64);
        if (v1 != NULL) {
            v1 = (struct s_143bf3500_33 *)((fn_t)v13->f0x100_64)(((char *)((void *)v13)) + 232, 2);
        }
    L_b45:
        if (((uint8_t)v6 & 8) != 0) {
            v23 = v13->f0xe0_32;
            if (((uint8_t)v23 & 8) != 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v23;
                goto L_b53;
            }
            v24 = v23 | 8;
        } else {
            if (((uint8_t)v7 & 8) == 0) goto L_b53;
            v25 = v13->f0xe0_32;
            if (((uint8_t)v25 & 8) == 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v25;
                goto L_b53;
            }
            v24 = v25 & 0xfffffff7;
        }
        v13->f0xe0_32 = v24;
        v1 = (struct s_143bf3500_33 *)(v13->f0xf8_64 | v13->f0xe8_64);
        if (v1 != NULL) {
            v1 = (struct s_143bf3500_33 *)((fn_t)v13->f0x100_64)(((char *)((void *)v13)) + 232, 3);
        }
    L_b53:
        if (((uint8_t)v6 & 0x10) != 0) {
            v26 = v13->f0xe0_32;
            if (((uint8_t)v26 & 0x10) != 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v26;
                goto L_b61;
            }
            v27 = v26 | 0x10;
        } else {
            if (((uint8_t)v7 & 0x10) == 0) goto L_b61;
            v28 = v13->f0xe0_32;
            if (((uint8_t)v28 & 0x10) == 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v28;
                goto L_b61;
            }
            v27 = v28 & 0xffffffef;
        }
        v13->f0xe0_32 = v27;
        v1 = (struct s_143bf3500_33 *)(v13->f0xf8_64 | v13->f0xe8_64);
        if (v1 != NULL) {
            v1 = (struct s_143bf3500_33 *)((fn_t)v13->f0x100_64)(((char *)((void *)v13)) + 232, 4);
        }
    L_b61:
        if (((uint8_t)v6 & 0x20) != 0) {
            v29 = v13->f0xe0_32;
            if (((uint8_t)v29 & 0x20) != 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v29;
                goto L_b69;
            }
            v30 = v29 | 0x20;
        } else {
            if (((uint8_t)v7 & 0x20) == 0) goto L_b69;
            v31 = v13->f0xe0_32;
            if (((uint8_t)v31 & 0x20) == 0) {
                v1 = (struct s_143bf3500_33 *)(uint64_t)v31;
                goto L_b69;
            }
            v30 = v31 & 0xffffffdf;
        }
        v13->f0xe0_32 = v30;
        v1 = (struct s_143bf3500_33 *)(v13->f0xf8_64 | v13->f0xe8_64);
        if (v1 != NULL) {
            v1 = (struct s_143bf3500_33 *)((fn_t)v13->f0x100_64)(((char *)((void *)v13)) + 232, 5);
        }
    L_b69:
        if (((uint8_t)v6 & 0x40) != 0) {
            v32 = v13->f0xe0_32;
            if (((uint8_t)v32 & 0x40) != 0) {
                return v32;
            }
            v33 = v32 | 0x40;
        } else {
            if (((uint8_t)v7 & 0x40) == 0) {
                return (uint64_t)v1;
            }
            v34 = v13->f0xe0_32;
            if (((uint8_t)v34 & 0x40) == 0) {
                return v34;
            }
            v33 = v34 & 0xffffffbf;
        }
        v13->f0xe0_32 = v33;
        v1 = (struct s_143bf3500_33 *)(v13->f0xf8_64 | v13->f0xe8_64);
        if (v1 != NULL) {
            return ((fn_t)v13->f0x100_64)(((char *)((void *)v13)) + 232, 6);
        }
    }
    return (uint64_t)v1;
}
