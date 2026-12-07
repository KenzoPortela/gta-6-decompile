#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fe770.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_140fa2b00.h"
#include "americas/src/sub_story/game/scene/scene_1416b5d20.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcc10.h"

uint64_t class_1465ec240::vf4(struct s_1453fe780_1 *a2)
{
    return sub_1453fe780(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2);
}

uint64_t sub_1453fe780(struct s_1453fe780_0 *a1, struct s_1453fe780_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v14, v16, v17, v19, v21, v22, v23;
    void *v2;
    uint64_t v6, v7, v24;
    struct s_1453fe780_32 *v8;
    struct s_1453fe780_33 *v10, *v18;
    struct s_1453fe780_34 *v11;
    struct s_144da64b0_0 *v12;
    uint8_t v13;
    struct s_1453fe780_35 *v15;
    struct s_1453fe780_36 *v20;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return v6;
    }
    local_50 = (uint64_t)a1;
    v8 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v7 + 16)));
    v9 = v3;
    for (;;) {
        v10 = (struct s_1453fe780_33 *)v8->f0x10_64;
        if ((uint8_t)sub_144fc30b0(((uint64_t)a1 & 0xffffffffffffff00) | v10->f0x3f_8) == 0) {
            v11 = (struct s_1453fe780_34 *)a2->f0x20_64;
            v12 = (struct s_144da64b0_0 *)v10->f0x20_64;
            if ((uint8_t)sub_144fc3130(v11->f0x20_32, ((void *)(v11->f0x30_64)), v12, v10->f0x30_32) != 0) {
                v13 = 1;
            } else {
                v13 = (v10->f0x24a_8 & 8) >> 3;
            }
            sub_1452436c0(v12, &local_44);
            if (v13 == 0 && local_44 == 0) {
                if (v4 != v9) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                        v14 = v4 + 1;
                        if (v9 == v14) {
                            v4 = v9;
                            break;
                        }
                        v4 = v14;
                    }
                }
                v15 = (struct s_1453fe780_35 *)local_50;
                sub_1456dcc10(v15, v4);
                v2 = (void *)v15->f0x8_64;
                v16 = v15->f0x0_32 << 4;
                if (v4 == v16) {
                    v9 = v4;
                    goto L_b25;
                }
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v9 = v16;
                        goto L_b25;
                    }
                    v17 = v4 + 1;
                    if (v16 == v17) {
                        v9 = v16;
                        v4 = v9;
                        goto L_b25;
                    }
                    v4 = v17;
                }
            }
            sub_1443927e0(((struct s_1408065c0_38 *)(v8->f0x10_64)), 1);
            v10 = (struct s_1453fe780_33 *)v8->f0x10_64;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   != 0) {
            sub_1401162b0(((struct class_1465e87d0 *)(v8->f0x10_64)));
        }
        v18 = (struct s_1453fe780_33 *)v8->f0x10_64;
        if (v18->f0x3e_8 == 0) {
            sub_144fc30d0(((struct s_1403ca990_0 *)(((char *)((void *)v18)) + 12)), a2->f0x14_32, *(uint8_t *)(a2->f0x20_64 + 1394) & 1);
            v18 = (struct s_1453fe780_33 *)v8->f0x10_64;
        }
        if ((v18->f0x3f_8 & 8) != 0 && v18->f0x1c_32 == 3) {
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v19 = v4 + 1;
                    if (v9 == v19) {
                        v4 = v9;
                        break;
                    }
                    v4 = v19;
                }
            }
            v20 = (struct s_1453fe780_36 *)local_50;
            sub_1456dcc10(v20, v4);
            v2 = (void *)v20->f0x8_64;
            v21 = v20->f0x0_32 << 4;
            if (v4 != v21) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v9 = v21;
                        break;
                    }
                    v22 = v4 + 1;
                    if (v21 == v22) {
                        v9 = v21;
                        v4 = v9;
                        break;
                    }
                    v4 = v22;
                }
            } else {
                v9 = v4;
            }
        } else if (v4 == v9) {
            v9 = v4;
        } else {
            for (;;) {
                v23 = v4 + 1;
                if (v23 >= v9) {
                    if (v23 == v9) break;
                    v4 = v23;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                        v4 = v23;
                        goto L_b25;
                    }
                    v4 = v23;
                }
            }
            v4 = v9;
        }
    L_b25:
        a1 = (struct s_1453fe780_0 *)local_50;
        v24 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v8 = (struct s_1453fe780_32 *)(v24 + 16);
        v6 = (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64;
        if (v24 == v6) break;
    }
    return v6;
}
