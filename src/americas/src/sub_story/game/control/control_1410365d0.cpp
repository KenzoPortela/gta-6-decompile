#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1410365d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba30.h"
#include "americas/src/sub_story/game/task/ai_14286bfe0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"

uint64_t class_1464cb930::vf50(struct s_1410365d0_1 *a2)
{
    struct s_1410365d0_32 *v1;
    uint8_t v2, v3;
    uint32_t v4, v5, v8, v9;
    uint64_t v6, v13;
    struct s_1410365d0_33 *v7;
    void *v10, *v11, *v12;
    struct s_1410365d0_34 *v14;

    v1 = (struct s_1410365d0_32 *)this->f0x250_64;
    if (v1 == NULL) {
        v2 = 1;
        v3 = 1;
    } else {
        v4 = v1->f0xa8_32;
        v3 = (v4 & 0x100080) == 0;
        v2 = !((v4 >> 27) & 1);
        if ((v4 >> 26) & 1) goto L_b3;
    }
    if ((uint8_t)sub_1403d93d0(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_140395ba0_33 *)(((char *)((void *)this)) + 2592))) != 0) {
        return 948;
    }
L_b3:
    if (v2 != 0) {
        v5 = this->f0x58_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                    v9 = v7->f0x30_32;
                    if ((v8 & v9) == v9) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
                            if (*(uint8_t *)(((char *)(v11)) + 48) == 3) {
                                if ((uint8_t)sub_1403d93d0(((struct s_1400016d0_33 *)(v11)), ((struct s_140395ba0_33 *)(((char *)((void *)this)) + 2600))) != 0) {
                                    return 949;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = ((char *)((void *)this)) + 48;
    v13 = sub_141036730(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400ca9a0_35 *)(v12)), v3, 1);
    if ((uint32_t)v13 != 1) {
        return v13;
    }
    v14 = (struct s_1410365d0_34 *)a2->f0x10_64;
    if (v14 == NULL) {
        return 442;
    }
    if ((this->f0xd9_8 & 8) != 0) {
        if (v14->f0x20_32 + 1 > *(uint32_u *)&g_14abbef44) {
            return 862;
        }
    }
    if (this->f0x250_64 == 0) {
        v13 = sub_1401aea50(v14->f0x10_32, ((struct s_1401aea50_1 *)(v12)));
        if ((uint32_t)v13 != 1) {
            return v13;
        }
    }
    return 1;
}

int32_t sub_141036730(struct s_141036730_0 *a1, struct s_141036730_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_141036730_32 *v1;
    struct s_141036730_33 *v2;
    uint8_t v3, v6;
    struct s_141036730_36 *v4;
    void *v5;
    uint32_t v7, v14;
    struct s_141036730_37 *v8;
    struct s_141036730_38 *v9;
    struct s_141036730_34 *v10;
    struct s_141036730_35 *v11;
    struct s_141036730_39 *v12;
    uint64_t v13;

    if (a3 != 0) {
        v1 = (struct s_141036730_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_141036730_33 *)v1->f0x10a8_64;
        }
        v3 = (uint8_t)sub_144edd090(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1);
        if (v3 != 0 || (int8_t)v2->f0xcb2_8 < 0) {
            v4 = (struct s_141036730_36 *)sub_144edcc30(a1, 0);
            if (v4 != NULL) {
                v5 = (void *)v4->f0x10_64;
                if ((*(uint8_t *)(((char *)(v5)) + 860) & 0x20) == 0 && *(int8_t *)(((char *)(v5)) + 849) >= 0) {
                    if ((uint8_t)sub_143521c80(a1, 0, 0) == 0) {
                        v6 = (uint8_t)sub_1415bba30(a1->f0x9c_32);
                        if ((v3 | v6 | ((*(uint8_t *)(v4->f0x10_64 + 866) & 0x20) == 0)) == 0) {
                            if ((uint8_t)sub_1404f5a40(a1) != 0 && (*(uint8_t *)(v4->f0x10_64 + 873) & 1) == 0) {
                                return 56;
                            }
                        } else if (v6 == 0) {
                            return 56;
                        }
                    }
                }
            }
            if ((int8_t)v2->f0xcb2_8 <= -1) {
                v7 = a1->f0x9c_32;
                if ((uint8_t)sub_1451540e0(v7, 1) != 0) {
                    v8 = (struct s_141036730_37 *)sub_144da6540(v7);
                    if (v8 != NULL) {
                        v9 = (struct s_141036730_38 *)v8->f0x10e8_64;
                        if (v9 != NULL) {
                            if ((uint8_t)sub_14286bfe0(((struct s_1400016d0_33 *)(v9->f0x8_64))) != 0) {
                                return 513;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a4 != 0) {
        if ((uint8_t)sub_140d0cb10(a1, 0, 0) != 0) {
            return 91;
        }
    }
    v10 = (struct s_141036730_34 *)sub_144da6540(a1->f0x9c_32);
    if (v10 == NULL) {
        return 1;
    }
    v11 = (struct s_141036730_35 *)v10->f0x10c8_64;
    if (v11 == NULL) {
        return 1;
    }
    if (v11->f0x15bc_8 != 1) {
        return 1;
    }
    v12 = (struct s_141036730_39 *)sub_144dd0bd0(a2->f0x28_32);
    if (v12 == NULL || v12->f0x30_8 != 3) {
        return 88;
    }
    v13 = sub_144ef6280(v12->f0x9c_32);
    if (v13 != 0) {
        if ((*(uint8_t *)(v13 + 140) & 1) != 0 || (*(uint8_t *)(v13 + 280) & 1) != 0) {
            v14 = 1;
        } else {
            v14 = 88;
        }
        return v14;
    }
    return 88;
}
