#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141739470.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719c0.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/task/ai_141739920.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e370.h"

uint64_t sub_141739470(struct s_141739470_0 *a1, uint32_t a2)
{
    struct s_141739470_32 *v1;
    uint32_t v2;
    struct s_141739470_33 *v3;
    struct s_141739470_34 *v4;
    void *v5;
    uint64_t v6;
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(a1)), a2)));
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    *(ptr_u *)local_38 = v1;
    *(uint32_u *)&local_38[8] = a2;
    v3 = (struct s_141739470_33 *)sub_14552e370(((struct s_1423cba60_33 *)(((char *)((void *)a1)) + 0x30f8)), a2, ((struct s_140040120_33 *)(((char *)((void *)v1)) + 112)), ((struct s_140004ce0_1 *)(local_38)));
    *(ptr_u *)local_48 = v1;
    *(uint32_u *)&local_48[8] = a2;
    v4 = (struct s_141739470_34 *)sub_141739540(((struct s_141739540_0 *)(((char *)((void *)a1)) + 0x3158)), a2, ((struct s_140040120_33 *)(((char *)((void *)v1)) + 160)), ((struct s_140004ce0_1 *)(local_48)));
    v5 = (void *)a1->f0xb0_64;
    v6 = VCALL(v5, 1)(v5, a2, v1);
    if ((v3 == NULL || v3->f0x2c_8 == 3) && (v4 == NULL || v4->f0x2c_8 == 3)) {
        return sub_1404719c0(((void *)(a1->f0xb0_64)));
    }
    return v6;
}

int32_t class_1463d0f20__vf1(uint64_t a1, uint32_t a2)
{
    return sub_141739710(((struct s_140063300_0 *)(*(uint64_u *)&g_14ab7f638)), a2);
}

void *sub_141739540(struct s_141739540_0 *a1, uint32_t a2, struct s_141739540_2 *a3, struct s_141739540_3 *a4)
{
    int32_t v1, v2, v5, v6, v7, v9, v10, v12, v13, v15;
    struct class_1461d1f90 *v3;
    uint64_t v4, v11, v18, v19;
    void *v8, *v14, *v17, *v20;
    uint16_t v16;
    uint32_t local_4c;
    uint8_t local_48[16];

    local_4c = a2;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = a2 & 0x3fffff;
        if (v2 == 0x3fffff) {
            v3 = NULL;
        } else {
            v4 = a1->f0x8_64;
            v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = v1 - 1;
            v8 = (void *)(v4 + ((uint64_t)(((v6 >> 16) ^ v6) & v7) << 4));
            v9 = *(uint32_u *)v8 & 0x3fffff;
            if (v9 != 0x3fffff) {
                v10 = v9;
                for (;;) {
                    v11 = (uint64_t)v8 - v4;
                    if (v2 == v10) break;
                    v8 = (void *)(v4 + ((uint64_t)((uint32_t)((v11 + 16) >> 4) & v7) << 4));
                    v12 = *(uint32_u *)v8 & 0x3fffff;
                    if (v12 == 0x3fffff) {
                        v3 = NULL;
                        goto L_b2;
                    }
                    v10 = v12;
                }
                v13 = v11 >> 4;
                if (v1 == (uint32_t)(v11 >> 4)) {
                    v3 = NULL;
                } else {
                    for (;;) {
                        v14 = (void *)(v4 + ((uint64_t)v13 << 4));
                        if ((~*(uint32_u *)v14 & 0x3fffff) != 0) break;
                        v15 = v13 + 1;
                        if (v1 == v15) {
                            v3 = NULL;
                            goto L_b2;
                        }
                        v13 = v15;
                    }
                    if (v13 == v1) {
                        v3 = NULL;
                    } else {
                        v3 = ((struct class_1461d1f90 *)(*(ptr_u *)(((char *)(v14)) + 8)));
                    }
                }
            } else {
                v3 = NULL;
            }
        }
    } else {
        v3 = NULL;
    }
