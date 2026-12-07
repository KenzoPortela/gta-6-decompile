#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14524dab0(struct s_14524dab0_0 *a1, struct s_14524dab0_1 *a2)
{
    uint32_t v1, v2, v4;
    uint8_t v3, v7, v8;
    void *v5, *v10;
    uint64_t v6;
    bool v9;

    sub_14524dbf0(a1);
    v1 = a1->f0x4c_32;
    v2 = a1->f0x54_32;
    if (((uint8_t)v2 & 8) != 0) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v2, v1) << 2) + 64);
        if (((uint8_t)v4 & 1) == 0) {
            v3 = v2;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = (void *)*(uint64_t __seg_gs *)0x58;
                v6 = *(uint64_u *)v5 + 4824;
                v7 = *(uint32_u *)v6;
                if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v8 = v7;
                } else {
                    sub_1455db994();
                    v8 = *(uint32_u *)v6;
                }
            } else {
                v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
                v8 = v7;
            }
            v9 = (v7 & 6) == 0;
            if ((v8 & 6) == 0) {
                v10 = (void *)&g_14abce29c;
            } else {
                v10 = *(ptr_u *)&g_14abce2a8;
            }
            v3 = a1->f0x54_32;
            if ((*(uint32_u *)v10 << 1) - v4 + 1 >= (uint32_t)(((uint64_t)v9 << 1) + 4)) goto L_b8;
        }
        if ((v3 & 2) == 0) {
            return 0;
        }
    }
L_b8:
    a2->f0x30_64 = *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0(v3, v1) << 3));
    a2->f0x38_32 = 0;
    a2->f0x3c_8 = 1;
    return sub_145121690(a2);
}

void sub_14524dbf0(struct s_14524dbf0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v14, v22, v24, v25, v31;
    uint64_t v4, v9, v16, v21, v23, v30;
    uint8_t v7, v10, v11, v17, v18, v26, v27;
    void *v8, *v13, *v15, *v20, *v29;
    bool v12, v19, v28;

    v1 = a1->f0x4c_32;
    v2 = a1->f0x54_32;
    v3 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v2, v1) << 2) + 64);
    v4 = sub_14524df10((uint8_t)v2, v1);
    v5 = v4;
    v6 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v2, (uint32_t)v4) << 2) + 64);
    if (((uint8_t)v2 & 8) != 0) {
        v7 = v2;
    } else {
        if (((uint8_t)v6 & 1) == 0) {
            v5 = v1;
            a1->f0x4c_32 = v5;
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = *(uint64_u *)v8 + 4824;
            v10 = *(uint32_u *)v9;
            if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v11 = v10;
            } else {
                sub_1455db994();
                v11 = *(uint32_u *)v9;
            }
        } else {
            v10 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
            v11 = v10;
        }
        v12 = (v10 & 6) == 0;
        if ((v11 & 6) == 0) {
            v13 = (void *)&g_14abce29c;
        } else {
            v13 = *(ptr_u *)&g_14abce2a8;
        }
        if ((*(uint32_u *)v13 << 1) - v6 + 1 < (uint32_t)(((uint64_t)v12 << 1) + 4)) {
            v5 = v1;
            a1->f0x4c_32 = v5;
            return;
        }
        v7 = a1->f0x54_32;
    }
    if ((int32_t)(v6 - v3) <= 0) {
        if ((v7 & 8) != 0) {
            v5 = v1;
            a1->f0x4c_32 = v5;
            return;
        }
        v14 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0(v7, v1) << 2) + 64);
        if (((uint8_t)v14 & 1) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4824;
                v17 = *(uint32_u *)v16;
                if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v18 = v17;
                } else {
                    sub_1455db994();
                    v18 = *(uint32_u *)v16;
                }
            } else {
                v17 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
                v18 = v17;
            }
            v19 = (v17 & 6) == 0;
            if ((v18 & 6) == 0) {
                v20 = (void *)&g_14abce29c;
            } else {
                v20 = *(ptr_u *)&g_14abce2a8;
            }
            if ((*(uint32_u *)v20 << 1) - v14 + 1 >= (uint32_t)(((uint64_t)v19 << 1) + 4)) {
                v5 = v1;
                a1->f0x4c_32 = v5;
                return;
            }
            v7 = a1->f0x54_32;
        }
    }
    v21 = sub_14524df10(v7, (uint32_t)v4);
    v22 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0(v7, (uint32_t)v21) << 2) + 64);
    if ((int32_t)(v22 - v6) < 1) {
        a1->f0x4c_32 = v5;
        return;
    }
    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v24 = v21;
    v25 = v22;
    for (;;) {
        if ((v7 & 8) != 0) goto continue_b30;
        if (((uint8_t)v25 & 1) == 0) {
            a1->f0x4c_32 = v5;
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = *(uint32_u *)v23;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v27 = v26;
            } else {
                sub_1455db994();
                v27 = *(uint32_u *)v23;
            }
        } else {
            v26 = *(uint32_u *)v23;
            v27 = v26;
        }
        v28 = (v26 & 6) == 0;
        if ((v27 & 6) == 0) {
            v29 = (void *)&g_14abce29c;
        } else {
            v29 = *(ptr_u *)&g_14abce2a8;
        }
        if ((*(uint32_u *)v29 << 1) - v25 + 1 < (uint32_t)(((uint64_t)v28 << 1) + 4)) {
            a1->f0x4c_32 = v5;
            return;
        }
        v7 = a1->f0x54_32;
    continue_b30:
        v5 = v24;
        v30 = sub_14524df10(v7, v24);
        v31 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0(v7, (uint32_t)v30) << 2) + 64);
        if ((int32_t)(v31 - v25) > 0) {
            v24 = v30;
            v25 = v31;
        } else {
            break;
        }
    }
    a1->f0x4c_32 = v5;
    return;
}

int32_t sub_14524df10(uint8_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_144f244d0(a1);
    if (-(v1 << 1) <= a2) {
        v2 = a2 % v1;
    } else {
        v2 = a2;
    }
    return v2 + 1;
}
