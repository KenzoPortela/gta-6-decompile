#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/audio/audio_1411712a0.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/network/network_1414dc520.h"
#include "americas/src/sub_story/game/task/ai_141885c90.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/peds/peds_145405220.h"

int32_t sub_141977150(uint32_t a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_141977700_0 *v3;

    if (a1 != 0) {
        v1 = a1;
    } else {
        v1 = (uint32_t)sub_1411712a0();
    }
    v2 = sub_1419774c0(&g_14aaec160, v1);
    if (__builtin_expect(!!((int32_t)v2 >= 0), 1)) {
        return v2;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aaec370 != 0), 0)) {
        if (__builtin_expect(!!(*(uint32_u *)&g_14aaec540 != 0), 0)) {
            if (__builtin_expect(!!(*(uint32_u *)&g_14aaec710 != 0), 0)) {
                if (__builtin_expect(!!(*(uint32_u *)&g_14aaec8e0 != 0), 0)) {
                    if (__builtin_expect(!!(*(uint32_u *)&g_14aaecab0 != 0), 0)) {
                        if (__builtin_expect(!!(*(uint32_u *)&g_14aaecc80 != 0), 0)) {
                            if (__builtin_expect(!!(*(uint32_u *)&g_14aaece50 != 0), 0)) {
                                if (__builtin_expect(!!(*(uint32_u *)&g_14aaed020 != 0), 0)) {
                                    if (__builtin_expect(!!(*(uint32_u *)&g_14aaed1f0 != 0), 0)) {
                                        if (__builtin_expect(!!(*(uint32_u *)&g_14aaed3c0 != 0), 0)) {
                                            if (__builtin_expect(!!(*(uint32_u *)&g_14aaed590 != 0), 0)) {
                                                if (__builtin_expect(!!(*(uint32_u *)&g_14aaed760 != 0), 0)) {
                                                    if (__builtin_expect(!!(*(uint32_u *)&g_14aaed930 != 0), 0)) {
                                                        if (__builtin_expect(!!(*(uint32_u *)&g_14aaedb00 != 0), 0)) {
                                                            if (__builtin_expect(!!(*(uint32_u *)&g_14aaedcd0 != 0), 0)) {
                                                                if (__builtin_expect(!!(*(uint32_u *)&g_14aaedea0 != 0), 0)) {
                                                                    if (__builtin_expect(!!(*(uint32_u *)&g_14aaee070 != 0), 0)) {
                                                                        if (__builtin_expect(!!(*(uint32_u *)&g_14aaee240 != 0), 0)) {
                                                                            if (__builtin_expect(!!(*(uint32_u *)&g_14aaee410 != 0), 0)) {
                                                                                if (__builtin_expect(!!(*(uint32_u *)&g_14aaee5e0 != 0), 0)) {
                                                                                    if (__builtin_expect(!!(*(uint32_u *)&g_14aaee7b0 != 0), 0)) {
                                                                                        if (__builtin_expect(!!(*(uint32_u *)&g_14aaee980 != 0), 0)) {
                                                                                            if (__builtin_expect(!!(*(uint32_u *)&g_14aaeeb50 != 0), 0)) {
                                                                                                if (__builtin_expect(!!(*(uint32_u *)&g_14aaeed20 != 0), 0)) {
                                                                                                    if (__builtin_expect(!!(*(uint32_u *)&g_14aaeeef0 != 0), 0)) {
                                                                                                        if (__builtin_expect(!!(*(uint32_u *)&g_14aaef0c0 != 0), 0)) {
                                                                                                            if (__builtin_expect(!!(*(uint32_u *)&g_14aaef290 != 0), 0)) {
                                                                                                                if (__builtin_expect(!!(*(uint32_u *)&g_14aaef460 != 0), 0)) {
                                                                                                                    if (__builtin_expect(!!(*(uint32_u *)&g_14aaef630 != 0), 0)) {
                                                                                                                        if (__builtin_expect(!!(*(uint32_u *)&g_14aaef800 != 0), 0)) {
                                                                                                                            if (__builtin_expect(!!(*(uint32_u *)&g_14aaef9d0 != 0), 0)) {
                                                                                                                                if (__builtin_expect(!!(*(uint32_u *)&g_14aaefba0 != 0), 0)) {
                                                                                                                                    return 0xffffffff;
                                                                                                                                }
                                                                                                                                v3 = (struct s_141977700_0 *)&g_14aaefba0;
                                                                                                                                v4 = 31;
                                                                                                                            } else {
                                                                                                                                v3 = (struct s_141977700_0 *)&g_14aaef9d0;
                                                                                                                                v4 = 30;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v3 = (struct s_141977700_0 *)&g_14aaef800;
                                                                                                                            v4 = 29;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v3 = (struct s_141977700_0 *)&g_14aaef630;
                                                                                                                        v4 = 28;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v3 = (struct s_141977700_0 *)&g_14aaef460;
                                                                                                                    v4 = 27;
                                                                                                                }
                                                                                                            } else {
                                                                                                                v3 = (struct s_141977700_0 *)&g_14aaef290;
                                                                                                                v4 = 26;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v3 = (struct s_141977700_0 *)&g_14aaef0c0;
                                                                                                            v4 = 25;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v3 = (struct s_141977700_0 *)&g_14aaeeef0;
                                                                                                        v4 = 24;
                                                                                                    }
                                                                                                } else {
                                                                                                    v3 = (struct s_141977700_0 *)&g_14aaeed20;
                                                                                                    v4 = 23;
                                                                                                }
                                                                                            } else {
                                                                                                v3 = (struct s_141977700_0 *)&g_14aaeeb50;
                                                                                                v4 = 22;
                                                                                            }
                                                                                        } else {
                                                                                            v3 = (struct s_141977700_0 *)&g_14aaee980;
                                                                                            v4 = 21;
                                                                                        }
                                                                                    } else {
                                                                                        v3 = (struct s_141977700_0 *)&g_14aaee7b0;
                                                                                        v4 = 20;
                                                                                    }
                                                                                } else {
                                                                                    v3 = (struct s_141977700_0 *)&g_14aaee5e0;
                                                                                    v4 = 19;
                                                                                }
                                                                            } else {
                                                                                v3 = (struct s_141977700_0 *)&g_14aaee410;
                                                                                v4 = 18;
                                                                            }
                                                                        } else {
                                                                            v3 = (struct s_141977700_0 *)&g_14aaee240;
                                                                            v4 = 17;
                                                                        }
                                                                    } else {
                                                                        v3 = (struct s_141977700_0 *)&g_14aaee070;
                                                                        v4 = 16;
                                                                    }
                                                                } else {
                                                                    v3 = (struct s_141977700_0 *)&g_14aaedea0;
                                                                    v4 = 15;
                                                                }
                                                            } else {
                                                                v3 = (struct s_141977700_0 *)&g_14aaedcd0;
                                                                v4 = 14;
                                                            }
                                                        } else {
                                                            v3 = (struct s_141977700_0 *)&g_14aaedb00;
                                                            v4 = 13;
                                                        }
                                                    } else {
                                                        v3 = (struct s_141977700_0 *)&g_14aaed930;
                                                        v4 = 12;
                                                    }
                                                } else {
                                                    v3 = (struct s_141977700_0 *)&g_14aaed760;
                                                    v4 = 11;
                                                }
                                            } else {
                                                v3 = (struct s_141977700_0 *)&g_14aaed590;
                                                v4 = 10;
                                            }
                                        } else {
                                            v3 = (struct s_141977700_0 *)&g_14aaed3c0;
                                            v4 = 9;
                                        }
                                    } else {
                                        v3 = (struct s_141977700_0 *)&g_14aaed1f0;
                                        v4 = 8;
                                    }
                                } else {
                                    v3 = (struct s_141977700_0 *)&g_14aaed020;
                                    v4 = 7;
                                }
                            } else {
                                v3 = (struct s_141977700_0 *)&g_14aaece50;
                                v4 = 6;
                            }
                        } else {
                            v3 = (struct s_141977700_0 *)&g_14aaecc80;
                            v4 = 5;
                        }
                    } else {
                        v3 = (struct s_141977700_0 *)&g_14aaecab0;
                        v4 = 4;
                    }
                } else {
                    v3 = (struct s_141977700_0 *)&g_14aaec8e0;
                    v4 = 3;
                }
            } else {
                v3 = (struct s_141977700_0 *)&g_14aaec710;
                v4 = 2;
            }
        } else {
            v3 = (struct s_141977700_0 *)&g_14aaec540;
            v4 = 1;
        }
    } else {
        v3 = (struct s_141977700_0 *)&g_14aaec370;
        v4 = 0;
    }
    sub_141977700(v3, v1);
    return (uint64_t)v4;
}

int32_t sub_1419774c0(struct s_1419774c0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x210_32 == a2), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x3e0_32 == a2), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(a1->f0x5b0_32 == a2), 0)) {
        return 2;
    }
    if (__builtin_expect(!!(a1->f0x780_32 == a2), 0)) {
        return 3;
    }
    if (__builtin_expect(!!(a1->f0x950_32 == a2), 0)) {
        return 4;
    }
    if (__builtin_expect(!!(a1->f0xb20_32 == a2), 0)) {
        return 5;
    }
    if (__builtin_expect(!!(a1->f0xcf0_32 == a2), 0)) {
        return 6;
    }
    if (__builtin_expect(!!(a1->f0xec0_32 == a2), 0)) {
        return 7;
    }
    if (__builtin_expect(!!(a1->f0x1090_32 == a2), 0)) {
        return 8;
    }
    if (__builtin_expect(!!(a1->f0x1260_32 == a2), 0)) {
        return 9;
    }
    if (__builtin_expect(!!(a1->f0x1430_32 == a2), 0)) {
        return 10;
    }
    if (__builtin_expect(!!(a1->f0x1600_32 == a2), 0)) {
        return 11;
    }
    if (__builtin_expect(!!(a1->f0x17d0_32 == a2), 0)) {
        return 12;
    }
    if (__builtin_expect(!!(a1->f0x19a0_32 == a2), 0)) {
        return 13;
    }
    if (__builtin_expect(!!(a1->f0x1b70_32 == a2), 0)) {
        return 14;
    }
    if (__builtin_expect(!!(a1->f0x1d40_32 == a2), 0)) {
        return 15;
    }
    if (__builtin_expect(!!(a1->f0x1f10_32 == a2), 0)) {
        return 16;
    }
    if (__builtin_expect(!!(a1->f0x20e0_32 == a2), 0)) {
        return 17;
    }
    if (__builtin_expect(!!(a1->f0x22b0_32 == a2), 0)) {
        return 18;
    }
    if (__builtin_expect(!!(a1->f0x2480_32 == a2), 0)) {
        return 19;
    }
    if (__builtin_expect(!!(a1->f0x2650_32 == a2), 0)) {
        return 20;
    }
    if (__builtin_expect(!!(a1->f0x2820_32 == a2), 0)) {
        return 21;
    }
    if (__builtin_expect(!!(a1->f0x29f0_32 == a2), 0)) {
        return 22;
    }
    if (__builtin_expect(!!(a1->f0x2bc0_32 == a2), 0)) {
        return 23;
    }
    if (__builtin_expect(!!(a1->f0x2d90_32 == a2), 0)) {
        return 24;
    }
    if (__builtin_expect(!!(a1->f0x2f60_32 == a2), 0)) {
        return 25;
    }
    if (__builtin_expect(!!(a1->f0x3130_32 == a2), 0)) {
        return 26;
    }
    if (__builtin_expect(!!(a1->f0x3300_32 == a2), 0)) {
        return 27;
    }
    if (__builtin_expect(!!(a1->f0x34d0_32 == a2), 0)) {
        return 28;
    }
    if (__builtin_expect(!!(a1->f0x36a0_32 == a2), 0)) {
        return 29;
    }
    if (__builtin_expect(!!(a1->f0x3870_32 == a2), 0)) {
        return 30;
    }
    return (uint32_t)-(int32_t)(a1->f0x3a40_32 != a2) | 0x1f;
}

