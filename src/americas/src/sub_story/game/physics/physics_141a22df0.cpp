#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141a22df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/renderer/renderer_142012d30.h"
#include "americas/src/sub_story/game/physics/physics_14269dde0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_141a22df0(struct s_141a22df0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v8, v10, v12, v17, v18, v20, v21;
    struct s_141a23020_0 *v2;
    struct s_141a22df0_33 *v4;
    uint8_t v5;
    struct s_141a22df0_34 *v6;
    uint32_t v7, v9, v16, v19;
    void *v11, *v13, *v14;
    struct s_141a22df0_35 *v15;
    uint8_t local_88[72];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x8_64;
    v2 = ((struct s_141a23020_0 *)(*(ptr_u *)(sub_144e98af0(v1) + 368)));
    v3 = sub_144e98ae0(((struct s_140007c20_0 *)(v2)));
    v4 = (struct s_141a22df0_33 *)sub_144e34680(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    v5 = 1;
    if (v4 == NULL || v3 == 0) {
        return v5;
    }
    v6 = (struct s_141a22df0_34 *)v4->f0x10_64;
    if (v6 == NULL) {
        return v5;
    }
    v7 = v6->f0xc_32;
    *(uint64_u *)&local_88[64] = v3;
    if (v7 == 0) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (uint64_t)v7 << 4;
        __chkstk();
        v8 = (uint64_t)local_88 - v10;
        if (v7 == 1) {
            v9 = 0;
        } else {
            v11 = (void *)v6->f0x10_64;
            *(ptr_u *)&local_88[56] = a1;
            v12 = 1;
            v9 = 0;
            do {
                v13 = ((char *)(v11)) + (v12 << 3);
                v14 = *(ptr_u *)v13;
                if (*(uint8_t *)(((char *)(v14)) + 150) != 1) goto continue_b15;
                if ((*(uint8_t *)(((char *)(v14)) + 110) & 1) != 0 || *(uint8_t *)(((char *)(v14)) + 109) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v14)) + 108) & 0xf) - 3) > 1) {
                    if ((*(uint8_t *)(((char *)(v14)) + 78) & 1) != 0 || *(uint8_t *)(((char *)(v14)) + 77) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v14)) + 76) & 0xf) - 3) > 1) {
                        if ((*(uint8_t *)(((char *)(v14)) + 46) & 1) != 0 || *(uint8_t *)(((char *)(v14)) + 45) < 240 || (uint8_t)((*(uint8_t *)(((char *)(v14)) + 44) & 0xf) - 3) > 1) goto continue_b15;
                        v15 = ((struct s_140003730_35 *)(((char *)(v14)) + 16));
                    } else {
                        v15 = ((struct s_140003730_35 *)(((char *)(v14)) + 48));
                    }
                } else {
                    v15 = ((struct s_140003730_35 *)(((char *)(v14)) + 80));
                }
                v16 = v15->f0x18_32;
                if ((~v16 & 0x3fffff) == 0) goto continue_b15;
                v17 = sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v16);
                if (v17 == 0) goto continue_b15;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    v19 = *(uint32_u *)(*(uint64_u *)v13 + 124);
                    v20 = v8 + ((uint64_t)v9 << 4);
                    *(uint64_u *)v20 = v18;
                    *(uint32_u *)(v20 + 8) = v19;
                    v9 = v9 + 1;
                }
            continue_b15:
                v12 = v12 + 1;
            } while (v7 != v12);
            a1 = ((struct s_140007210_32 *)(*(ptr_u *)&local_88[56]));
        }
    }
    sub_141a23020(v2, ((void *)(v8)), v9);
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_88))->ctor_92();
    if ((uint8_t)sub_144e681a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), ((struct s_144e68240_1 *)(local_88))) != 0) {
        if ((uint8_t)sub_142012d30(((void *)(*(uint64_u *)&local_88[32]))) != 0) {
            v21 = (uint64_t)a1 + (int32_t)sub_1447f4a10(((struct s_140238170_36 *)(*(uint64_u *)(*(uint64_u *)&local_88[64] + 120))), 0) + 648;
            *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfe;
        }
    }
    return 0;
}

void sub_141a23020(struct s_141a23020_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v9;
    void *v3, *v8;
    int32_t v4;
    struct s_141a23020_32 *v5;
    struct s_141a23020_33 *v6;
    struct s_141a23020_34 *v7;
    int16_t v10;

    if (a3 == 0) {
        return;
    }
    v1 = (uint64_t)a3 << 4;
    v2 = 0;
    do {
        v3 = ((char *)(a2)) + v2;
        v4 = *(uint32_u *)(((char *)(v3)) + 8);
        if (v4 == 0 || v4 >= (int32_t)a1->f0x1c4_32) goto continue_b16;
        v5 = ((struct s_141a23020_32 *)(*(ptr_u *)v3));
        v6 = (struct s_141a23020_33 *)v5->f0x18_64;
        if (v6 != NULL && (v6->f0x100_8 & 4) != 0 && v6->f0x18_64 != 0) goto continue_b16;
        v7 = (struct s_141a23020_34 *)v5->f0xa0_64;
        if (v7 == NULL) goto continue_b16;
        if ((v7->f0x2_8 & 2) == 0) goto continue_b16;
        v8 = (void *)v7->f0x138_64;
        if (v8 == NULL) goto continue_b16;
        if (*(uint16_u *)v8 == 0xffff) goto continue_b16;
        v9 = a1->f0x1c8_64 + (uint64_t)(uint32_t)v4 * 6;
        if ((*(uint8_t *)(v9 + 4) & 1) == 0) goto continue_b16;
        v10 = *(uint16_u *)(v9 + 2);
        if (v10 == -1) goto continue_b16;
        if (*(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)v10 << 1)) == 0xffff) goto continue_b16;
        if (sub_141a23110(a1->f0x134_32, ((void *)(a1->f0x138_64)), v7) == 0) {
            sub_141a23140(a1, v5, (uint32_t)v4);
        }
    continue_b16:
        v2 = v2 + 16;
    } while (v1 != v2);
    return;
}

uint64_t sub_141a23110(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_141a23110_32 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            if (v3->f0x18_64 == (uint64_t)a3) {
                return (uint64_t)v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return 0;
}

void sub_141a23140(struct s_141a23140_0 *a1, struct s_14269dde0_2 *a2, uint32_t a3)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    void *v4;

    v1 = sub_14269dde0(((struct s_142699940_0 *)(*(uint64_u *)&g_149095be0)), ((struct s_14002cd70_0 *)(a1->f0x100_64)), a2, a3);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x134_32;
    if (v2 != a1->f0x130_32) {
        v3 = v2;
        v4 = (void *)a1->f0x138_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x134_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x138_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x138_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x138_64 = (uint64_t)v4;
        a1->f0x130_32 = v5;
        v3 = a1->f0x134_32;
    }
    a1->f0x134_32 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return;
}