L_b2:
    if (__builtin_expect(!!(a3 == NULL || v3 != NULL), 1)) {
        return (void *)v3;
    }
    v16 = a3->f0x8_16;
    if (v16 != 0) {
        v17 = (void *)a3->f0x0_64;
        v18 = (uint32_t)v16 << 4;
        v19 = 0;
        while (*(uint8_t *)(((char *)(v17)) + v19 + 12) != 0) {
            v19 = v19 + 16;
            if (v18 == v19) {
                return NULL;
            }
        }
        v3 = (struct class_1461d1f90 *)sub_1423c8b50();
        if (v3 != NULL) {
            v20 = (void *)a4->f0x0_64;
            ((struct class_1461d1f98 *)((struct class_1461d1f98 *)v3))->ctor(v20, ((struct s_140040120_33 *)(((char *)(v20)) + 160)), a4->f0x8_32);
            v3->vt = ((struct class_1461d1f90_vtbl *)((void *)&g_1461d1f90));
        }
        sub_1423c91d0(a1, ((struct s_1423c91d0_1 *)(local_48)), ((struct s_140057970_32 *)(&local_4c)));
        *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v3;
        sub_1423c8520(((struct s_1423c8520_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1423c8520_1 *)(v3)));
    } else {
        v3 = NULL;
    }
    return (void *)v3;
}

int32_t sub_141739710(struct s_141739710_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v13, *v19, *v24, *v30;
    uint32_t v2, v3, v7, v8, v9, v10, v16, v17, v18, v20, v22, v23, v26, v27, v28, v29, v31;
    bool v4;
    uint64_t v6, v11, v12;
    struct s_141739710_32 *v14;
    struct s_141739710_33 *v15;
    uint128_t v21, v25;

    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint32_t)a2 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        v5 = v1;
        v6 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            v7 = *(uint32_u *)v5 & 0x3fffff;
            if ((uint8_t)(v7 == 0x3fffff ? (uint32_t)(v3 == 0x3fffff) : (uint32_t)((v3 == v7) & v4)) == 0) goto continue_141739781;
            if ((uint32_t)(((uint64_t)v5 - (uint64_t)v1) >> 2) * 0xaaaaaaab == -1) break;
            return v2;
        continue_141739781:
            v5 = ((char *)(v5)) + 12;
            v6 = v6 - 12;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v2 == a1->f0xe0_32), 0)) {
        v8 = v2 >> 1;
        v9 = (v2 > 1 ? v8 : 1) + v2;
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3), (uint8_t)v8);
        v10 = a1->f0xe4_32;
        if (v10 != 0) {
            memcpy(v1, ((void *)(a1->f0xe8_64)), ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
        }
        v11 = a1->f0xe8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0xe8_64 = (uint64_t)v1;
        a1->f0xe0_32 = v9;
        v12 = a1->f0xe4_32;
        a2 = (uint32_t)a2;
    } else {
        v12 = v2;
    }
    a1->f0xe4_32 = (uint32_t)v12 + 1;
    v13 = ((char *)(v1)) + v12 * 12;
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(((char *)(v13)) + 4) = (uint32_t)sub_141739920((uint32_t)a2);
    v14 = (struct s_141739710_32 *)sub_14003b530(((struct class_146306520 *)(&g_1493f3668)), (uint32_t)a2);
    v15 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14800a0f0));
    v16 = v15->f0x48_32;
    if (v16 == 0) {
        v17 = 0;
        *(uint8_t *)(((char *)(v13)) + 8) = v17;
        return v17;
    }
    v18 = v14->f0x8_32;
    v19 = (void *)v15->f0x50_64;
    v20 = v16 - 1;
    v21 = (uint8_t)v18 & 0x7f;
    v22 = v18 >> 7;
    for (;;) {
        v23 = v22 & v20;
        v24 = ((char *)(v19)) + (uint64_t)v23 * 144;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = (uint16_t)v26;
            do {
                v28 = ctz32(v27);
                if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 16) != v18) goto continue_141739828;
                v29 = (v23 << 4) | v28;
                if (v29 == -1) {
                    v17 = 0;
                    *(uint8_t *)(((char *)(v13)) + 8) = v17;
                    return v17;
                }
                v30 = ((char *)(v19)) + (uint64_t)(v29 >> 4) * 144;
                v17 = ((uint64_t)v30 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v30)) + ((uint64_t)(v28 & 0xf) << 3) + 21);
                *(uint8_t *)(((char *)(v13)) + 8) = v17;
                return v17;
            continue_141739828:
                v31 = (v27 - 1) & v27;
                v27 = v31;
            } while (v27 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    v17 = 0;
    *(uint8_t *)(((char *)(v13)) + 8) = v17;
    return v17;
}
