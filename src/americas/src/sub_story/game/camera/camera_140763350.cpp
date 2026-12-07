#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140763300.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

uint64_t sub_140763350(struct s_140763350_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_140763350_32 *v1;
    uint8_t v2, v3, v7;
    uint32_t v4, v9, v10, v11;
    int32_t v5;
    bool v6;
    void *v8;

    v1 = (struct s_140763350_32 *)sub_144da6540(a2);
    if (v1 != NULL) {
        v1 = (struct s_140763350_32 *)v1->f0x10b8_64;
        if (v1 != NULL) {
            if (a1->f0x28_8 == 0) {
                v2 = a1->f0x8_8;
                if (v2 == (uint8_t)a3 || (v2 <= (uint8_t)a3 && (a1->f0x2b_8 & 4) != 0)) {
                    if (v1->f0xe3b_8 == 1) {
                        a1->f0x28_8 = 1;
                        goto L_b20;
                    }
                }
            }
        }
    }
    if (a4 == 0) {
        v3 = 0;
        goto L_b8;
    }
L_b20:
    v3 = 1;
    if ((a1->f0x2b_8 & 2) != 0) {
        a1->f0x18_32 = *(uint32_u *)&g_14a02e1b8;
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x1c_32 = v4;
        v1 = (struct s_140763350_32 *)(uint64_t)v4;
    }
L_b8:
    v5 = a1->f0x14_32;
    if (v5 > -1) {
        v1 = (struct s_140763350_32 *)sub_1407caee0(a1->f0x10_32, (uint32_t)v5);
        if ((uint8_t)(uint64_t)v1 == 0) goto L_b13;
    }
    v6 = (uint8_t)a3 != 0;
    if (!v6) {
        v7 = a1->f0x28_8 & v3;
        if (v7 != 0) {
            v8 = (void *)&g_14a02e11c;
            goto L_b33;
        }
        v1 = (struct s_140763350_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v7);
    }
    if (!v6 && a1->f0x29_8 != 0) {
        v8 = (void *)&g_14a02e110;
    L_b33:
        a1->f0x10_32 = *(uint32_u *)v8;
        v9 = *(uint32_u *)&g_14abbef40;
        a1->f0x14_32 = v9;
        v10 = v9;
        goto L_b14;
    }
L_b13:
    if ((uint8_t)a3 == 0) {
        v10 = v5;
    L_b14:
        if ((int32_t)v10 <= -1) {
            v1 = (struct s_140763350_32 *)VCALL(a1, 2)(a1, a3);
            goto L_b16;
        }
        v1 = (struct s_140763350_32 *)sub_1407caee0(a1->f0x10_32, v10);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_140763350_32 *)VCALL(a1, 2)(a1, a3);
            goto L_b16;
        }
    }
    if (a1->f0x8_8 < (uint8_t)a3) {
        v1 = (struct s_140763350_32 *)VCALL(a1, 2)(a1, a3);
    } else if (a1->f0x2a_8 > (uint8_t)a3) {
        v1 = (struct s_140763350_32 *)VCALL(a1, 2)(a1, a3);
    }
L_b16:
    if (v3 != 0 && a1->f0x28_8 == 1 && (a1->f0x2b_8 & 0x20) != 0) {
        a1->f0x20_32 = *(uint32_u *)&g_14a02e1b8;
        v11 = *(uint32_u *)&g_14abbef40;
        a1->f0x24_32 = v11;
        v1 = (struct s_140763350_32 *)(uint64_t)v11;
    }
    a1->f0x29_8 = a3;
    return (uint64_t)v1;
}

