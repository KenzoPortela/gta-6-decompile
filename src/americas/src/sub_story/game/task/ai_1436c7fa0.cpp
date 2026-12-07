#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c7fa0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_140d2e5b0.h"
#include "americas/src/sub_story/game/task/ai_140d2e600.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e660.h"
#include "americas/src/sub_story/game/task/ai_1412f5f80.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_1428408c0.h"
#include "americas/src/sub_story/game/task/ai_1428408d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6510.h"
#include "americas/src/sub_story/game/task/ai_143693510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_146497840::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1, v5, v7, v8, v12, v15;
    struct s_1436c7fa0_32 *v2;
    struct s_1436c7fa0_33 *v3;
    void *v4;
    int64_t v6;
    uint8_t v9, v13, v14;
    struct s_144f01450_0 *v10;
    struct s_1436c7fa0_34 *v11;
    uint8_t local_2a[2];

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436c7fa0_32 *)a2->f0x38_64;
    if (v2 == NULL) {
        v1 = 55;
    } else {
        v3 = (struct s_1436c7fa0_33 *)a2->f0x0_64;
        v4 = (void *)sub_1450ab0d0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = VCALL(v4, 1)(v4);
            v6 = sub_142ee6510((uint32_t)v5, 0x96f2de61);
            if (v6 < (int32_t)sub_142ee5d10(0xb447790)) {
                return 629;
            }
            v3 = (struct s_1436c7fa0_33 *)a2->f0x0_64;
            v2 = (struct s_1436c7fa0_32 *)a2->f0x38_64;
        }
        v7 = sub_1428408c0(v3, v2);
        v8 = sub_140d2e600(v2, v3);
        v9 = (uint8_t)sub_140d2e5b0(v3, v2);
        if (((uint8_t)v7 | v9) != 1) {
            if (((uint8_t)sub_140d2e660(v2, v3) | (uint8_t)v8) != 1) {
                v10 = (struct s_144f01450_0 *)sub_144f013e0(v2->f0x9c_32);
                if (v10 != NULL) {
                    sub_140133280(local_2a, 1, 1);
                    v11 = (struct s_1436c7fa0_34 *)sub_144f01450(v10);
                    if (v11 != NULL) {
                        v12 = ((uint64_t)(sub_144f200a0(v11->f0x68_32)));
                        if (v12 == a2->f0x0_64 && (v11->f0x12db_8 & 4) != 0) {
                            sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
                            return 379;
                        }
                    }
                    sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
                    v3 = (struct s_1436c7fa0_33 *)a2->f0x0_64;
                    v2 = (struct s_1436c7fa0_32 *)a2->f0x38_64;
                }
                v1 = sub_14223a6d0(((struct s_1400016d0_33 *)(v3)), ((struct s_1400016d0_33 *)(v2)));
                if ((uint32_t)v1 != 1) {
                    return v1;
                }
                v13 = a2->f0x72_8;
                if ((v13 & 2) == 0) {
                    return 85;
                }
                if ((v13 & 8) == 0) {
                    return 86;
                }
                v14 = a2->f0x71_8;
                if ((v14 & 2) == 0) {
                    return 84;
                }
                if ((v14 & 8) == 0) {
                    if ((a2->f0x70_8 & 8) == 0) {
                        return 16;
                    }
                }
                v15 = sub_144ef6280(*(uint32_u *)(a2->f0x0_64 + 156));
                if (v15 != 0) {
                    if ((*(uint8_t *)(v15 + 105) & 1) != 0 || (*(uint8_t *)(v15 + 245) & 1) != 0) {
                        return 267;
                    }
                }
                return 1;
            }
            if ((uint8_t)v8 == 0) {
                return 125;
            }
        } else if (v9 == 0) {
            return 125;
        }
        sub_1428408d0(((struct s_1400016d0_33 *)(v3)), v2);
        v1 = 125;
    }
    return v1;
}
