#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145362340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/animation/animation_140682130.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_140901a10.h"
#include "americas/src/sub_story/game/scene/scene_1416b5d20.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"

uint64_t class_1465ec2c0::vf4(struct s_145362350_1 *a2)
{
    return sub_145362350(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2);
}

uint64_t sub_145362350(struct s_145362350_0 *a1, struct s_145362350_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v13, v14, v17, v18, v19, v21, v22, v23, v24;
    void *v2, *v15;
    uint64_t v6, v7, v12, v25;
    struct s_145362350_32 *v8;
    struct s_145362350_33 *v10, *v20;
    struct s_145362350_34 *v11;
    uint8_t v16;
    uint8_t local_4c[12];

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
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
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return v6;
    }
    v8 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v7 + 16)));
    v9 = v3;
    for (;;) {
        v10 = (struct s_145362350_33 *)v8->f0x10_64;
        if ((uint8_t)sub_144fc30b0(((uint64_t)a1 & 0xffffffffffffff00) | v10->f0x3f_8) == 0) {
            v11 = (struct s_145362350_34 *)a2->f0x20_64;
            v12 = v10->f0x20_64;
            v13 = v10->f0x30_32;
            v14 = v11->f0x20_32;
            v15 = (void *)v11->f0x30_64;
            *(uint64_u *)&local_4c[4] = v12;
            if ((uint8_t)sub_144fc3130(v14, v15, ((void *)(v12)), v13) != 0) {
                v16 = 1;
            } else {
                v16 = (v10->f0x24a_8 & 8) >> 3;
            }
            sub_1452436c0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_4c[4])), local_4c);
            if (v16 == 0 && *(uint32_u *)local_4c == 0) {
                if (v4 != v9) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                        v17 = v4 + 1;
                        if (v9 == v17) {
                            v4 = v9;
                            break;
                        }
                        v4 = v17;
                    }
                }
                sub_140901a10(a1, v4);
                v2 = (void *)a1->f0x8_64;
                v18 = a1->f0x0_32 << 4;
                if (v4 != v18) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v9 = v18;
                            break;
                        }
                        v19 = v4 + 1;
                        if (v18 == v19) {
                            v4 = v18;
                            v9 = v18;
                            break;
                        }
                        v4 = v19;
                    }
                } else {
                    v9 = v4;
                }
                goto L_b22;
            }
            sub_140682130(((void *)(v8->f0x10_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v10 = (struct s_145362350_33 *)v8->f0x10_64;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   != 0) {
            sub_1401162b0(((struct class_1465e87d0 *)(v8->f0x10_64)));
        }
        v20 = (struct s_145362350_33 *)v8->f0x10_64;
        if (v20->f0x3e_8 == 0) {
            sub_144fc30d0(((struct s_1403ca990_0 *)(((char *)((void *)v20)) + 12)), a2->f0x14_32, *(uint8_t *)(a2->f0x20_64 + 1394) & 1);
            v20 = (struct s_145362350_33 *)v8->f0x10_64;
        }
        if ((v20->f0x3f_8 & 8) != 0 && v20->f0x1c_32 == 3) {
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v21 = v4 + 1;
                    if (v9 == v21) {
                        v4 = v9;
                        break;
                    }
                    v4 = v21;
                }
            }
            sub_140901a10(a1, v4);
            v2 = (void *)a1->f0x8_64;
            v22 = a1->f0x0_32 << 4;
            if (v4 != v22) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v9 = v22;
                        break;
                    }
                    v23 = v4 + 1;
                    if (v22 == v23) {
                        v9 = v22;
                        v4 = v9;
                        break;
                    }
                    v4 = v23;
                }
            } else {
                v9 = v4;
            }
        } else if (v4 == v9) {
            v9 = v4;
        } else {
            for (;;) {
                v24 = v4 + 1;
                if (v24 >= v9) {
                    if (v24 == v9) break;
                    v4 = v24;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) {
                        v4 = v24;
                        goto L_b22;
                    }
                    v4 = v24;
                }
            }
            v4 = v9;
        }
    L_b22:
        v6 = (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64;
        v25 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v8 = (struct s_145362350_32 *)(v25 + 16);
        if (v25 == v6) break;
    }
    return v6;
}