void sub_141977700(struct s_141977700_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    sub_141977b60((void *)a1 + 8);
    sub_141977b60((void *)a1 + 56);
    a1->f0x0_32 = a2;
    v1 = *(uint32_u *)&g_149e713a0;
    *(uint32_u *)&g_149e713a0 = v1 + 1;
    a1->f0x78_32 = v1;
    sub_141977760((void *)a1 + 408);
    v2 = atomic_add32((uint64_t)&g_149eddca0, 1);
    v3 = v2 + 1;
    a1->f0x1c0_32 = v3;
    return;
}

void sub_141977760(struct s_141977760_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x10_8 != 0) {
        return;
    }
    if (a1->f0x4_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1419777b0(a1->f0x8_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x4_32);
    }
    a1->f0x10_8 = 1;
    return;
}

void sub_1419777b0(struct s_1419777b0_0 *a1)
{
    if (a1->f0xd_8 == 0) {
        a1->f0x8_32 = *(uint32_u *)&g_14abbef40;
        sub_1419777e0(a1);
        a1->f0xd_8 = 1;
    }
    return;
}

void sub_1419777e0(void *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0 || v1 > 96), 0)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141885c90)((void *)&g_14aa27210 + (int64_t)v1 * 24, a1, 8); return;
}

int32_t sub_141977810(struct s_145405220_0 *a1, struct s_144ffdf80_2 *a2)
{
    uint64_t rbx;
    struct s_141977810_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v18, v29, v31, v33, v41, v43, v45;
    bool v4, v7, v30, v35, v39, v42, v47, v51;
    struct s_141977810_33 *v9, *v14, *v21;
    float v10;
    void *v11, *v19;
    uint64_t v12, v13, v16, v20, v23, v28, v40;
    struct s_141977810_34 *v15, *v22, *v26;
    uint128_t v17, v24;
    uint8_t v25;
    struct s_144dd3390_0 *v27;
    int64_t v32, v34, v36, v37, v38, v44, v46, v48, v49, v50;
    uint64_t local_50;

    v1 = (struct s_141977810_32 *)sub_145405220(a1);
    if (v1 == NULL) {
        return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 0);
    }
    if ((v1->f0x4_32 & 3) != 1) {
        return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 0);
    }
    v2 = *(uint32_u *)&g_149e713b8;
    for (;;) {
    continue_b3:
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_149e713b8, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_149e713d0;
            for (;;) {
            continue_b21:
                if ((v5 & 0x1ff0000) == 0) {
                    v6 = atomic_cas32((uint64_t)&g_149e713d0, v5, v5 + 1);
                    v7 = v5 == v6;
                    if (v5 != v6) {
                        v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                        continue;
                    }
                    v8 = *(uint32_u *)&g_14a9f3f1c;
                    if (v8 == 0) {
                        v9 = NULL;
                        v10 = 0.0f;
                    } else {
                        v11 = *(ptr_u *)&g_14a9f3f20;
                        v12 = (uint64_t)v8 << 3;
                        v13 = 0;
                        v9 = NULL;
                        v10 = 0.0f;
                        do {
                            v14 = *(ptr_u *)(v11 + v13);
                            if (v14 == NULL) goto continue_b47;
                            v15 = (struct s_141977810_34 *)v14->f0x20_64;
                            if (v15 == NULL) {
                                v16 = 0xffffffff;
                            } else {
                                v16 = v15->f0x50_32;
                            }
                            if ((uint32_t)sub_144e66270(v16) == 0) goto continue_b47;
                            v17 = sub_1450c6c60(v14->f0x64_32, v14->f0x68_64);
                            if (v9 == NULL || v10 > as_f32((uint32_t)v17)) {
                                v9 = v14;
                                v10 = as_f32((uint32_t)v17);
                            }
                        continue_b47:
                            v13 = v13 + 8;
                        } while (v12 != v13);
                    }
                    v18 = *(uint32_u *)&g_14a9f3eec;
                    if (v18 == 0) {
                        rbx = v18;
                    } else {
                        v19 = *(ptr_u *)&g_14a9f3ef0;
                        rbx = (uint64_t)v18 << 3;
                        v20 = 0;
                        do {
                            v21 = *(ptr_u *)(v19 + v20);
                            if (v21 == NULL) goto continue_b60;
                            v22 = (struct s_141977810_34 *)v21->f0x20_64;
                            if (v22 == NULL) {
                                v23 = 0xffffffff;
                            } else {
                                v23 = v22->f0x50_32;
                            }
                            if ((uint32_t)sub_144e66270(v23) == 0) goto continue_b60;
                            v24 = sub_1450c6c60(v21->f0x64_32, v21->f0x68_64);
                            if (v9 == NULL || v10 > as_f32((uint32_t)v24)) {
                                v9 = v21;
                                v10 = as_f32((uint32_t)v24);
                            }
                        continue_b60:
                            v20 = v20 + 8;
                        } while (rbx != v20);
                    }
                    if (v9 == NULL) {
                        v25 = 0;
                    } else {
                        v26 = (struct s_141977810_34 *)v9->f0x20_64;
                        if (v26 == NULL) {
                            v25 = 0;
                        } else {
                            v27 = (struct s_144dd3390_0 *)sub_144ddb100(0);
                            rbx = (uint32_t)sub_144ffdf80(v27, v26->f0x50_32, a2);
                            v25 = 1;
                        }
                    }
                    sub_14241e170(&g_149e71400, 0);
                    sub_14241e170(&g_149e713e8, 0);
                    sub_14241e170(&g_149e713d0, 1);
                    sub_14241e170(&g_149e713b8, 1);
                    return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & v25);
                }
                v28 = v5;
                v29 = atomic_cas32((uint64_t)&g_149e713d0, v5, v5 + 256);
                v30 = v5 == v29;
                if (v5 != v29) {
                    v5 = v30 ? v28 : (uint64_t)v29;
                    continue;
                }
                v31 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
                v32 = *(uint64_u *)&g_149e713d8;
                v33 = v31;
                while (v33 != 0) {
                    if (__builtin_expect(!!(v32 < 4294967296), 0)) {
                        pause();
                        v32 = *(uint64_u *)&g_149e713d8;
                    } else {
                        v34 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                        v35 = v32 == v34;
                        v36 = v35 ? v32 : v34;
                        if (v32 == v36) {
                            v5 = v28;
                            goto continue_b21;
                        }
                        v32 = v36;
                    }
                    v33 = v33 - 1;
                }
                v37 = *(uint64_u *)&g_149e713d8;
                do {
                    local_50 = v37;
                    for (; v37 <= 4294967295; v37 = local_50) {
                        if ((uint8_t)sub_140006180(&g_149e713d8, 1, &local_50) != 0) {
                            v5 = v28;
                            goto continue_b21;
                        }
                    }
                    v38 = atomic_cas64((uint64_t)&g_149e713d8, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                    v39 = v37 == v38;
                    v37 = v39 ? v37 : v38;
                } while (local_50 != (uint64_t)v37);
                v5 = v28;
            }
        } else {
            v40 = v2;
            v41 = atomic_cas32((uint64_t)&g_149e713b8, v2, v2 + 256);
            v42 = v2 == v41;
            if (v2 != v41) {
                v2 = v42 ? v40 : (uint64_t)v41;
                continue;
            }
            v43 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
            v44 = *(uint64_u *)&g_149e713c0;
            v45 = v43;
            while (v45 != 0) {
                if (__builtin_expect(!!(v44 < 4294967296), 0)) {
                    pause();
                    v44 = *(uint64_u *)&g_149e713c0;
                } else {
                    v46 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v47 = v44 == v46;
                    v48 = v47 ? v44 : v46;
                    if (v44 == v48) {
                        v2 = v40;
                        goto continue_b3;
                    }
                    v44 = v48;
                }
                v45 = v45 - 1;
            }
            v49 = *(uint64_u *)&g_149e713c0;
            do {
                local_50 = v49;
                for (; v49 <= 4294967295; v49 = local_50) {
                    if ((uint8_t)sub_140006180(&g_149e713c0, 1, &local_50) != 0) {
                        v2 = v40;
                        goto continue_b3;
                    }
                }
                v50 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                v51 = v49 == v50;
                v49 = v51 ? v49 : v50;
            } while (local_50 != (uint64_t)v49);
            v2 = v40;
        }
    }
}

