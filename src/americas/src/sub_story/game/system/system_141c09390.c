#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c09390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/system/system_141c09620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

int32_t sub_141c09390(struct s_141c09390_0 *a1, void *a2, struct class_1466e4b68 *a3, struct s_141c09390_3 *a4)
{
    struct s_141c09390_32 *v1, *v11;
    uint32_t v2, v6, v7, v9, v10, v13, v16;
    uint64_t v3, v14, v17, v18, v20;
    struct s_141c09390_33 *v4;
    struct s_141a714c0_1 *v5;
    void *v8;
    uint8_t v12;
    struct s_141a71570_0 *v15;
    struct s_141c09390_34 *v19;
    struct s_1452e2b10_0 *v21;
    uint32_t local_19c;
    uint8_t local_198[308];

    v1 = (struct s_141c09390_32 *)a1->f0x5f0_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x38_8 & 8) == 0) {
        return 0;
    }
    v2 = a3->f0x60_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v5 = NULL;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    v5 = NULL;
                } else {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 == NULL) {
                        v5 = NULL;
                    } else {
                        v5 = v8 + (uint32_t)v3 * v4->f0x8_32;
                        if (*(uint8_t *)((void *)v5 + 48) != 3) {
                            v5 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v5 = NULL;
    }
    sub_141a71a10(local_198, a2, a3);
    v9 = *(uint32_u *)&local_198[304] | 0x400;
    *(uint32_u *)&local_198[304] = v9;
    v10 = (v9 & 0xffffffdf) | ((uint32_t)(uint8_t)sub_141a714c0(a2, v5) << 5);
    *(uint32_u *)&local_198[304] = v10;
    *(uint32_u *)&local_198[304] = (v10 & 0xfffffff7) + ((uint64_t)(uint8_t)sub_14501bbd0(a3->f0x60_32, a3->f0xb0_8) << 3);
    v11 = (struct s_141c09390_32 *)a1->f0x5f0_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        if (v11->f0x11c_32 != 0) {
            v13 = 0;
            goto L_b11;
        }
        v12 = v11->f0x13c_32 != 0;
    }
    v14 = sub_1419c2ab0(v11, a1->f0xa9b_8);
    if (v12 != 0 || (uint8_t)v14 != 0) {
        v13 = 0;
    } else {
        v15 = (struct s_141a71570_0 *)a1->f0x180_64;
        if ((uint8_t)sub_141c09620(v15, v11) != 0) {
            sub_141a71570(v15, &local_19c);
            v16 = local_19c;
            if (v16 == 0) {
                v13 = 0;
            } else {
                v17 = a4->f0x0_64;
                v18 = a4->f0x8_64;
                if (v17 == 0) {
                    v19 = (struct s_141c09390_34 *)((fn_t)v18)(v17);
                } else {
                    v19 = (struct s_141c09390_34 *)((fn_t)v18)(v17);
                }
                if (v19 == NULL) {
                    v13 = 0;
                } else {
                    v19->f0x1e4_8 = 1;
                    v19->f0x18_32 = 1;
                    VCALL(v19, 3)(v19, local_198, v16);
                    if ((uint8_t)sub_1414bfbe0(v19->f0x28_32, v19->f0x30_64) == 0) {
                        v13 = 0;
                    } else {
                        v13 = ((uint64_t)&local_19c & 0xffffffffffffff00) | 1;
                    }
                }
            }
        } else {
            v13 = 0;
        }
    }
L_b11:
    *(ptr_u *)&local_198[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_198[268] = 0;
    v20 = *(uint64_u *)&local_198[272];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_198[264] = 0;
    *(uint64_u *)&local_198[272] = 0;
    v21 = *(ptr_u *)&local_198[256];
    if (v21 != NULL) {
        sub_1452e2b10(v21, *(uint16_u *)&local_198[248]);
    }
    return v13;
}
