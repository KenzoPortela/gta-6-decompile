#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14440fba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_1420e6440.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_14660e5d0::vf4(struct s_140096f50_37 *a2)
{
    struct s_14440fba0_32 *v1;
    void *v2, *v11, *v14, *v15, *v24, *v25, *v35;
    struct s_14440fba0_33 *v3, *v28;
    uint32_t v4, v5, v10, v20, v22, v23, v26, v27, v32, v37;
    struct s_14440ff70_2 *v6;
    uint64_t v7, v12, v13, v18, v19, v31, v33, v34;
    struct s_14440fba0_34 *v8, *v9;
    uint8_t v16;
    struct s_14440fba0_35 *v17, *v29;
    struct s_14440fba0_36 *v21;
    int32_t v30;
    struct s_14440fba0_37 *v36;
    struct s_14440fba0_38 *v38;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = (struct s_14440fba0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (v4 == 0) {
        v5 = this->f0x18_32;
        if (v5 == 0) {
            local_50 = 0;
            v6 = NULL;
            v7 = 0;
        } else {
            v8 = (struct s_14440fba0_34 *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v5);
            if (v8 == NULL) {
                local_50 = 0;
                v6 = NULL;
                v7 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 40))(v8, __noarg, v5)   == 0) {
                local_50 = 0;
                v6 = NULL;
                v7 = 0;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 50))(v8)   == 0) {
                    return 0;
                }
                v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x62a60362)   == 0 ? NULL : v8;
                v10 = v9->f0x1c_32;
                if (v10 == 0) {
                    return 0;
                }
                v11 = (void *)v9->f0x20_64;
                *(ptr_u *)local_48 = v9;
                v12 = (uint64_t)v10 << 3;
                local_50 = 0;
                v13 = 0;
                for (;;) {
                    v14 = *(ptr_u *)(((char *)(v11)) + v13);
                    if (VCALL(v14, 11)(v14)   != 0) break;
                    v13 = v13 + 8;
                    if (v12 == v13) {
                        return 0;
                    }
                }
                v6 = ((struct s_140384c90_32 *)(*(ptr_u *)local_48));
                v7 = 0;
            }
        }
    } else {
        v15 = (void *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v4);
        if (v15 == NULL) {
            local_50 = 0;
            v6 = NULL;
            v7 = 0;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 50))(v15, __noarg, v4)   == 0) {
                return 0;
            }
            v7 = VCALL(v15, 11)(v15);
            local_50 = v7;
            if (v7 == 0) {
                return 0;
            }
            v6 = NULL;
        }
    }
    v16 = this->f0x1c_8;
    *(uint32_u *)local_48 = 0;
    if (v16 != 1) {
        v17 = NULL;
    } else {
        v17 = (struct s_14440fba0_35 *)sub_145453850(v1);
        if (v17 != NULL) {
            if (v17->f0x1d8_8 == 0) {
                *(uint32_u *)local_48 = 0;
                v18 = 0;
                v19 = 16;
                do {
                    if (v18 >= v17->f0x28_16) goto continue_b34;
                    v20 = *(uint32_u *)(v17->f0x20_64 + v19);
                    if (v20 == 0x1ffff) goto continue_b34;
                    v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v22 = v20 & 0x1ffff;
                    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                    if ((~v23 & v21->f0x30_32) != 0) goto continue_b34;
                    if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b34;
                    v24 = (void *)v21->f0x0_64;
                    if (v24 == NULL) goto continue_b34;
                    v25 = ((char *)(v24)) + v22 * v21->f0x8_32;
                    if (v25 == v1) goto continue_b34;
                    v26 = *(uint32_u *)(((char *)(v25)) + 156);
                    if ((uint8_t)sub_144db7b20(v26) == 0) {
                        if ((uint8_t)sub_14440ff70(v26, v7, v6) == 0) {
                            if ((int32_t)this->f0x20_32 >= 0) goto continue_b34;
                            return 0;
                        }
                        *(uint32_u *)local_48 = *(uint32_u *)local_48 + 1;
                    }
                continue_b34:
                    v18 = v18 + 1;
                    v19 = v19 + 24;
                } while (v19 != 208);
            }
        }
    }
    v27 = this->f0x10_32;
    if (v27 != 0x3b25d227) {
        v28 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
        v29 = (struct s_14440fba0_35 *)sub_140504440(((void *)(v28->f0x0_64)), v28->f0x8_32, v27);
        if (v29 == NULL) {
            v30 = *(uint32_u *)local_48;
            return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(v30 >= (int32_t)this->f0x20_32);
        }
        v31 = VCALL(v29, 50)(v29, __noarg, v27);
        v30 = *(uint32_u *)local_48;
        if ((uint8_t)v31 == 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 1))(v29, 0x62a60362)   != 0) {
            v32 = v29->f0x1c_32;
            if (v32 == 0) {
                v17 = v29;
                return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(v30 >= (int32_t)this->f0x20_32);
            }
            v17 = (struct s_14440fba0_35 *)v29->f0x20_64;
            v33 = (uint64_t)v32 << 3;
            v34 = 0;
            do {
                v35 = *(ptr_u *)(((char *)((void *)v17)) + v34);
                v36 = (struct s_14440fba0_37 *)VCALL(v35, 10)(v35);
                if ((((void *)v36 == v1) | (v36 == NULL)) != 0) goto continue_b50;
                v37 = v36->f0x9c_32;
                if ((uint8_t)sub_144db7b20(v37) == 0) {
                    if ((uint8_t)sub_14440ff70(v37, v7, v6) == 0) {
                        if ((int32_t)this->f0x20_32 < 0) {
                            return 0;
                        }
                    } else {
                        v30 = v30 + 1;
                    }
                }
            continue_b50:
                v34 = v34 + 8;
            } while (v33 != v34);
            return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(v30 >= (int32_t)this->f0x20_32);
        }
        v38 = (struct s_14440fba0_38 *)VCALL(v29, 10)(v29);
        if (v38 == NULL) {
            v17 = v29;
            return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(v30 >= (int32_t)this->f0x20_32);
        }
        if ((uint8_t)sub_14440ff70(v38->f0x9c_32, v7, v6) == 0) {
            if ((int32_t)this->f0x20_32 > -1) {
                v17 = v29;
                return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(v30 >= (int32_t)this->f0x20_32);
            }
            return 0;
        }
        v17 = v29;
    } else {
        if ((uint8_t)sub_14440ff70(v1->f0x9c_32, v7, v6) == 0) {
            if ((int32_t)this->f0x20_32 > -1) {
                v30 = *(uint32_u *)local_48;
                return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(v30 >= (int32_t)this->f0x20_32);
            }
            return 0;
        }
        v30 = *(uint32_u *)local_48;
    }
    v30 = v30 + 1;
    return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(v30 >= (int32_t)this->f0x20_32);
}

struct class_14659e650 *class_14660e5d0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d092c8));
}

int32_t sub_14440ff70(uint32_t a1, uint64_t a2, struct s_14440ff70_2 *a3)
{
    struct s_14440ff70_32 *v1;
    uint64_t v2, v6, v7;
    uint32_t v3, v4;
    void *v5, *v8;

    v1 = (struct s_14440ff70_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x898_64;
    if (((v2 == 0) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    if (a2 == 0) {
        v3 = (a2 & 0xffffffffffffff00) | 1;
        if (a3 == NULL) {
            return v3;
        }
        v4 = a3->f0x1c_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)a3->f0x20_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v5)) + v7);
            if (v2 == VCALL(v8, 11)(v8)) {
                return v3;
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    } else if (v2 == a2) {
        return (a2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