void sub_141977b60(struct s_141977b60_0 *a1)
{
    struct s_141977b60_32 *v1;

    a1->f0x28_64 = 0x2000000000;
    v1 = (struct s_141977b60_32 *)sub_144f97130(1280);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0x0_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 12) = 0;
        *(uint64_u *)((void *)v1 + 20) = 0xffffffffffffffff;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0xffffffffffffffff;
        v1->f0x30_32 = 0xffffffff;
        *(uint64_u *)((void *)v1 + 52) = 0;
        *(uint64_u *)((void *)v1 + 60) = 0xffffffffffffffff;
        v1->f0x48_64 = 0;
        v1->f0x50_64 = 0xffffffffffffffff;
        v1->f0x58_32 = 0xffffffff;
        *(uint64_u *)((void *)v1 + 92) = 0;
        *(uint64_u *)((void *)v1 + 100) = 0xffffffffffffffff;
        v1->f0x70_64 = 0;
        v1->f0x78_64 = 0xffffffffffffffff;
        v1->f0x80_32 = 0xffffffff;
        *(uint64_u *)((void *)v1 + 132) = 0;
        *(uint64_u *)((void *)v1 + 140) = 0xffffffffffffffff;
        v1->f0x98_64 = 0;
        v1->f0xa8_32 = 0xffffffff;
        v1->f0xa0_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 172) = 0;
        *(uint64_u *)((void *)v1 + 180) = 0xffffffffffffffff;
        v1->f0xc0_64 = 0;
        v1->f0xc8_64 = 0xffffffffffffffff;
        v1->f0xd0_32 = 0xffffffff;
        *(uint64_u *)((void *)v1 + 212) = 0;
        *(uint64_u *)((void *)v1 + 220) = 0xffffffffffffffff;
        v1->f0xe8_64 = 0;
        v1->f0xf0_64 = 0xffffffffffffffff;
        v1->f0xf8_32 = 0xffffffff;
        *(uint64_u *)((void *)v1 + 252) = 0;
        *(uint64_u *)((void *)v1 + 260) = 0xffffffffffffffff;
        v1->f0x110_64 = 0;
        v1->f0x118_64 = 0xffffffffffffffff;
        v1->f0x120_32 = 0xffffffff;
        *(uint64_u *)((void *)v1 + 292) = 0;
        *(uint64_u *)((void *)v1 + 300) = 0xffffffffffffffff;
        v1->f0x138_64 = 0;
        v1->f0x140_64 = 0xffffffffffffffff;
        v1->f0x148_32 = 0xffffffff;
        *(uint64_u *)((void *)v1 + 332) = 0;
        *(uint64_u *)((void *)v1 + 340) = 0xffffffffffffffff;
        v1->f0x160_64 = 0;
        v1->f0x170_32 = 0xffffffff;
        v1->f0x168_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 372) = 0;
        *(uint64_u *)((void *)v1 + 380) = 0xffffffffffffffff;
        v1->f0x188_64 = 0;
        v1->f0x198_32 = 0xffffffff;
        v1->f0x190_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 412) = 0;
        *(uint64_u *)((void *)v1 + 420) = 0xffffffffffffffff;
        v1->f0x1b0_64 = 0;
        v1->f0x1c0_32 = 0xffffffff;
        v1->f0x1b8_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 452) = 0;
        *(uint64_u *)((void *)v1 + 460) = 0xffffffffffffffff;
        v1->f0x1d8_64 = 0;
        v1->f0x1e8_32 = 0xffffffff;
        v1->f0x1e0_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 492) = 0;
        *(uint64_u *)((void *)v1 + 500) = 0xffffffffffffffff;
        v1->f0x200_64 = 0;
        v1->f0x210_32 = 0xffffffff;
        v1->f0x208_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 532) = 0;
        *(uint64_u *)((void *)v1 + 540) = 0xffffffffffffffff;
        v1->f0x228_64 = 0;
        v1->f0x238_32 = 0xffffffff;
        v1->f0x230_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 572) = 0;
        *(uint64_u *)((void *)v1 + 580) = 0xffffffffffffffff;
        v1->f0x250_64 = 0;
        v1->f0x260_32 = 0xffffffff;
        v1->f0x258_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 612) = 0;
        *(uint64_u *)((void *)v1 + 620) = 0xffffffffffffffff;
        v1->f0x278_64 = 0;
        v1->f0x288_32 = 0xffffffff;
        v1->f0x280_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 652) = 0;
        *(uint64_u *)((void *)v1 + 660) = 0xffffffffffffffff;
        v1->f0x2a0_64 = 0;
        v1->f0x2b0_32 = 0xffffffff;
        v1->f0x2a8_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 692) = 0;
        *(uint64_u *)((void *)v1 + 700) = 0xffffffffffffffff;
        v1->f0x2c8_64 = 0;
        v1->f0x2d8_32 = 0xffffffff;
        v1->f0x2d0_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 732) = 0;
        *(uint64_u *)((void *)v1 + 740) = 0xffffffffffffffff;
        v1->f0x2f0_64 = 0;
        v1->f0x300_32 = 0xffffffff;
        v1->f0x2f8_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 772) = 0;
        *(uint64_u *)((void *)v1 + 780) = 0xffffffffffffffff;
        v1->f0x318_64 = 0;
        v1->f0x328_32 = 0xffffffff;
        v1->f0x320_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 812) = 0;
        *(uint64_u *)((void *)v1 + 820) = 0xffffffffffffffff;
        v1->f0x340_64 = 0;
        v1->f0x350_32 = 0xffffffff;
        v1->f0x348_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 852) = 0;
        *(uint64_u *)((void *)v1 + 860) = 0xffffffffffffffff;
        v1->f0x368_64 = 0;
        v1->f0x378_32 = 0xffffffff;
        v1->f0x370_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 892) = 0;
        *(uint64_u *)((void *)v1 + 900) = 0xffffffffffffffff;
        v1->f0x390_64 = 0;
        v1->f0x3a0_32 = 0xffffffff;
        v1->f0x398_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 932) = 0;
        *(uint64_u *)((void *)v1 + 940) = 0xffffffffffffffff;
        v1->f0x3b8_64 = 0;
        v1->f0x3c8_32 = 0xffffffff;
        v1->f0x3c0_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 972) = 0;
        *(uint64_u *)((void *)v1 + 980) = 0xffffffffffffffff;
        v1->f0x3e0_64 = 0;
        v1->f0x3f0_32 = 0xffffffff;
        v1->f0x3e8_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 1012) = 0;
        *(uint64_u *)((void *)v1 + 1020) = 0xffffffffffffffff;
        v1->f0x408_64 = 0;
        v1->f0x418_32 = 0xffffffff;
        v1->f0x410_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 1052) = 0;
        *(uint64_u *)((void *)v1 + 1060) = 0xffffffffffffffff;
        v1->f0x430_64 = 0;
        v1->f0x440_32 = 0xffffffff;
        v1->f0x438_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 1092) = 0;
        *(uint64_u *)((void *)v1 + 1100) = 0xffffffffffffffff;
        v1->f0x458_64 = 0;
        v1->f0x468_32 = 0xffffffff;
        v1->f0x460_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 1132) = 0;
        *(uint64_u *)((void *)v1 + 1140) = 0xffffffffffffffff;
        v1->f0x480_64 = 0;
        v1->f0x490_32 = 0xffffffff;
        v1->f0x488_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 1172) = 0;
        *(uint64_u *)((void *)v1 + 1180) = 0xffffffffffffffff;
        v1->f0x4a8_64 = 0;
        v1->f0x4b8_32 = 0xffffffff;
        v1->f0x4b0_64 = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 1212) = 0;
        *(uint64_u *)((void *)v1 + 1220) = 0xffffffffffffffff;
        v1->f0x4d0_64 = 0;
        v1->f0x4d8_64 = 0xffffffffffffffff;
        v1->f0x4e0_32 = 0xffffffff;
        *(uint64_u *)((void *)v1 + 1252) = 0;
        *(uint64_u *)((void *)v1 + 1260) = 0xffffffffffffffff;
        v1->f0x4f8_64 = 0;
    }
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x20_64 = (uint64_t)v1;
    v1->f0x4d0_64 = (uint64_t)&v1->f0x4d8_64;
    v1->f0x4a8_64 = (uint64_t)&v1->f0x4b0_64;
    v1->f0x480_64 = (uint64_t)&v1->f0x488_64;
    v1->f0x458_64 = (uint64_t)&v1->f0x460_64;
    v1->f0x430_64 = (uint64_t)&v1->f0x438_64;
    v1->f0x408_64 = (uint64_t)&v1->f0x410_64;
    v1->f0x3e0_64 = (uint64_t)&v1->f0x3e8_64;
    v1->f0x3b8_64 = (uint64_t)&v1->f0x3c0_64;
    v1->f0x390_64 = (uint64_t)&v1->f0x398_64;
    v1->f0x368_64 = (uint64_t)&v1->f0x370_64;
    v1->f0x340_64 = (uint64_t)&v1->f0x348_64;
    v1->f0x318_64 = (uint64_t)&v1->f0x320_64;
    v1->f0x2f0_64 = (uint64_t)&v1->f0x2f8_64;
    v1->f0x2c8_64 = (uint64_t)&v1->f0x2d0_64;
    v1->f0x2a0_64 = (uint64_t)&v1->f0x2a8_64;
    v1->f0x278_64 = (uint64_t)&v1->f0x280_64;
    v1->f0x250_64 = (uint64_t)&v1->f0x258_64;
    v1->f0x228_64 = (uint64_t)&v1->f0x230_64;
    v1->f0x200_64 = (uint64_t)&v1->f0x208_64;
    v1->f0x1d8_64 = (uint64_t)&v1->f0x1e0_64;
    v1->f0x1b0_64 = (uint64_t)&v1->f0x1b8_64;
    v1->f0x188_64 = (uint64_t)&v1->f0x190_64;
    v1->f0x160_64 = (uint64_t)&v1->f0x168_64;
    v1->f0x138_64 = (uint64_t)&v1->f0x140_64;
    v1->f0x110_64 = (uint64_t)&v1->f0x118_64;
    v1->f0xe8_64 = (uint64_t)&v1->f0xf0_64;
    v1->f0xc0_64 = (uint64_t)&v1->f0xc8_64;
    v1->f0x98_64 = (uint64_t)&v1->f0xa0_64;
    v1->f0x70_64 = (uint64_t)&v1->f0x78_64;
    v1->f0x48_64 = (uint64_t)&v1->f0x50_64;
    v1->f0x20_64 = (uint64_t)&v1->f0x28_64;
    return;
}
