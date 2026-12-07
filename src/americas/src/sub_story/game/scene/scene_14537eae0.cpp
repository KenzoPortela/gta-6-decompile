#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537eae0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/audio/audio_1406d7540.h"
#include "americas/src/sub_story/game/scene/scene_1406d7860.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/scene/scene_1416b5d20.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"

uint64_t class_1465ec140::vf4(struct s_14537eaf0_1 *a2)
{
    return sub_14537eaf0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2);
}

uint64_t sub_14537eaf0(struct s_14537eaf0_0 *a1, struct s_14537eaf0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v10, v14, v15, v18, v19, v20, v23, v24, v25, v26;
    void *v2, *v16;
    uint64_t v6, v7, v8, v13, v21, v22;
    struct s_14537eaf0_32 *v9;
    struct s_14537eaf0_33 *v11;
    struct s_14537eaf0_34 *v12;
    uint8_t v17;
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
    v7 = (uint64_t)(v4 >> 4) * 400;
    v8 = v7 + (v4 & 0xf) * 24;
    if (v8 == v6) {
        return v6;
    }
    v9 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v8 + 16)));
    v10 = v3;
    do {
        v11 = (struct s_14537eaf0_33 *)v9->f0x10_64;
        if ((uint8_t)sub_144fc30b0((v7 & 0xffffffffffffff00) | v11->f0x3f_8) == 0) {
            v12 = (struct s_14537eaf0_34 *)a2->f0x20_64;
            v13 = v11->f0x20_64;
            v14 = v11->f0x30_32;
            v15 = v12->f0x20_32;
            v16 = (void *)v12->f0x30_64;
            *(uint64_u *)&local_4c[4] = v13;
            if ((uint8_t)sub_144fc3130(v15, v16, ((void *)(v13)), v14) != 0) {
                v17 = 1;
            } else {
                v17 = (v11->f0x24a_8 & 8) >> 3;
            }
            sub_1452436c0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_4c[4])), local_4c);
            if (v17 == 0 && *(uint32_u *)local_4c == 0) {
                if (v4 != v10) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                        v18 = v4 + 1;
                        if (v10 == v18) {
                            v4 = v10;
                            break;
                        }
                        v4 = v18;
                    }
                }
                sub_1406d7860(a1, v4);
                v2 = (void *)a1->f0x8_64;
                v19 = a1->f0x0_32 << 4;
                if (v4 == v19) {
                    v10 = v4;
                    goto continue_b18;
                }
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v10 = v19;
                        goto continue_b18;
                    }
                    v20 = v4 + 1;
                    if (v19 == v20) {
                        v10 = v19;
                        v4 = v10;
                        goto continue_b18;
                    }
                    v4 = v20;
                }
            }
            sub_14537ee10(((struct class_1465e87d0 *)(v9->f0x10_64)), 1);
            v11 = (struct s_14537eaf0_33 *)v9->f0x10_64;
        }
        v21 = *(uint64_u *)(v11->f0x0_64 + 48);
        if (v21 != (uint64_t)class_1465e8640__vf6) {
            v22 = ((fn_t)v21)(v11);
            v11 = (struct s_14537eaf0_33 *)v9->f0x10_64;
        } else {
            v22 = class_1465e8640__vf6((struct class_1465e8640 *)v11);
        }
        if ((uint8_t)v22 != 0) {
            sub_1401162b0(v11);
            v11 = (struct s_14537eaf0_33 *)v9->f0x10_64;
        }
        if (v11->f0x3e_8 == 0) {
            sub_144fc30d0(((struct s_1403ca990_0 *)(((char *)((void *)v11)) + 12)), a2->f0x14_32, *(uint8_t *)(a2->f0x20_64 + 1394) & 1);
            v11 = (struct s_14537eaf0_33 *)v9->f0x10_64;
        }
        if ((v11->f0x3f_8 & 8) != 0 && v11->f0x1c_32 == 3) {
            if (v4 != v10) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v23 = v4 + 1;
                    if (v10 == v23) {
                        v4 = v10;
                        break;
                    }
                    v4 = v23;
                }
            }
            sub_1406d7860(a1, v4);
            v2 = (void *)a1->f0x8_64;
            v24 = a1->f0x0_32 << 4;
            if (v4 != v24) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v10 = v24;
                        break;
                    }
                    v25 = v4 + 1;
                    if (v24 == v25) {
                        v10 = v24;
                        v4 = v10;
                        break;
                    }
                    v4 = v25;
                }
            } else {
                v10 = v4;
            }
        } else if (v4 == v10) {
            v10 = v4;
        } else {
            for (;;) {
                v26 = v4 + 1;
                if (v26 >= v10) {
                    if (v26 != v10) {
                        v4 = v26;
                        continue;
                    }
                    v4 = v10;
                    break;
                }
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) {
                    v4 = v26;
                    break;
                }
                v4 = v26;
            }
        }
    continue_b18:
        v6 = (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64;
        v7 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v9 = (struct s_14537eaf0_32 *)(v7 + 16);
    } while (v7 != v6);
    return v6;
}

int8_t sub_14537ee10(struct s_14537ee10_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v4;
    uint64_t v3;

    v1 = a1->f0x300_8;
    v2 = v1;
    if ((v1 & 1) == 0 || a2 != 0) {
        v3 = sub_1406d7540(((struct class_1465e86f0 *)(((char *)((void *)a1)) + 592)), ((struct s_1400525e0_35 *)(a1->f0x20_64)));
        v4 = (((uint8_t)v3 << 1) | (a1->f0x300_8 & 0xfc)) + 1;
        a1->f0x300_8 = v4;
        v2 = v4;
    }
    return (v2 & 2) >> 1;
}
