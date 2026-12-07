#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141319560.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141927050.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int32_t sub_14149f0f0(struct s_140a0ae50_0 *a1, struct s_14149f0f0_1 *a2, struct s_141319640_1 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbx;
    struct class_1463c0050 *v1;
    uint64_t v2;
    struct s_14149f0f0_32 *v3;
    struct s_14149f0f0_33 *v4;
    struct s_14149f0f0_34 *v5;
    uint32_t v6;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if (((a4 != 4) | (a2 == NULL)) != 0) {
        return 0;
    }
    v1 = (struct class_1463c0050 *)a5;
    if (v1 == NULL) {
        v2 = sub_14149f810(a1, a2, a3, 0);
    } else {
        if ((int8_t)v1->f0x51b_8 < 0) goto L_b7;
        v2 = sub_14149f390(v1, 0, 0);
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    rbx = 0;
L_b7:
    v3 = (struct s_14149f0f0_32 *)sub_14038fb50(a2->f0x9c_32);
    v4 = (struct s_14149f0f0_33 *)sub_1408fe800(v3->f0x40_32, v3->f0x58_8);
    local_50 = (uint64_t)v4;
    if (v4 != NULL) {
        if ((v4->f0xb1_8 & 4) == 0) {
            return 0;
        }
        return (rbx & 0xffffffffffffff00) | 1;
    }
    sub_1413141a0(*(uint64_u *)&g_14ab7f988, &local_34, a2);
    v5 = *(ptr_u *)&g_14ab7f988;
    rbx = sub_1400ff260(v5->f0x8_64, v5->f0x10_16, local_34);
    if (rbx == 0) {
        return 0;
    }
    local_48 = 0;
    sub_140dcf0a0(&local_38, a2, a1);
    v6 = local_38;
    sub_14149f280(&local_48, &local_50, a1, a2, rbx, v6, 0);
    v4 = (struct s_14149f0f0_33 *)local_50;
    if (v4 == NULL) {
        if ((uint8_t)sub_141347610(v6) == 0) {
            return 0;
        }
        sub_14149f8e0(&local_3c, v6);
        sub_14149f280(&local_48, &local_50, a1, a2, rbx, local_3c, 0);
        v4 = (struct s_14149f0f0_33 *)local_50;
        if (v4 == NULL) {
            return 0;
        }
        rbx = (uint64_t)&local_50;
    }
    if ((v4->f0xb1_8 & 4) != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_14149f280(void *a1, void *a2, struct s_140a0ae50_0 *a3, struct s_14149f280_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1;
    struct s_141314580_1 *v2;
    struct s_14149f280_32 *v3;
    uint64_t v4, v6, v7;
    void *v5;
    uint32_t local_34;

    v1 = a6;
    v2 = (struct s_141314580_1 *)a5;
    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 0;
    if (a4 != NULL) {
        if (sub_1452c9e40(a4) == (uint64_t)a3) {
            if (sub_14546d520(a4) == (uint64_t)v2) {
                v3 = (struct s_14149f280_32 *)sub_14038fb50(a4->f0x9c_32);
                v4 = sub_1408fe830(v3->f0x40_32, v3->f0x58_8, a1, a2);
                v5 = *(ptr_u *)a2;
                if (((v5 == NULL) | (*(uint64_u *)a1 == 0) | ((uint8_t)v4 ^ 1)) == 0) {
                    if (v1 == 0 || *(uint32_u *)v5 == v1) {
                        return 1;
                    }
                }
            }
        }
    }
    v6 = sub_1413144c0(*(uint64_u *)&g_14ab7f988, a4, v2, a3);
    *(uint64_u *)a1 = v6;
    if (v6 == 0) {
        return 112;
    }
    v7 = sub_141314e60(a3, a4, v2, v6, v1, &local_34, a7);
    *(uint64_u *)a2 = v7;
    if (v7 != 0) {
        return 1;
    }
    return local_34;
}

int32_t sub_14149f390(struct s_14149f390_0 *a1, uint8_t a2, uint64_t a3)
{
    struct s_14149f390_32 *v1;
    uint64_t v2, v7, v9, v11, v13, v14, v15, v17, v21, v23, v24, v26;
    struct s_14149f390_33 *v3;
    struct s_1413141a0_2 *v4;
    int32_t v5, v8, v12, v16, v22;
    bool v6;
    struct s_14149f390_34 *v10;
    struct s_14149f390_35 *v18;
    void *v19, *v20;
    struct s_140a09d40_0 *v25;
    struct s_14149f390_36 *v27;
    uint32_t v28;
    uint8_t local_168[48];
    uint64_t local_138;

    v1 = (struct s_14149f390_32 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
    if ((uint8_t)a3 != 0) {
        v2 = (a3 & 0xffffffffffffff00) | 1;
    } else if (((a2 ^ 1) | (v1 == NULL)) == 0) {
        v2 = (a3 & 0xffffffffffffff00) | ((v1->f0x3a_8 & 8) >> 3);
    } else {
        v2 = 0;
    }
    if ((uint8_t)sub_14149f6b0(a1, 4, v2) == 0) {
        return 0;
    }
    if (v1 != NULL && (v1->f0x3a_8 & 0x10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d8aa30(a1, 0) != 0) {
        return 0;
    }
    v3 = (struct s_14149f390_33 *)a1->f0x10_64;
    if ((uint8_t)sub_14149f750(v3->f0x9c_32, 0) != 0) {
        return 0;
    }
    v4 = (struct s_1413141a0_2 *)sub_140a09cc0(a1->f0x138_64, a1->f0x140_16);
    v5 = a1->f0x68_32;
    v6 = v5 < 1;
    if (!v6) {
        v7 = (int64_t)v5 + 1;
        v8 = 0;
        do {
            v9 = *(uint64_u *)((void *)a1 + (v7 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_168 + ((int64_t)v8 << 3) + 48) = v9;
                v8 = v8 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
        while (v8 != 0) {
            v10 = *(ptr_u *)(local_168 + ((int64_t)v8 << 3) + 40);
            if ((v10->f0xd0_32 & 0x7ff) == 347) {
                v11 = sub_141927050(v10, 0);
                if (v11 != (uint64_t)v4 || v4 == NULL) break;
                if (v11 != 0) {
                    return 0;
                }
                break;
            }
            v12 = v10->f0x68_32;
            v8 = v8 - 1;
            if (v12 <= 0) continue;
            v13 = (int64_t)v12 + 1;
            for (;;) {
                v14 = *(uint64_u *)((void *)v10 + (v13 << 3) + 16);
                if (v14 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v8 << 3) + 48) = v14;
                    v8 = v8 + 1;
                }
                v13 = v13 - 1;
                if (v13 < 2) break;
            }
        }
    }
    if (!v6) {
        v15 = (int64_t)v5 + 1;
        v16 = 0;
        do {
            v17 = *(uint64_u *)((void *)a1 + (v15 << 3) + 16);
            if (v17 != 0) {
                *(uint64_u *)(local_168 + ((int64_t)v16 << 3) + 48) = v17;
                v16 = v16 + 1;
            }
            v15 = v15 - 1;
        } while (v15 > 1);
        while (v16 != 0) {
            v18 = *(ptr_u *)(local_168 + ((int64_t)v16 << 3) + 40);
            if ((v18->f0xd0_32 & 0x7ff) == 13) {
                v19 = (void *)sub_141778ed0(v18->f0x158_64, v18->f0x3a4_32);
                if (v19 == NULL) break;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v19, 6))(v19)   != 3) break;
                v20 = (void *)sub_141778ed0(v18->f0x158_64, v18->f0x3a4_32);
                v21 = VCALL(v20, 10)(v20);
                if (v4 == NULL) break;
                if (v21 == (uint64_t)v4) {
                    return 0;
                }
                break;
            }
            v22 = v18->f0x68_32;
            v16 = v16 - 1;
            if (v22 <= 0) continue;
            v23 = (int64_t)v22 + 1;
            for (;;) {
                v24 = *(uint64_u *)((void *)v18 + (v23 << 3) + 16);
                if (v24 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v16 << 3) + 48) = v24;
                    v16 = v16 + 1;
                }
                v23 = v23 - 1;
                if (v23 < 2) break;
            }
        }
    }
    v25 = (struct s_140a09d40_0 *)sub_140a09d30(a1->f0x138_64, a1->f0x140_16, 0);
    if (v25 == NULL) {
        v26 = 0;
    } else {
        sub_140a09d40(v25, &local_138);
        v26 = local_138;
    }
    if ((uint8_t)sub_14149f810(a1->f0x10_64, v4, 0, v26) == 0) {
        return 0;
    }
    v27 = (struct s_14149f390_36 *)sub_140dcee40(v3, a1->f0x2d8_32);
    if (v27 != NULL) {
        if ((v27->f0x6_8 & 8) != 0) {
            return 1;
        }
    }
    v28 = (uint32_t)sub_141319640(v3, sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64), 0, 0xffffffff, 0, 0);
    return v28;
}

