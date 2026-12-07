#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a8df0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142404dc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int32_t sub_1452a8df0(struct s_1452a8df0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;

    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(a1->f0x0_64 + 192);
        if (v3 == (uint64_t)sub_140426320) {
            v4 = 1;
        } else {
            v4 = ((fn_t)v3)(a1);
            v3 = __clobbered_rdx;
        }
        if (v1 >= (uint32_t)v4) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = (v3 & 0xffffffffffffff00) | 1;
        v6 = v1;
        v7 = *(uint64_u *)(a1->f0x0_64 + 152);
        if (v7 != (uint64_t)class_1465a9450__vf19) {
            if (v7 != (uint64_t)class_146629a40__vf19) {
                v8 = ((fn_t)v7)(a1, 1, v6);
            } else {
                v8 = class_146629a40__vf19((struct class_146629a40 *)a1, v5, v6);
            }
        } else {
            v8 = class_1465a9450__vf19((struct class_1465a9450 *)a1, v5, v6);
        }
        if (v8 != 0) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1452a8eb0(v8, a2, a3, a4));
        }
        v1 = v1 + 1;
    }
}

int8_t sub_1452a8eb0(void *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v3, v4;
    void *v2, *v9;
    int16_t v5;
    uint8_t v6;
    float v7;
    struct s_1452a8eb0_33 *v8;
    uint32_t local_5c;

    if (sub_144dd3550(sub_144ddb100(6), a3, 4) == 0) {
        return 0;
    }
    v1 = a2;
    v2 = a1 + 808;
    v3 = v1 * 40;
    v4 = (uint64_t)a1 + v3 + 844;
    v5 = *(uint16_u *)v4;
    if (v5 != -1) {
        sub_1452a8ff0(&local_5c, (uint32_t)v5);
        if (local_5c == a3 && *(uint32_u *)(v2 + v3 + 16) != 2) {
            return 1;
        }
    }
    if (!(0.0f > as_f32((uint32_t)a4))) {
        if (!(as_f32((uint32_t)a4) > 0.0f)) {
            v6 = 255;
            v7 = as_f32((uint32_t)a4);
        } else {
            if (*(uint16_u *)v4 != 0xffff) {
                return sub_142405470(a1, a2, a3, a4);
            }
            v6 = 0;
            v7 = as_f32((uint32_t)a4);
        }
    } else {
        v7 = *(float_u *)(sub_144dd3550(sub_144ddb100(6), a3, 4) + 13);
        v6 = 255;
    }
    v8 = (struct s_1452a8eb0_33 *)sub_140494280(a3);
    if (v8 != NULL) {
        v9 = v2 + v3;
        sub_140494230(v9, (uint32_t)(int16_t)v8->f0x18_16);
        *(uint8_t *)(a1 + v1 * 6 + 24) = v6;
        *(float_u *)(v9 + 32) = v7;
        *(uint32_u *)(v9 + 16) = 1;
        return 1;
    }
    return 0;
}

void sub_1452a8ff0(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_1452a8ff0_32 *v2;
    uint16_t v4;
    struct s_1452a8ff0_33 *v5, *v6, *v8, *v10, *v13;
    uint64_t v7, v9, v11, v12, v14, v15, v16, v17, v18;

    sub_140004b40(&g_14aa283a0);
    if (a2 == -1) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    v2 = *(ptr_u *)&g_149c60e30;
    v3 = v2->f0x18_32;
    if ((int32_t)v3 < 1) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    v4 = *(uint32_u *)v2->f0x40_64;
    if (((uint8_t)v4 & 1) != 0) {
        v5 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v5 != NULL && (uint32_t)(int16_t)v5->f0x18_16 == a2) {
            v1 = v5->f0x8_32;
            *(uint32_u *)a1 = v1;
            sub_144d9dab0(&g_14aa283a0); return;
        }
    }
    if (v3 == 1) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v6 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a2) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 < 3) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if (((uint8_t)v4 & 4) != 0) {
        v8 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v8 != NULL) {
            v9 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v8 + (v9 << 1) + 24) == a2) {
                v5 = (void *)v8 + (v9 << 1);
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 == 3) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if (((uint8_t)v4 & 8) != 0) {
        v6 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 3;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a2) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 < 5) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        v10 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v10 != NULL) {
            v11 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v10 + (v11 << 2) + 24) == a2) {
                v5 = (void *)v10 + (v11 << 2);
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 == 5) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if (((uint8_t)v4 & 0x20) != 0) {
        v6 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 5;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a2) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 < 7) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        v8 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v8 != NULL) {
            v12 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v8 + v12 * 6 + 24) == a2) {
                v9 = v12 * 3;
                v5 = (void *)v8 + (v9 << 1);
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 == 7) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if ((int8_t)v4 <= -1) {
        v6 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 7;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a2) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 < 9) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if ((v4 >> 8) & 1) {
        v13 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v13 != NULL) {
            v5 = (void *)v13 + (v2->f0x28_64 << 3);
            if ((uint32_t)(int16_t)v5->f0x18_16 == a2) {
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 == 9) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if ((v4 >> 9) & 1) {
        v6 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 9;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a2) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 < 11) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if ((v4 >> 10) & 1) {
        v8 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v8 != NULL) {
            v14 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v8 + v14 * 10 + 24) == a2) {
                v9 = v14 * 5;
                v5 = (void *)v8 + (v9 << 1);
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 == 11) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if ((v4 >> 11) & 1) {
        v6 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 11;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a2) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 < 13) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if ((v4 >> 12) & 1) {
        v10 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v10 != NULL) {
            v15 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v10 + v15 * 12 + 24) == a2) {
                v11 = v15 * 3;
                v5 = (void *)v10 + (v11 << 2);
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 == 13) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if ((v4 >> 13) & 1) {
        v6 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 13;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a2) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if (v3 < 15) {
        v1 = 0xffffffff;
        *(uint32_u *)a1 = v1;
        sub_144d9dab0(&g_14aa283a0); return;
    }
    if ((v4 >> 14) & 1) {
        v6 = (struct s_1452a8ff0_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v16 = v2->f0x28_64;
            v7 = (v16 << 4) - (v16 << 1);
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a2) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0x8_32;
                *(uint32_u *)a1 = v1;
                sub_144d9dab0(&g_14aa283a0); return;
            }
        }
    }
    if ((((int16_t)v4 > -1) | (v3 == 15)) != 0) {
        v1 = 0xffffffff;
    } else {
        v17 = v2->f0x10_64;
        if (v17 == 0) {
            v1 = 0xffffffff;
        } else {
            v18 = v2->f0x28_64;
            v5 = (struct s_1452a8ff0_33 *)(v17 + (v18 * 5 + v18 * 10));
            if ((uint32_t)(int16_t)v5->f0x18_16 != a2) {
                v1 = 0xffffffff;
            } else {
                v1 = v5->f0x8_32;
            }
        }
    }
    *(uint32_u *)a1 = v1;
    sub_144d9dab0(&g_14aa283a0); return;
}
