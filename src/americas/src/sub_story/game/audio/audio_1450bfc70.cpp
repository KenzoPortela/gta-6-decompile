#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450bfc70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1402023f0.h"
#include "americas/src/sub_story/game/peds/peds_140202420.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/system/system_144781c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14494a020.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ec110.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"
#include "americas/src/sub_story/game/animation/animation_14521ffa0.h"

void class_146675980::vf2(struct s_1450bfc70_1 *a2)
{
    uint32_t v1, v4, v15, v25;
    struct s_1450bfc70_33 *v2, *v24;
    struct s_1450bfc70_34 *v3, *v26;
    uint64_t v5, v9, v16, v20;
    struct s_144e28fc0_0 *v6;
    struct s_144e28fc0_0 *v7;
    struct s_144e28fc0_0 *v8;
    struct s_144e28fc0_0 *v10;
    uint128_t v11, v23;
    struct s_144e28fc0_0 *v12;
    struct s_1450bfc70_35 *v13;
    struct s_1450bfc70_36 *v14;
    struct s_144e28fc0_0 *v17;
    struct s_144e28fc0_0 *v18;
    struct s_144e28fc0_0 *v19;
    struct s_144e28fc0_0 *v21;
    struct s_144e28fc0_0 *v22;
    uint8_t local_28[16];

    v1 = a2->f0x8_32;
    if (v1 == 0x10010) {
        v2 = (struct s_1450bfc70_33 *)a2->f0x0_64;
        v3 = ((struct s_140015390_0 *)(*(ptr_u *)(this->f0x8_64 + 40)));
        v4 = (uint32_t)v2->f0x14_8 - 6;
        if (v4 <= 6) {
            switch ((uint64_t)v4) {
            case 0:
                if (v3->f0x18_8 != 1) {
                    if (v3->f0x10_64 != 0) {
                        v5 = sub_144f1f350(v3, v2->f0x10_32, 0, local_28);
                        break;
                    }
                }
                v6 = (struct s_144e28fc0_0 *)((void * (*)(FD_ANYARGS))sub_144dc9f90)(v3->f0x0_64, 160);
                v5 = sub_1402023f0(v6, v2->f0x10_32, local_28);
                break;
            case 1:
                if (v3->f0x18_8 != 1) {
                    if (v3->f0x10_64 != 0) {
                        v5 = sub_1450ec110(v3, v2->f0x10_32, 0, local_28);
                        break;
                    }
                }
                v7 = (struct s_144e28fc0_0 *)((void * (*)(FD_ANYARGS))sub_144dc9f90)(v3->f0x0_64, 160);
                v5 = sub_145147b30(v7, v2->f0x10_32, local_28);
                break;
            case 2:
                if (v3->f0x18_8 != 1) {
                    if (v3->f0x10_64 != 0) {
                        v5 = sub_145153cb0(v3, v2->f0x10_32, 0, local_28);
                        break;
                    }
                }
                v8 = (struct s_144e28fc0_0 *)((void * (*)(FD_ANYARGS))sub_144dc9f90)(v3->f0x0_64, 160);
                v5 = sub_140202420(v8, v2->f0x10_32, local_28);
                break;
            case 3: case 4: case 5:
                goto L_b18;
            case 6:
                if (v3->f0x18_8 != 1) {
                    if (v3->f0x10_64 != 0) {
                        v9 = sub_144da6210(v3, v2->f0x10_32, 0, local_28);
                        goto L_b29;
                    }
                }
                v10 = (struct s_144e28fc0_0 *)((void * (*)(FD_ANYARGS))sub_144dc9f90)(v3->f0x0_64, 160);
                v9 = sub_144e29610(v10, v2->f0x10_32, local_28);
                goto L_b29;
            default:
                __unreachable();
            }
            if ((uint8_t)v5 == 0) {
                v9 = 0;
                goto L_b29;
            }
            v11 = *(uint128_t *)local_28;
            goto L_b26;
        }
    L_b18:
        if (v3->f0x18_8 != 1) {
            if (v3->f0x10_64 != 0) {
                v9 = sub_144dc9ca0(v3, v2->f0x10_32, 0, local_28);
                goto L_b29;
            }
        }
        v12 = (struct s_144e28fc0_0 *)sub_144dc9f90(((struct s_140473000_2 *)(v3->f0x0_64)));
        v9 = sub_145146ab0(v12, v2->f0x10_32, local_28);
    L_b29:
        if ((uint8_t)v9 == 0) {
            v13 = (struct s_1450bfc70_35 *)this->f0x28_64;
            if (v13 == NULL) {
                return;
            }
            if ((v2->f0x15_8 & 1) == 0) {
                return;
            }
            v14 = (struct s_1450bfc70_36 *)v13->f0x28_64;
            v15 = (uint32_t)v2->f0x14_8 - 6;
            if (v15 <= 6) {
                switch ((uint64_t)v15) {
                case 0:
                    if (v14->f0x18_8 != 1) {
                        if (v14->f0x10_64 != 0) {
                            v16 = sub_144f1f350(v14, v2->f0x10_32, 0, local_28);
                            break;
                        }
                    }
                    v17 = (struct s_144e28fc0_0 *)((void * (*)(FD_ANYARGS))sub_144dc9f90)(v14->f0x0_64, 188);
                    v16 = sub_1402023f0(v17, v2->f0x10_32, local_28);
                    break;
                case 1:
                    if (v14->f0x18_8 != 1) {
                        if (v14->f0x10_64 != 0) {
                            v16 = sub_1450ec110(v14, v2->f0x10_32, 0, local_28);
                            break;
                        }
                    }
                    v18 = (struct s_144e28fc0_0 *)((void * (*)(FD_ANYARGS))sub_144dc9f90)(v14->f0x0_64, 188);
                    v16 = sub_145147b30(v18, v2->f0x10_32, local_28);
                    break;
                case 2:
                    if (v14->f0x18_8 != 1) {
                        if (v14->f0x10_64 != 0) {
                            v16 = sub_145153cb0(v14, v2->f0x10_32, 0, local_28);
                            break;
                        }
                    }
                    v19 = (struct s_144e28fc0_0 *)((void * (*)(FD_ANYARGS))sub_144dc9f90)(v14->f0x0_64, 188);
                    v16 = sub_140202420(v19, v2->f0x10_32, local_28);
                    break;
                case 3: case 4: case 5:
                    goto L_b47;
                case 6:
                    if (v14->f0x18_8 != 1) {
                        if (v14->f0x10_64 != 0) {
                            v20 = sub_144da6210(v14, v2->f0x10_32, 0, local_28);
                            goto L_b57;
                        }
                    }
                    v21 = (struct s_144e28fc0_0 *)((void * (*)(FD_ANYARGS))sub_144dc9f90)(v14->f0x0_64, 188);
                    v20 = sub_144e29610(v21, v2->f0x10_32, local_28);
                    goto L_b57;
                default:
                    __unreachable();
                }
                if ((uint8_t)v16 == 0) {
                    return;
                }
                v11 = *(uint128_t *)local_28;
                goto L_b26;
            }
        L_b47:
            if (v14->f0x18_8 != 1) {
                if (v14->f0x10_64 != 0) {
                    v20 = sub_144dc9ca0(v14, v2->f0x10_32, 0, local_28);
                    goto L_b57;
                }
            }
            v22 = (struct s_144e28fc0_0 *)sub_144dc9f90(((struct s_140473000_2 *)(v14->f0x0_64)));
            v20 = sub_145146ab0(v22, v2->f0x10_32, local_28);
        L_b57:
            if ((uint8_t)v20 == 0) {
                return;
            }
        }
        v23 = *(uint32_u *)local_28;
        v11 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    L_b26:
        *(uint128_t *)v2 = v11;
        v2->f0x16_8 = 1;
    } else if (v1 == 0x10011) {
        v24 = (struct s_1450bfc70_33 *)a2->f0x0_64;
        v25 = (uint32_t)v24->f0x14_8 - 1;
        if (v25 > 11) {
            return;
        }
        v26 = ((struct s_140015390_0 *)(*(ptr_u *)(this->f0x8_64 + 40)));
        switch ((uint64_t)v25) {
        case 0:
            sub_144f9e6d0(((struct s_140034d40_0 *)(v26->f0x10_64)), v24->f0x10_32, v24->f0x0_32); return;
        case 1: case 2: case 3: case 4: case 8: case 9: case 10:
            break;
        case 5:
            *(uint128_t *)local_28 = *(uint128_t *)v24;
            sub_141190330(((struct s_140034d40_0 *)(v26->f0x10_64)), v24->f0x10_32, local_28);
            break;
        case 6:
            *(uint128_t *)local_28 = *(uint128_t *)v24;
            sub_14521ffa0(((struct s_140034d40_0 *)(v26->f0x10_64)), v24->f0x10_32, local_28);
            break;
        case 7:
            *(uint128_t *)local_28 = *(uint128_t *)v24;
            sub_144781c30(((struct s_140034d40_0 *)(v26->f0x10_64)), v24->f0x10_32, local_28);
            break;
        case 11:
            sub_1451a3940(((struct s_140034d40_0 *)(v26->f0x10_64)), v24->f0x10_32, v24->f0x0_32); return;
        default:
            __unreachable();
        }
    } else if (v1 == 0x10012) {
        if (this->f0x8_64 == *(uint64_u *)a2->f0x0_64) {
            sub_144ea36a0(((struct class_146675d60 *)(this))); return;
        }
    }
    return;
}
