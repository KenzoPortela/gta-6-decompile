#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/animation/animation_143c42f40.h"
#include "americas/src/sub_story/game/animation/animation_143c435a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c438c0.h"
#include "americas/src/sub_story/game/task/ai_143c43a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4bc90.h"

uint64_t class_1466fe7f0::vf16()
{
    void *v1, *v2;
    struct s_14062a410_0 *v3;
    uint64_t local_20;

    if (this->f0x98_32 != 0) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)));
        sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)));
    }
    sub_145a4b800(this);
    if (this->f0xa4_8 == 1) {
        v1 = ((char *)((void *)this)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        sub_141191450(((struct s_141191450_0 *)(local_20)), this);
        this->f0xa4_8 = 0;
    }
    v2 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
        v3 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_20);
        v3 = (struct s_14062a410_0 *)local_20;
    }
    return ((uint64_t)(sub_14062a3f0(this, v3)));
}

void sub_145a4b800(struct class_1466fe7f0 *a1)
{
    uint64_t local_18;

    if (a1->f0xa5_8 == 1) {
        sub_145227d40(((struct class_1463cda20 *)(a1->f0x48_64)), &local_18);
        sub_145a4b850(((struct s_14004cb50_0 *)(local_18 + 768)), ((struct class_14671af50 *)(a1)));
        a1->f0xa5_8 = 0;
    }
    return;
}

