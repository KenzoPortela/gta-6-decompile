#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141bcca50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14010b190.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/peds/peds_1407c9130.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/scene/scene_140c170c0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/system/system_141176e90.h"
#include "americas/src/sub_story/game/physics/physics_1416b5c40.h"
#include "americas/src/sub_story/game/physics/physics_1416d3420.h"
#include "americas/src/sub_story/game/scene/scene_14185e6d0.h"
#include "americas/src/sub_story/game/network/network_14186f070.h"
#include "americas/src/sub_story/game/audio/audio_1418cfa90.h"
#include "americas/src/sub_story/game/system/system_1418eaf60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0a00.h"
#include "americas/src/sub_story/game/system/system_143319f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d01d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d522f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9ff0.h"

void class_1463f0300::vf7(struct s_141bcca50_1 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    ((struct class_1463f0280 *)((struct class_1463f0280 *)this))->vf7(a2);
    v1 = (uint32_t)sub_14074bdc0(this->f0x8_8, a2);
    if (v1 == 74) {
        sub_1416d3480(&local_14);
        if (local_14 != 0) {
            sub_1457d01d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 3624))); return;
        }
    } else {
        if (v1 != 31) {
            return;
        }
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 3624)), 1);
        if ((a2->f0x4a_8 & 1) == 0 && (a2->f0x30_8 & 1) == 0 && (int8_t)a2->f0x48_8 <= -1) {
            if ((a2->f0x44_32 & 0x7ffff) != 17) {
                if (*(uint8_t *)(((char *)(sub_1450c9710(this->f0x8_8))) + 194) == 1) {
                    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 3640)), 1); return;
                }
            }
        }
    }
    return;
}

