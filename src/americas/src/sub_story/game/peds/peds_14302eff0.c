#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302eff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/camera/camera_140f64890.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14111c430.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/audio/audio_141fefec0.h"
#include "americas/src/sub_story/game/audio/audio_141feff40.h"
#include "americas/src/sub_story/game/peds/peds_142b4d0c0.h"
#include "americas/src/sub_story/game/audio/audio_144c31770.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2150.h"

int32_t sub_14302eff0(struct s_14302eff0_0 *a1, struct s_14302eff0_1 *a2, struct s_14302eff0_2 *a3, struct s_14302eff0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_145ed2150_1 *v1;
    uint64_t v2, v4, v5, v9, v10, v11, v12;
    uint32_t v3;
    struct s_14302eff0_32 *v6;
    struct s_14120a4f0_1 *v7;
    struct s_140f64890_2 *v8;
    uint64_t local_40;
    uint64_t local_38;

    if (a1->f0x40_32 != 0) {
        a1->f0x40_32 = 0;
    }
    if (a1->f0x58_8 != 255) {
        a1->f0x58_8 = 255;
    }
    v1 = (struct s_145ed2150_1 *)a7;
    if (__builtin_expect(!!((void *)a2 == a3), 0)) {
        v2 = 37;
        v3 = 0;
    } else if (a4 == NULL) {
        v2 = 79;
        v3 = 0;
    } else {
        if (a2->f0x30_8 == 3) {
            if (a3 == NULL) {
                v4 = sub_141fefec0(a2->f0x9c_32, 0);
                if ((uint32_t)v4 != 1) {
                    v2 = (uint32_t)v4;
                    v3 = 0;
                    sub_145ed2150(v2, v1, 0);
                    return v3;
                }
            } else {
                v5 = sub_14530eff0(a3, 29);
                v4 = sub_141fefec0(a2->f0x9c_32, (uint8_t)v5);
                if ((uint32_t)v4 != 1) {
                    v2 = (uint32_t)v4;
                    v3 = 0;
                    sub_145ed2150(v2, v1, 0);
                    return v3;
                }
                if (a3->f0x30_8 == 4) {
                    if ((uint8_t)sub_144f40600(a3->f0x9c_32) != 0) goto L_b14;
                }
            }
            if ((uint8_t)sub_14530eff0(a2, 6) == 0) {
                v2 = 67;
                v3 = 0;
                sub_145ed2150(v2, v1, 0);
                return v3;
            }
        }
    L_b14:
        if ((uint8_t)sub_141feff40(*(uint64_u *)&g_14ab7f988, a4) == 0) {
            if (__builtin_expect(!!(a3 != NULL && (a4->f0xc4_32 & 0x400) != 0 && (a3->f0xee_8 & 1) != 0), 0)) {
                if ((a4->f0xc8_8 & 0x40) == 0) {
                    v2 = 107;
                    v3 = 0;
                    sub_145ed2150(v2, v1, 0);
                    return v3;
                }
                if ((uint8_t)sub_14111c4e0(&local_40, a3) == 0 || local_40 == 0) {
                    v2 = 107;
                    v3 = 0;
                    sub_145ed2150(v2, v1, 0);
                    return v3;
                }
            }
            v6 = (struct s_14302eff0_32 *)a6;
            local_40 = 0;
            local_38 = 0;
            if ((uint8_t)sub_1408fe830(v6->f0x40_32, v6->f0x58_8, &local_40, &local_38) == 0) {
                v4 = sub_14149f280(&local_40, &local_38, a2, a3, a4, a5, a8);
                if ((uint32_t)v4 != 1) {
                    v2 = (uint32_t)v4;
                    v3 = 0;
                    sub_145ed2150(v2, v1, 0);
                    return v3;
                }
            }
            v7 = (struct s_14120a4f0_1 *)local_40;
            if (v7 == NULL) {
                v2 = 0;
                v3 = 0;
                sub_145ed2150(v2, v1, 0);
                return v3;
            }
            v8 = (struct s_140f64890_2 *)local_38;
            if (v8 == NULL) {
                v2 = 0;
                v3 = 0;
                sub_145ed2150(v2, v1, 0);
                return v3;
            }
            sub_14120a4f0(a1, v7, v8);
            v9 = sub_140f64890(a2, a3, v8);
            if ((uint8_t)sub_14302f3c0((uint32_t)v9, v1, 1) != 0) {
                return 1;
            }
            sub_14302f3f0((uint32_t)v9, v1, 1);
            v10 = ((int32_t (*)(FD_ANYARGS))sub_14302f400)(a2, a3, 1);
            if ((uint8_t)sub_14302f3c0((uint32_t)v10, v1, 2) != 0) {
                return 2;
            }
            sub_14302f3f0((uint32_t)v10, v1, 2);
            v11 = ((int32_t (*)(FD_ANYARGS))sub_14302f470)(a2, a3, 2);
            if ((uint8_t)sub_14302f3c0((uint32_t)v11, v1, 3) != 0) {
                return 4;
            }
            sub_14302f3f0((uint32_t)v11, v1, 3);
            v12 = ((int32_t (*)(FD_ANYARGS))sub_140a0ae50)(a2, 3, 3);
            if ((uint8_t)sub_14302f3c0((uint32_t)v12, v1, 4) != 0) {
                return 3;
            }
            sub_14302f3f0(7, v1, 0);
            return 0;
        }
        v2 = 70;
        v3 = 0;
    }
    sub_145ed2150(v2, v1, 0);
    return v3;
}