void sub_145a4b850(struct s_145a4b850_0 *a1, struct class_14671af50 *a2)
{
    int32_t v1;
    void *v2, *v5;
    uint64_t v3;
    int64_t v4;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = (uint64_t)(uint32_t)v1 * 1512;
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v5 = (void *)(a1->f0x10_64 + v3);
        sub_145a4b9e0(((struct s_14004cb50_0 *)(v5)), a2);
        if (*(uint32_u *)(((char *)(v5)) + 12) == 0) {
            sub_145a4b8c0(((struct s_140003fc0_0 *)(v2)), ((void *)(a1->f0x10_64 + v3)));
        }
        if (v4 > 1) {
            v3 = v3 - 1512;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_145a4b8c0(struct s_145a4b8c0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_143c42f40_1 *v4;
    uint32_t v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 * 1512 + (uint64_t)v2;
    if ((uint64_t)a2 + 1512 != v3) {
        v4 = ((struct s_143c42f40_0 *)(((char *)(a2)) + 1520));
        for (;;) {
            *(uint32_u *)(((char *)((void *)v4)) - 1520) = *(uint32_u *)(((char *)((void *)v4)) - 8);
            sub_143c435a0(((struct s_143c42f40_0 *)(((char *)((void *)v4)) - 1512)), v4);
            if ((uint64_t)v4 + 1504 != v3) {
                v4 = ((struct s_143c42f40_0 *)(((char *)((void *)v4)) + 1512));
            } else {
                break;
            }
        }
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    sub_145a4b960(((struct s_145a4b960_0 *)(((char *)(v2)) + (uint64_t)v5 * 1512 + 8)));
    return;
}

void sub_145a4b960(struct s_145a4b960_0 *a1)
{
    struct s_145a4bc90_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_145a4bc90_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 744;
        do {
            sub_145a4bc90(v1);
            v1 = ((struct s_145a4bc90_0 *)(((char *)((void *)v1)) + 744));
            v3 = v3 - 744;
        } while (v3 != 0);
        v1 = (struct s_145a4bc90_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 2;
    a1->f0x8_64 = 0;
    return;
}

void sub_145a4b9e0(struct s_145a4b9e0_0 *a1, struct class_14671af50 *a2)
{
    int32_t v1, v8, v18;
    void *v2, *v6, *v14, *v17, *v19, *v22, *v23;
    int64_t v3, v13, v16, v21;
    uint64_t v4, v5, v9, v10, v12, v20, v24;
    uint32_t v7, v11, v15;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = (uint32_t)v1;
    for (;;) {
        v4 = v3 * 744;
        v5 = a1->f0x10_64 + v4;
        v6 = (void *)(v5 + 12);
        v7 = *(uint32_u *)v6;
        v8 = v7 - 1;
        if (v8 > -1) {
            v9 = (uint64_t)(uint32_t)v8 << 4;
            v10 = v9 + 16;
            v11 = v7;
            v12 = v9 ^ 0xfffffffffffffff0;
            v13 = (uint64_t)(uint32_t)v8 + 1;
            for (;;) {
                v14 = (void *)(*(uint64_u *)(v5 + 16) + v10);
                if (*(uint64_u *)(((char *)(v14)) - 8) == (uint64_t)a2) {
                    memmove(((char *)(v14)) - 16, v14, ((uint64_t)v11 << 4) + v12);
                    v15 = *(uint32_u *)v6 - 1;
                    *(uint32_u *)v6 = v15;
                    v11 = v15;
                }
                v10 = v10 - 16;
                v12 = v12 + 16;
                v16 = v13 - 1;
                if (v13 < 2) break;
                v13 = v16;
            }
        }
        v17 = (void *)(v5 + 156);
        v18 = *(uint32_u *)v17 - 1;
        if (v18 >= 0) {
            v19 = (void *)(v5 + 152);
            v20 = (uint64_t)(uint32_t)v18 << 5;
            v21 = (uint64_t)(uint32_t)v18 + 1;
            for (;;) {
                v22 = (void *)(*(uint64_u *)(v5 + 160) + v20);
                if (*(uint64_u *)(((char *)(v22)) + 24) == (uint64_t)a2) {
                    sub_145a4bb40(((struct s_1400095e0_32 *)(v19)), v22);
                }
                if (v21 > 1) {
                    v20 = v20 - 32;
                    v21 = v21 - 1;
                } else {
                    break;
                }
            }
        }
        v23 = (void *)(v5 + 728);
        v24 = *(uint64_u *)v23;
        if (v24 == (uint64_t)a2) {
            *(uint64_u *)v23 = 0;
            *(uint32_u *)(v5 + 720) = 0;
            v24 = 0;
        }
        if (*(uint32_u *)v6 == 0 && *(uint32_u *)v17 == 0 && *(uint32_u *)(v5 + 684) == 0 && (v24 == 0 || *(uint32_u *)(v5 + 720) == 0)) {
            sub_145a4bc00(((struct s_143c42f40_0 *)(v2)), ((struct s_14023e6f0_37 *)(v4 + a1->f0x10_64)));
        }
        if (v3 > 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_145a4bb40(struct s_145a4bb40_0 *a1, void *a2)
{
    uint64_t v1, v3, v8;
    void *v2, *v6, *v7;
    struct s_145a4bb40_32 *v4;
    uint32_t v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = (v1 << 5) + (uint64_t)v2;
    if ((uint64_t)a2 + 32 != v3) {
        v4 = ((struct s_140001830_35 *)(((char *)(a2)) + 40));
        for (;;) {
            *(uint32_u *)(((char *)((void *)v4)) - 40) = *(uint32_u *)(((char *)((void *)v4)) - 8);
            sub_143c43a70(((struct s_140058f30_0 *)(((char *)((void *)v4)) - 32)), ((struct s_140058f30_0 *)(v4)));
            *(uint64_u *)(((char *)((void *)v4)) - 16) = v4->f0x10_64;
            if ((uint64_t)v4 + 24 != v3) {
                v4 = ((struct s_140001830_35 *)(((char *)((void *)v4)) + 32));
            } else {
                break;
            }
        }
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    v6 = ((char *)(v2)) + ((uint64_t)v5 << 5);
    *(uint32_u *)(((char *)(v6)) + 12) = 0;
    v7 = ((char *)(v6)) + 16;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)(((char *)(v6)) + 8) = 0;
    *(uint64_u *)v7 = 0;
    return;
}

void sub_145a4bc00(struct s_145a4bc00_0 *a1, struct s_143c438c0_0 *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_143c438c0_0 *v4;
    uint32_t v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 * 744 + (uint64_t)v2;
    if ((uint64_t)a2 + 744 != v3) {
        for (;;) {
            v4 = ((struct s_14023e6f0_37 *)(((char *)((void *)a2)) + 744));
            sub_143c438c0(a2, v4);
            if ((uint64_t)a2 + 1488 != v3) {
                a2 = v4;
            } else {
                break;
            }
        }
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    sub_145a4bc90(((struct s_145a4bc90_0 *)(((char *)(v2)) + (uint64_t)v5 * 744)));
    return;
}