int8_t sub_140763490(struct s_140763490_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t rbx;
    uint64_t rax;
    uint8_t v1, v5, v10;
    uint32_t v2, v3;
    bool v4;
    uint64_t v6, v9;
    int32_t v7, v8;

    v1 = a1->f0x8_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if ((uint8_t)a2 == 0) {
        v3 = v2;
    } else if (a1->f0x2a_8 <= (uint8_t)a2) {
        v4 = v1 < (uint8_t)a2;
        if (v1 > (uint8_t)a2) {
            v3 = v2;
            a2 = (uint32_t)a2;
        } else {
            v5 = a1->f0x2b_8;
            rsi = (rsi & 0xffffffffffffff00) | v5;
            v6 = (rax & 0xffffffffffffff00) | (uint8_t)v4;
            if ((v4 & v5) == 0) {
                if ((v5 & 2) != 0) {
                    v7 = a1->f0x1c_32;
                    if (v7 < 0) {
                        v3 = v2;
                        a2 = (uint32_t)a2;
                        goto L_b3;
                    }
                    v6 = sub_1407caee0(a1->f0x18_32, (uint32_t)v7);
                    if ((uint8_t)v6 != 0) {
                        v3 = v2;
                        a2 = (uint32_t)a2;
                        goto L_b3;
                    }
                }
                if ((v5 & 0x20) == 0) {
                    a2 = (uint32_t)a2;
                    goto L_b4;
                }
                v8 = a1->f0x24_32;
                if (v8 < 0) {
                    v9 = (v6 & 0xffffffffffffff00) | 1;
                } else {
                    v9 = sub_1407caee0(a1->f0x20_32, (uint32_t)v8);
                }
                v3 = a2;
                if ((((uint8_t)v9 ^ 1) | (v1 != (uint8_t)a2)) != 0) {
                    a2 = v3;
                    goto L_b4;
                }
                a2 = v3;
            } else {
                v3 = v2;
                a2 = (uint32_t)a2;
            }
        }
    } else {
        v3 = v2;
    }
L_b3:
    a1->f0x1c_32 = 0xffffffff;
    a1->f0x14_32 = 0xffffffff;
    a1->f0x24_32 = 0xffffffff;
    a1->f0x28_8 = 0;
    rsi = (rsi & 0xffffffffffffff00) | a1->f0x2b_8;
    v2 = v3;
L_b4:
    v10 = ((uint8_t)v2 < (uint8_t)a2) & ((uint8_t)rsi >> 2);
    if (v10 == 1) {
        a1->f0x28_8 = 1;
    }
    return v10;
}

int8_t class_1462f9a60::vf2(uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = this->f0x1c_32;
    if (v1 > -1) {
        v2 = this->f0x18_32;
        v3 = sub_1407caee0(v2, (uint32_t)v1);
        v4 = (uint32_t)a2;
        if ((uint8_t)a2 != 0 && (uint8_t)v3 == 0) {
            return v3;
        }
        a2 = v4;
    }
    this->f0x34_32 = 0xffffffff;
    return sub_140763490(this, a2);
}

int32_t sub_1407635b0(void *a1, struct s_1407635b0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    uint64_t v2, v3, v7;
    uint64_t local_38;
    uint64_t local_30;

    if (a2 == NULL) {
        return 0;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_38, a2->f0x2b10_16, a2->f0x2b12_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, 0.5f, v1);
    if ((uint8_t)v2 != 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else if ((*(uint8_t *)(((char *)(a1)) + 43) & 0x10) != 0) {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_30, a2->f0x2b10_16, a2->f0x2b12_8);
        v4 = *(uint32_u *)&g_14a02e1bc;
        v3 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, v4, 0.5f, v1, 0);
    } else {
        v3 = 0;
    }
    if (*(uint8_t *)(((char *)(a1)) + 40) != 0 || (*(uint8_t *)(((char *)(a1)) + 43) & 8) == 0) {
        if ((uint8_t)v3 == 0) {
            return 0;
        }
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_38, a2->f0x2b10_16, a2->f0x2b12_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        v6 = *(uint32_u *)&g_14a02e1c8;
        v7 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, v6, 0.5f, v5, 1);
    } else {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_38, a2->f0x2b10_16, a2->f0x2b12_8);
        v8 = *(uint32_u *)&g_14a9b3f50;
        v7 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, 0.5f, v8);
    }
    if ((uint8_t)v7 != 0) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    return v9;
}
