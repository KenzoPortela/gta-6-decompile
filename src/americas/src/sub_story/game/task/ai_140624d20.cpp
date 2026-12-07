#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_141312040.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"

int32_t class_146219fc0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v5, v13, v16, v25, v28, v32, v42;
    uint32_t v2, v6, v8, v9, v14, v18, v19, v20, v22, v27, v30, v31, v33, v35, v36;
    struct s_140624d20_41 *v3;
    uint8_t v4;
    struct s_140624d20_32 *v7;
    void *v10, *v11, *v24, *v37, *v38;
    struct s_140624d20_33 *v12;
    struct s_1453f7240_0 *v15;
    struct s_140624d20_36 *v17;
    struct s_140624d20_37 *v21;
    int32_t v23, v26;
    struct s_140624d20_44 *v29;
    struct s_140624d20_42 *v34;
    struct s_144ef62d0_0 *v39;
    struct s_140624d20_43 *v40;
    struct s_140624d20_39 *v41;
    uint32_t local_2c;

    v1 = ((struct class_146218940 *)((struct class_146218940 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v2) != 0) {
        v3 = (struct s_140624d20_41 *)sub_144ef6110(v2);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x158_32 != 0;
        }
        v5 = sub_1400825f0(a2);
        if (v4 == 0 && (uint8_t)v5 == 0) {
            if ((a2->f0xe8_32 & 0x380000) != 0x180000) {
                return 517;
            }
        }
    }
    v6 = this->f0xbc_32;
    if (v6 == 0x1ffff) {
        return 251;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return 251;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return 251;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 251;
    }
    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
    if ((uint8_t)sub_140625430(((struct s_1403497a0_43 *)(sub_144fa1860(a2->f0x9c_32))), ((struct s_1400016d0_33 *)(v11))) == 0) {
        v1 = 252;
    } else {
        if (((a2->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
            v12 = (struct s_140624d20_33 *)sub_144ef6110(a2->f0x9c_32);
            if ((uint8_t)sub_144ef6160(a2) == 0) {
                if (v12 == NULL) goto L_b10;
                if (sub_144f81f90(v12->f0x128_32) == 0) goto L_b10;
            }
            if ((uint8_t)sub_1406251a0(this->f0x90_32, *(uint32_u *)(((char *)(v11)) + 156)) != 0) {
                return 253;
            }
        L_b10:
            v13 = sub_1406251e0(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v11);
            v14 = this->f0xb8_32;
            v15 = ((struct s_140613120_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 8)));
            if (v14 == 0x1ffff) {
                v16 = 0;
            } else {
                v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v18 = v14 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) != 0) {
                    v16 = 0;
                } else if ((v19 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v16 = 0;
                } else {
                    v16 = v18 * v17->f0x8_32 + v17->f0x0_64;
                }
            }
            if (((uint8_t)v13 | ((uint8_t)sub_140625240(v15, v11, ((void *)(v16))) ^ 1)) != 1) {
                return 254;
            }
            v20 = a2->f0x9c_32;
            v21 = (struct s_140624d20_37 *)sub_144da10f0(v20);
            v22 = *(uint32_u *)(sub_144e59150(v20) + 60);
            if ((uint8_t)sub_140625170(v22) != 0) {
                v23 = v21->f0x1a4_32;
                if (v23 >= 1) {
                    v24 = ((char *)((void *)v21)) + 424;
                    v25 = v23;
                    for (;;) {
                        v26 = *(uint32_u *)(((char *)(v24)) + 4);
                        if (((uint32_t)v26 & 0x7fffffff) != 0x6f175677) goto continue_140624fff;
                        if (v26 >= 0) {
                            v27 = *(uint32_u *)(((char *)(v24)) + 8);
                            v28 = (uint64_t)v27 & 0x1ffff;
                            if (v28 != 0x1ffff) {
                                v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                                if (v29 != NULL) {
                                    v30 = v29->f0x30_32;
                                    v31 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                                    v32 = (((v27 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0;
                                    break;
                                }
                            }
                        }
                        v32 = 0;
                        break;
                    continue_140624fff:
                        if (v25 == 1) {
                            v32 = 0;
                            break;
                        }
                        v24 = ((char *)(v24)) + 16;
                        v25 = v25 - 1;
                    }
                    if ((uint64_t)v11 == v32) {
                        v33 = this->f0xb8_32;
                        if (v33 != 0x1ffff) {
                            v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v35 = v33 & 0x1ffff;
                            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                            if ((~v36 & v34->f0x30_32) == 0) {
                                if ((v36 & 0x7fe0000) == (v33 & 0xfffe0000)) {
                                    v37 = (void *)v34->f0x0_64;
                                    if (v37 != NULL) {
                                        v38 = ((char *)(v37)) + v35 * v34->f0x8_32;
                                        if (*(uint8_t *)(((char *)(v38)) + 48) == 3) {
                                            v39 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(((char *)(v38)) + 156));
                                            if ((uint8_t)sub_144ef62d0(v39, 0) != 0) {
                                                v40 = (struct s_140624d20_43 *)sub_144eb7510(((struct class_146628a10 *)(v21->f0x650_64)), 402);
                                                if (v40 != NULL && (v40->f0xd0_32 & 0x1fc0000) == 0xc0000) {
                                                    local_2c = 0;
                                                    sub_141312040(((struct s_141158110_0 *)(v40)), &local_2c, 0, 0);
                                                    return 68;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_140625180(a2);
        v41 = (struct s_140624d20_39 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v41 != NULL) {
            v42 = ((uint64_t)(sub_144ef6110(v41->f0x9c_32)));
            if (v42 != 0) {
                if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v42))))) + 14) & 8) != 0) {
                    if (sub_144ef6110(a2->f0x9c_32) == 0) {
                        return 499;
                    }
                }
            }
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_140625170(uint32_t a1)
{
    return (a1 & 0xc00) != 0;
}

void sub_140625180(struct s_140625180_0 *a1)
{
    if (((a1->f0xe8_32 >> 18) & 0xf) - 1 < 5) {
        sub_1400825f0(a1); return;
    }
    return;
}