int32_t sub_14302f2e0(struct s_14302f2e0_0 *a1)
{
    uint32_t v1;
    struct s_14302f2e0_32 *v2;
    struct s_14302f2e0_33 *v3;
    struct s_140de9b50_0 *v4;
    uint64_t v5;
    struct s_1452fbe00_1 *v6;
    uint32_t local_1c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14302f2e0_32 *)sub_144de6230(v1);
    v3 = (struct s_14302f2e0_33 *)sub_14038fb50(v1);
    v4 = (struct s_140de9b50_0 *)sub_1408fe800(v3->f0x40_32, v3->f0x58_8);
    if (v4 != NULL) {
        v5 = sub_140de9b50(v4, v2, a1, 0);
        if (__builtin_expect(!!((int32_t)v5 > -1), 0)) {
            return v5;
        }
    }
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v6 = (struct s_1452fbe00_1 *)sub_144f3f020(v2->f0x9c_32);
    if (v6 == NULL) {
        return 0xffffffff;
    }
    sub_1406f8b80(v6, &local_1c, a1);
    v5 = sub_140de9b90(*(uint64_u *)&g_14ab7f988, local_1c, v2, a1, 0);
    return v5;
}

int8_t sub_14302f380(struct s_14302f380_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14302f380_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 0 && (a1->f0x230_8 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_14302f380_32 *)a1->f0x8c8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((a3 == 0 || v1->f0x4_32 == a3) && (a4 == 0 || v1->f0x4_32 != 0)), 1)) {
        return 1;
    }
    return 0;
}

int8_t sub_14302f3c0(uint64_t a1, struct s_145ed2150_1 *a2, uint32_t a3)
{
    if (__builtin_expect(!!((uint32_t)a1 != 1), 0)) {
        sub_145ed2150((uint32_t)a1, a2, a3);
        a1 = (uint32_t)a1;
    }
    return (uint32_t)a1 == 1;
}

void sub_14302f3f0(uint32_t a1, void *a2, uint32_t a3)
{
    if (a2 != NULL) {
        *(uint32_u *)(a2 + ((uint64_t)a3 << 2) + 56) = a1;
    }
    return;
}

int32_t sub_14302f400(struct s_14302f400_0 *a1, struct s_14302f400_1 *a2)
{
    uint64_t v1;

    v1 = sub_140a0ae50(a1, 2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if (a1->f0x30_8 != 3) {
        return 4;
    }
    if (a2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14530eff0(a2, 2) == 0), 1)) {
            return 80;
        }
        if ((uint8_t)sub_140f64a00(a2->f0x9c_32, 3) != 0) {
            return 155;
        }
    }
    return 1;
}

int32_t sub_14302f470(struct s_14302f470_0 *a1, struct s_14530f020_1 *a2)
{
    uint64_t v1;

    v1 = sub_140a0ae50(a1, 4);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if (a1->f0x30_8 != 3) {
        return 6;
    }
    if ((uint8_t)sub_144e72530(a1->f0x9c_32) == 0) {
        v1 = 6;
    } else {
        if (__builtin_expect(!!(a2 != NULL), 1)) {
            if ((uint8_t)sub_14530eff0(a2, 31) == 0) {
                return 80;
            }
        }
        v1 = 1;
    }
    return v1;
}