int32_t sub_14149f6b0(struct s_14149f6b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_14149f6b0_32 *v4;
    uint32_t v5;

    v1 = a1->f0x140_16;
    v2 = (void *)a1->f0x138_64;
    if (sub_140a09d30(v2, v1, 0) == 0) {
        return 0;
    }
    if (a3 != 0) {
        v3 = sub_1452fec40(a1->f0xd0_32, a1->f0x1e0_64, 0);
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    v4 = (struct s_14149f6b0_32 *)sub_140a09cc0(v2, v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (v4->f0xb4_32 >> 1) & 0x1f;
    if (v5 != 25) {
        if (a2 == 0 || v5 != a2) {
            return 0;
        }
    }
    v3 = sub_1452fec40(a1->f0xd0_32, a1->f0x1e0_64, 0);
    return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
}

int8_t sub_14149f750(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2, v4;
    struct s_14149f750_32 *v3;
    bool v5;
    struct s_14149f750_33 *v6;
    struct s_14149f750_34 *v7;

    if ((uint8_t)sub_14114dda0(a1) != 0) {
        v1 = sub_144ef6280(a1);
        if (v1 == 0) {
            v2 = 1;
        } else {
            v2 = 1;
            if ((*(uint8_t *)(v1 + 150) & 0x10) != 0 || (*(uint8_t *)(v1 + 290) & 0x10) != 0) {
                return v2;
            }
        }
        if (a2 != 0) {
            return v2;
        }
        v3 = (struct s_14149f750_32 *)sub_144e23bb0(a1);
        v4 = 1;
        v5 = v3 != NULL;
        if (!v5) {
            return v5 & v4;
        }
        if ((v3->f0x10_8 & 3) != 0) {
            return v5 & v4;
        }
        v6 = (struct s_14149f750_33 *)sub_144da10f0(a1);
        if (v6 != NULL) {
            v7 = (struct s_14149f750_34 *)sub_144f3ea40(v6->f0x650_64, 114);
            if (v7 != NULL) {
                if ((uint8_t)sub_1454167c0(v7->f0xd0_32, v7->f0x6a0_32, 0) == 0) {
                    return v5 & v4;
                }
            }
            v4 = 0;
            return v5 & v4;
        }
        v4 = 0;
        v2 = v5 & v4;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_14149f810(struct s_1413199d0_0 *a1, struct s_1413141a0_2 *a2, struct s_141319640_1 *a3, uint64_t a4)
{
    struct s_140a35100_0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14149f810_32 *v4;
    uint8_t local_20[4];
    uint32_t local_1c;

    if (a2 == NULL) {
        if (a4 == 0) {
            return 0;
        }
        v1 = *(ptr_u *)&g_14ab7f988;
        local_1c = 0;
        sub_140a35100(v1, &local_1c, a4, 0, 0);
        v2 = (uint64_t)&local_1c;
    } else {
        sub_1413141a0(*(uint64_u *)&g_14ab7f988, local_20, a2);
        v2 = (uint64_t)local_20;
    }
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14ab7f988;
    if (sub_1400ff260(v4->f0x8_64, v4->f0x10_16, v3) == 0) {
        return 0;
    }
    if (((a3 == NULL) | (a1 == NULL)) == 0) {
        if ((uint8_t)sub_141319640(a1, a3, 0, 0xffffffff, 0, 0) == 0) {
            return 0;
        }
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
