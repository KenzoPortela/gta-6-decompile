#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537e6f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/audio/audio_1406d73e0.h"
#include "americas/src/sub_story/game/audio/audio_1406d7400.h"
#include "americas/src/sub_story/game/audio/audio_141fc6bf0.h"
#include "americas/src/sub_story/game/audio/audio_141fc6c30.h"
#include "americas/src/sub_story/game/animation/animation_142b6e870.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/scene/scene_14537eac0.h"
#include "americas/src/sub_story/game/scene/scene_14537ead0.h"

int8_t sub_14537e6f0(struct s_14537e6f0_0 *a1, struct s_14537e6f0_1 *a2)
{
    uint64_t v1, v2, v13, v14, v15, v16, v20, v30, v37, v39, v46;
    uint32_t v3, v4, v5, v6, v7, v8, v12, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v31, v32, v33, v34, v38, v40, v41, v42, v43, v47, v48, v49, v50;
    uint8_t v9, v10, v35, v36, v44, v45, v51, v52, v53, v54;
    uint128_t v11;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (v1 != (uint64_t)class_1463357b0__vf1) {
        if (v1 != (uint64_t)class_1463357a0__vf1) {
            if (v1 != (uint64_t)class_146335828__vf1) {
                v2 = ((fn_t)v1)(a2, class_146335828__vf1);
            } else {
                v2 = *(uint64_u *)&g_1469bb088;
            }
        } else {
            v2 = *(uint64_u *)&g_1469baf98;
        }
    } else {
        v2 = *(uint64_u *)&g_1469bafe8;
    }
    v3 = a1->f0x4_32;
    if (v2 == *(uint64_u *)&g_1469baea0) {
        if (((uint8_t)v3 & 0xf) == 0) {
            v4 = v3 | (uint32_t)sub_142b77880(a2);
            a1->f0x4_32 = v4;
            v5 = v4;
        } else {
            v5 = v3;
        }
        v6 = v5 & 0xf;
        if (v6 != 2) {
            v7 = (int32_t)(v5 << 28) >> 28;
            if (v7 == 4) {
                return sub_142b778b0(a1, (void *)a2 + 20);
            }
            if (v7 == 3) {
                return sub_141fc6c30(a1, (void *)a2 + 16);
            }
            if (v7 != 1) {
                return 0;
            }
            return sub_141fc6bf0(a1, (void *)a2 + 8);
        }
        if (((uint8_t)v5 & 0xf) == 0) {
            v8 = v5 | 2;
            a1->f0x4_32 = v8;
            v5 = v8;
        }
        if ((v5 & 0xf) != 2) {
            return 0;
        }
        v9 = a1->f0x8_8;
        if ((v9 & 2) != 0) {
            return 0;
        }
        v10 = v9 & 0xfc;
        a1->f0x8_8 = v10;
        v11 = a2->f0xc_32;
    } else {
        if (((uint8_t)v3 & 0xf) != 0) {
            v12 = v3;
        } else {
            v13 = *(uint64_u *)(a2->f0x0_64 + 8);
            if (v13 != (uint64_t)class_1463357a0__vf1) {
                if (v13 != (uint64_t)class_1463357b0__vf1) {
                    if (v13 != (uint64_t)class_146335828__vf1) {
                        v14 = ((fn_t)v13)(a2, class_146335828__vf1);
                    } else {
                        v14 = *(uint64_u *)&g_1469bb088;
                    }
                } else {
                    v14 = *(uint64_u *)&g_1469bafe8;
                }
            } else {
                v14 = *(uint64_u *)&g_1469baf98;
            }
            if (v14 != *(uint64_u *)&g_1469baf98) {
                v15 = VCALL(a2, 1)(a2);
                if (v15 != *(uint64_u *)&g_1469bafe8) {
                    v16 = VCALL(a2, 1)(a2);
                    if (v16 == *(uint64_u *)&g_1469bb038) {
                        v17 = a1->f0x4_32;
                        v18 = 3;
                        v19 = (v17 & 0xfffffff0) | v18;
                        a1->f0x4_32 = v19;
                        v12 = v19;
                    } else {
                        v20 = VCALL(a2, 1)(a2);
                        v12 = a1->f0x4_32;
                        if (v20 == *(uint64_u *)&g_1469bb088) {
                            v21 = 4;
                            v22 = (v12 & 0xfffffff0) | v21;
                            a1->f0x4_32 = v22;
                            v12 = v22;
                        }
                    }
                } else {
                    v23 = a1->f0x4_32;
                    v24 = 2;
                    v25 = (v23 & 0xfffffff0) | v24;
                    a1->f0x4_32 = v25;
                    v12 = v25;
                }
            } else {
                v26 = a1->f0x4_32;
                v27 = 1;
                v28 = (v26 & 0xfffffff0) | v27;
                a1->f0x4_32 = v28;
                v12 = v28;
            }
        }
        v29 = ((int32_t)(v12 << 28) >> 28) - 1;
        if (v29 > 3) {
            return 0;
        }
        switch ((uint64_t)v29) {
        case 0:
            v30 = VCALL(a2, 1)(a2, &g_14675277c);
            if (v30 != *(uint64_u *)&g_1469baf98) {
                return 0;
            }
            v31 = a1->f0x4_32;
            if (((uint8_t)v31 & 0xf) == 0) {
                v32 = v31 | 1;
                a1->f0x4_32 = v32;
                v33 = v32;
            } else {
                v33 = v31;
            }
            v34 = v33 & 0xf;
            if (v34 != 1) {
                return 0;
            }
            v35 = a1->f0x8_8;
            if ((v35 & 2) != 0) {
                return 0;
            }
            v36 = v35 & 0xfc;
            a1->f0x8_8 = v36;
            sub_145105cf0(a1, a2->f0x18_8);
            return 1;
        case 1:
            v37 = *(uint64_u *)(a2->f0x0_64 + 8);
            if (v37 != (uint64_t)class_1463357b0__vf1) {
                v37 = ((fn_t)v37)(a2, &g_14675277c);
                if (v37 != *(uint64_u *)&g_1469bafe8) {
                    return 0;
                }
                v12 = a1->f0x4_32;
            }
            if (((uint8_t)v12 & 0xf) == 0) {
                v38 = v12 | 2;
                a1->f0x4_32 = v38;
                v12 = v38;
            }
            break;
        case 2:
            v39 = VCALL(a2, 1)(a2, &g_14675277c);
            if (v39 != *(uint64_u *)&g_1469bb038) {
                return 0;
            }
            v40 = a1->f0x4_32;
            if (((uint8_t)v40 & 0xf) == 0) {
                v41 = v40 | 3;
                a1->f0x4_32 = v41;
                v42 = v41;
            } else {
                v42 = v40;
            }
            v43 = v42 & 0xf;
            if (v43 != 3) {
                return 0;
            }
            v44 = a1->f0x8_8;
            if ((v44 & 2) != 0) {
                return 0;
            }
            v45 = v44 & 0xfc;
            a1->f0x8_8 = v45;
            sub_1404610e0(a1, a2->f0x18_32);
            return 1;
        case 3:
            v46 = VCALL(a2, 1)(a2, &g_14675277c);
            if (v46 != *(uint64_u *)&g_1469bb088) {
                return 0;
            }
            v47 = a1->f0x4_32;
            if (((uint8_t)v47 & 0xf) != 0) {
                v48 = v47;
            } else {
                v49 = v47 | 4;
                a1->f0x4_32 = v49;
                v48 = v49;
            }
            v50 = v48 & 0xf;
            if (v50 != 4) {
                return 0;
            }
            v51 = a1->f0x8_8;
            if ((v51 & 2) != 0) {
                return 0;
            }
            v52 = v51 & 0xfc;
            a1->f0x8_8 = v52;
            sub_1404610e0(a1, a2->f0x18_32);
            return 1;
        default:
            __unreachable();
        }
        if ((v12 & 0xf) != 2) {
            return 0;
        }
        v53 = a1->f0x8_8;
        if ((v53 & 2) != 0) {
            return 0;
        }
        v54 = v53 & 0xfc;
        a1->f0x8_8 = v54;
        v11 = a2->f0x18_32;
    }
    sub_144edcae0(a1, v11);
    return 1;
}