void class_1463f0280::vf7(struct s_141bcca50_1 *a2)
{
    uint64_t v1, v7, v8, v9, v16, v20, v21, v26, v27, v45, v46, v47, v52, v53;
    uint32_t v2, v6, v15, v23, v30, v40, v44, v49, v50, v55, v56;
    struct s_140203db0_0 *v3;
    uint8_t v4, v5, v14, v18, v19, v37, v41, v42;
    struct s_141bccb00_40 *v10;
    struct s_141bccb00_36 *v11, *v12, *v22;
    struct s_141bccb00_32 *v13, *v28;
    struct s_141bccb00_35 *v17;
    void *v24, *v51, *v54;
    float v25, v43;
    struct s_141bccb00_33 *v29;
    struct s_140203db0_0 *v31, *v32, *v33, *v34, *v35, *v36;
    uint128_t v38;
    struct s_141bccb00_37 *v39;
    int32_t v48;
    struct s_141bccb00_39 *v57;
    struct s_14331a070_0 *v58;
    uint32_t local_90;
    uint8_t local_8c[20];
    uint8_t local_78[12];
    uint8_t local_68[12];

    v1 = sub_14074bdc0(this->f0x8_8, a2);
    v2 = v1 - 31;
    if (v2 > 25) {
        if ((uint32_t)v1 == 132) {
            ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2)));
            if (a2->f0x10_32 != 128) {
                return;
            }
            this->f0x528_32 = a2->f0x14_32;
            return;
        }
        if ((uint32_t)v1 != 161) {
            ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2))); return;
        }
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2)));
        if (a2->f0x10_8 != 1) {
            v3 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1084));
            sub_1409620b0(v3, 1); return;
        }
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1068)), 1);
        if (a2->f0x11_8 != 1) {
            return;
        }
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1036)), 1);
        if ((a2->f0x12_8 & 1) != 0) {
            return;
        }
        v3 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1052));
        sub_1409620b0(v3, 1); return;
    }
    switch ((uint64_t)v2) {
    case 0:
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2)));
        sub_145d522f0(((char *)((void *)this)) + 1768, ((char *)((void *)a2)) + 40);
        v4 = a2->f0x49_8;
        if ((v4 & 0x20) == 0) {
            sub_145d522f0(((char *)((void *)this)) + 2376, ((char *)((void *)a2)) + 40);
            v5 = a2->f0x49_8;
        } else {
            v5 = v4;
        }
        if ((v5 & 0x40) == 0) {
            sub_145d522f0(((char *)((void *)this)) + 2680, ((char *)((void *)a2)) + 40);
        }
        v6 = a2->f0x44_32 & 0x7ffff;
        if (v6 == 7) {
            v7 = 556;
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + v7)), 1);
        } else if (v6 == 17) {
            if ((a2->f0x30_8 & 1) == 0) {
                v8 = 1180;
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + v8)), 1);
            }
        } else if (v6 == 8) {
            v9 = 540;
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + v9)), 1);
        }
        v10 = (struct s_141bccb00_40 *)sub_1450c9710(this->f0x8_8);
        if (v10->f0x120_8 == 0) {
            if ((v10->f0xbe_8 & 1) != 0 && (a2->f0x44_32 & 0x7ffff) != 17) {
                v11 = (struct s_141bccb00_36 *)a2->f0x18_64;
                if (v11 != NULL && (a2->f0x30_8 & 1) == 0) {
                    if ((uint8_t)sub_14010b190(((void *)(v10->f0x100_64)), v10->f0x108_16, v11->f0x20_32) == 0) {
                        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1148)), 1);
                    }
                }
            }
        }
        if ((a2->f0x4a_8 & 2) != 0) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 620)), 1);
        }
        if ((a2->f0x48_8 & 0x40) != 0) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1100)), 1);
        }
        if ((int8_t)a2->f0x4a_8 <= -1) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1116)), 1);
        }
        v12 = (struct s_141bccb00_36 *)a2->f0x18_64;
        if (v12 != NULL) {
            if ((uint8_t)sub_140d15bf0(v12->f0x20_32) != 0) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1132)), 1);
            }
        }
        sub_14186f070(((struct class_1463efde0 *)(((char *)((void *)this)) + 1416)));
        v13 = (struct s_141bccb00_32 *)a2->f0x10_64;
        if (v13 != NULL) {
            v14 = a2->f0x31_8;
            v15 = *(uint32_u *)(v13->f0x10_64 + 840);
            if ((v14 & 0x20) != 0) {
                if ((v15 >> 16) & 1) {
                    v16 = 492;
                    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + v16)), 1);
                }
            } else if (((uint8_t)v15 & 0x10) != 0) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 524)), 1);
                v17 = (struct s_141bccb00_35 *)v13->f0x10_64;
                if ((v17->f0x352_8 & 0x20) == 0) {
                    ((void (*)(FD_ANYARGS))sub_1409620b0)(((char *)((void *)this)) + 508, 1,   &v17);
                }
                v18 = a2->f0x48_8;
                if ((v18 & 4) == 0) {
                    v19 = v18;
                } else {
                    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 296)), 1);
                    v19 = a2->f0x48_8;
                }
                if ((v19 & 8) != 0) {
                    v20 = 312;
                    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + v20)), 1);
                }
            } else if (v14 <= 63) {
                if ((v15 & 0x800000) != 0) {
                    if ((a2->f0x4b_8 & 4) == 0) {
                        v21 = 572;
                        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + v21)), 1);
                    }
                }
            }
            if ((uint8_t)sub_145ed9ff0() != 0) {
                this->f0x528_32 = 0;
            }
            sub_14186f070(((struct class_1463efde0 *)(((char *)((void *)this)) + 1680)));
            if ((a2->f0x48_8 & 0x20) != 0) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 328)), 1);
            }
        }
        v22 = (struct s_141bccb00_36 *)a2->f0x18_64;
        if (v22 != NULL) {
            v23 = v22->f0x20_32;
            if (this->f0x520_32 != v23) {
                this->f0x520_32 = v23;
                sub_14185e6d0(((struct class_1463efde0 *)(((char *)((void *)this)) + 1680)));
                v22 = (struct s_141bccb00_36 *)a2->f0x18_64;
            }
            sub_140f0d1b0(((struct s_1401d85a0_36 *)(v22->f0x10_64)), local_8c);
            if (this->f0x528_32 == *(uint32_u *)local_8c) {
                if ((uint8_t)sub_145ed9ff0() != 0) {
                    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 748)), 1);
                }
            }
        }
        if (a2->f0x34_32 == *(uint32_u *)&g_14abbef44) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 280)), 1);
            sub_14186f070(((struct class_1463efde0 *)(((char *)((void *)this)) + 1504)));
        }
        if ((a2->f0x49_8 & 1) != 0) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 732)), 1);
        }
        v24 = ((char *)((void *)this)) + 1592;
        if ((a2->f0x4a_8 & 8) != 0) {
            sub_14186f070(((struct class_1463efde0 *)(v24)));
            if ((a2->f0x30_8 & 0x44) == 4) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 764)), 1);
            }
        } else {
            sub_14185e6d0(((struct class_1463efde0 *)(v24)));
        }
        if ((a2->f0x4a_8 & 0x10) == 0) {
            v25 = a2->f0x38_f32;
            if (25.0f >= v25) {
                v26 = 652;
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + v26)), 1);
                sub_141176e90(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 700)), f32_sqrt(v25));
            } else if (!(v25 >= 2500.0f)) {
                sub_141176e90(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 700)), f32_sqrt(v25));
            } else {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 668)), 1);
                if (!(v25 >= 10000.0f)) {
                    sub_141176e90(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 700)), f32_sqrt(v25));
                } else {
                    v27 = 684;
                    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + v27)), 1);
                    sub_141176e90(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 700)), f32_sqrt(v25));
                }
            }
        }
        if ((a2->f0x4b_8 & 1) != 0) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1004)), 1);
        }
        if ((a2->f0x4a_8 & 4) != 0) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 588)), 1);
        }
        if ((a2->f0x49_8 & 8) != 0) {
            return;
        }
        v3 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 604));
        sub_1409620b0(v3, 1); return;
    case 1: case 2: case 6: case 7: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 24:
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2))); return;
    case 3:
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2)));
        sub_145d522f0(((char *)((void *)this)) + 2072, ((char *)((void *)a2)) + 16);
        if (a2->f0x1e_8 == 0) {
            sub_145d522f0(((char *)((void *)this)) + 2376, ((char *)((void *)a2)) + 16);
        }
        if (a2->f0x1f_8 == 0) {
            sub_145d522f0(((char *)((void *)this)) + 2680, ((char *)((void *)a2)) + 16);
        }
        if ((a2->f0x18_8 & 8) == 0) {
            return;
        }
        v3 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 924));
        sub_1409620b0(v3, 1); return;
    case 4:
        sub_145d522f0(((char *)((void *)this)) + 2984, ((char *)((void *)a2)) + 32);
        if (a2->f0x2d_8 != 0) {
            return;
        }
        sub_145d522f0(((char *)((void *)this)) + 2680, ((char *)((void *)a2)) + 32); return;
    case 5:
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2)));
        sub_14331a220(this, a2->f0x10_32); return;
    case 8:
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2)));
        v28 = (struct s_141bccb00_32 *)a2->f0x10_64;
        if (v28->f0x118_16 != 0) {
            v29 = ((struct s_141bccb00_33 *)(*(ptr_u *)v28->f0x110_64));
            if (v29 != NULL) {
                v30 = *(uint32_u *)(v29->f0x10_64 + 28) - 7;
                if (v30 <= 10) {
                    switch ((uint64_t)v30) {
                    case 0:
                        v31 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 476));
                        sub_1409620b0(v31, 1);
                        goto L_b53;
                    case 1:
                        v32 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 460));
                        sub_1409620b0(v32, 1);
                        goto L_b53;
                    case 2: case 5: case 6: case 7: case 8: case 9:
                        break;
                    case 3:
                        v33 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 636));
                        sub_1409620b0(v33, 1);
                        goto L_b53;
                    case 4:
                        v34 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1212));
                        sub_1409620b0(v34, 1);
                        goto L_b53;
                    case 10:
                        v35 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1196));
                        sub_1409620b0(v35, 1);
                        goto L_b53;
                    default:
                        __unreachable();
                    }
                }
            }
        }
        if ((a2->f0x2c_8 & 8) != 0) {
            v36 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1164));
            sub_1409620b0(v36, 1);
        } else {
            sub_140f0d1b0(((struct s_1401d85a0_36 *)(*(uint64_u *)(a2->f0x18_64 + 16))), local_8c);
        }
    L_b53:
        v37 = a2->f0x2c_8;
        if ((~v37 & 6) != 0) {
            if ((v37 & 1) != 0) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1276)), 1);
            }
        } else {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 908)), 1);
            sub_1407c9130(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 828)), a2->f0x28_32);
        }
        if ((a2->f0x2c_8 & 0x10) != 0) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1292)), 1);
        }
        v38 = a2->f0x28_32;
        sub_1418cfa90(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 796)), a2, v38); return;
    case 9:
        if (a2->f0x2c_8 == 0) {
            ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2)));
        } else {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1020)), a2->f0x28_32);
        }
        v39 = (struct s_141bccb00_37 *)a2->f0x20_64;
        if (v39 == NULL || *(uint32_u *)(v39->f0x10_64 + 28) != 7) {
            sub_1416d3420(this); return;
        }
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 396)), 1);
        sub_1416d3420(this); return;
    case 10:
        v40 = *(uint32_u *)&g_14abbef44;
        if (this->f0x524_32 == v40) {
        } else {
            this->f0x524_32 = v40;
            sub_14186f070(((struct class_1463efde0 *)(((char *)((void *)this)) + 1328)));
        }
        v41 = a2->f0x38_8;
        if ((v41 & 8) != 0) {
            v42 = v41;
        } else {
            sub_14185e6d0(((struct class_1463efde0 *)(((char *)((void *)this)) + 1592)));
            v42 = a2->f0x38_8;
        }
        if ((v42 & 1) == 0) {
            if ((*(uint8_t *)(*(uint64_u *)(a2->f0x10_64 + 16) + 845) & 2) != 0) {
                sub_1416d3420(this); return;
            }
            ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2)));
            sub_1416d3420(this); return;
        }
        if ((v42 & 2) == 0) {
            return;
        }
        if (*(int8_t *)(*(uint64_u *)(a2->f0x10_64 + 16) + 849) > -1) {
            return;
        }
        sub_1416b5c40(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 344)), a2); return;
    case 21:
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2)));
        v43 = a2->f0x24_f32;
        if (!(v43 > 0.0f)) {
            sub_1416d3420(this); return;
        }
        v44 = *(uint32_u *)(a2->f0x10_64 + 32);
        if (v44 == 0x154deaae) {
            v45 = 876;
            sub_1407c9130(((struct s_1401807d0_0 *)(((char *)((void *)this)) + v45)), v43);
        } else if (v44 == 0xa7c6fe59) {
            v46 = 892;
            sub_1407c9130(((struct s_1401807d0_0 *)(((char *)((void *)this)) + v46)), v43);
        }
        if ((a2->f0x28_8 & 2) == 0) {
            sub_1416d3420(this); return;
        }
        sub_1418cfa90(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 844)), a2, a2->f0x24_32);
        sub_1416d3420(this); return;
    case 22:
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2)));
        if ((uint8_t)sub_145ed9ff0() == 0) {
            return;
        }
        this->f0x528_32 = 0;
        return;
    case 23:
        sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 412)), 1);
        if (a2->f0x18_8 != 1) {
            return;
        }
        sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 428)), 1);
        if ((a2->f0x19_8 & 1) != 0) {
            return;
        }
        *(ptr_u *)&local_8c[12] = ((char *)((void *)this)) + 3412;
        *(ptr_u *)&local_8c[4] = ((char *)((void *)this)) + 444;
        *(uint32_u *)&local_78[8] = this->f0x1c4_32;
        *(uint64_u *)local_78 = this->f0x1bc_64;
        v47 = this->f0xe24_8 != 0 ? (uint64_t)&g_14abbef44 : (uint64_t)&g_14abbef40;
        v48 = this->f0xe1c_32;
        if (v48 < 1) {
            sub_140203d60(((struct s_1401807d0_0 *)(*(uint64_u *)&local_8c[4])), 1);
            v49 = a2->f0x1c_32;
        } else {
            v50 = a2->f0x1c_32;
            v51 = ((char *)((void *)this)) + 3416;
            v52 = ((int64_t)v48 << 2) + ((int64_t)v48 << 4);
            local_90 = *(uint32_u *)v47;
            v53 = 0;
            do {
                v54 = ((char *)((void *)this)) + v53;
                v55 = *(uint32_u *)(((char *)(v54)) + 3412);
                v56 = *(uint32_u *)(((char *)(v54)) + 3428);
                if (((v55 == v50) & (v56 != 0) & ((~v55 & 0x1ffff) != 0)) != 1) goto continue_141bccde1;
                if ((uint8_t)sub_145037e50(((struct s_1401807d0_0 *)(((char *)(v51)) + v53)), ((struct s_1401807d0_0 *)(local_78))) == 0) goto continue_141bccde1;
                if (v56 + this->f0xe20_32 > local_90) {
                    v49 = v50;
                    goto L_b86;
                }
                sub_140203d60(((struct s_1401807d0_0 *)(*(uint64_u *)&local_8c[4])), 1);
                v49 = a2->f0x1c_32;
                goto L_b86;
            continue_141bccde1:
                v53 = v53 + 20;
            } while (v52 != v53);
            sub_140203d60(((struct s_1401807d0_0 *)(*(uint64_u *)&local_8c[4])), 1);
            v49 = a2->f0x1c_32;
        }
    L_b86:
        v57 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_8c[4]));
        *(uint32_u *)&local_68[8] = v57->f0x8_32;
        v58 = ((struct s_14331a070_0 *)(*(ptr_u *)&local_8c[12]));
        *(uint64_u *)local_68 = v57->f0x0_64;
        sub_14331a070(v58, v49, ((struct s_1401807d0_0 *)(local_68)));
        return;
    case 25:
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2)));
        if ((a2->f0x28_8 & 1) != 0) {
            sub_1407c9130(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 828)), a2->f0x24_32);
        }
        v38 = a2->f0x24_32;
        sub_1418cfa90(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 796)), a2, v38); return;
    default:
        __unreachable();
    }
}
