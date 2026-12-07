#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df4230.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/animation/animation_141d5e710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145b2b8d0.h"
#include "americas/src/sub_story/game/peds/peds_145b955e0.h"
#include "americas/src/sub_story/game/script/script_145cec9c0.h"
#include "americas/src/sub_story/game/script/script_145ec24a0.h"

void sub_141df4230(struct s_141df4230_0 *a1, struct s_141df4230_1 *a2)
{
    void *v1, *v5, *v6, *v19, *v22, *v25, *v31, *v41, *v45, *v49;
    uint64_t v2, v7, v8, v9, v13, v14, v15, v16, v17, v18, v24, v26, v27, v30, v34, v36, v37, v40, v44,
        v48, v52;
    uint32_t v3, v4, v10, v11, v12, v20, v21, v23, v29, v32, v33, v39, v42, v43, v47, v50, v51;
    struct s_141df4230_32 *v28;
    struct s_141df4230_33 *v35;
    struct s_141df4230_34 *v38;
    struct class_1463245e0 *v46;
    uint8_t local_c8[64];
    uint8_t local_88[8];

    v1 = (void *)a1->f0xc8_64;
    v2 = a1->f0xc4_32;
    sub_145ec24a0(v1, ((char *)(v1)) + (v2 << 2), v2);
    v3 = a1->f0xc4_32;
    if (v3 == 0) {
        if (a1->f0xdc_32 != 0) {
            *(ptr_u *)&local_c8[40] = a1;
            a1->f0xdc_32 = 0;
            v4 = 0;
            v5 = NULL;
            goto L_b36;
        }
    } else {
        v6 = (void *)a1->f0xc8_64;
        v7 = (uint64_t)v3 << 2;
        v8 = 0;
        v9 = 0;
        do {
            *(uint32_u *)local_88 = *(uint32_u *)(((char *)(v6)) + v8);
            v9 = sub_144dd1920(local_88, 4, (uint32_t)v9);
            v8 = v8 + 4;
        } while (v7 != v8);
        v10 = v9 * 9;
        v11 = ((v10 >> 11) ^ v10) * 0x8001;
        if (a1->f0xdc_32 != v11) {
            a1->f0xdc_32 = v11;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
            v12 = a1->f0xc4_32;
            *(ptr_u *)&local_c8[40] = a1;
            if (v12 == 0) {
                v4 = 0;
                goto L_b36;
            }
            v13 = a1->f0xc8_64;
            v14 = (uint64_t)v12 << 2;
            *(uint64_u *)&local_c8[48] = v14;
            *(uint64_u *)&local_c8[56] = v13;
            v15 = 0;
            v4 = 0;
            v16 = v3;
            do {
                v17 = ((uint64_t)(sub_144f1f810(*(uint32_u *)(*(uint64_u *)&local_c8[56] + v15))));
                if (v17 == 0) goto continue_b15;
                v18 = v4;
                if (v4 != (uint32_t)v16) {
                    v19 = v5;
                } else {
                    v16 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                    v19 = (void *)sub_144d9c140(8, v16 << 3);
                    if (v4 != 0) {
                        memcpy(v19, v5, v18 << 3);
                    }
                    if (v5 != NULL) {
                        sub_144d9c130(((uint64_t)(v5)));
                    }
                    v14 = *(uint64_u *)&local_c8[48];
                }
                *(uint64_u *)(((char *)(v19)) + (v18 << 3)) = v17;
                v4 = v4 + 1;
                v5 = v19;
            continue_b15:
                v15 = v15 + 4;
            } while (v14 != v15);
            goto L_b36;
        }
    }
    v20 = a1->f0x4_32;
    if (a2->f0x0_32 >= v20) {
        v21 = v20;
    } else {
        v22 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
        v23 = a2->f0x4_32;
        if (v23 != 0) {
            memcpy(v22, ((void *)(a2->f0x8_64)), (uint64_t)v23 << 2);
        }
        v24 = a2->f0x8_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a2->f0x8_64 = (uint64_t)v22;
        a2->f0x0_32 = v20;
        v21 = a1->f0x4_32;
    }
    if (v21 == 0) {
        return;
    }
    v25 = (void *)a1->f0x8_64;
    v26 = (uint64_t)v21 << 3;
    v27 = 0;
    for (;;) {
        v28 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v25)) + v27)));
        v29 = a2->f0x4_32;
        if (v29 != a2->f0x0_32) {
            v30 = v29;
            v31 = (void *)a2->f0x8_64;
        } else {
            v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
            v31 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
            v33 = a2->f0x4_32;
            if (v33 != 0) {
                memcpy(v31, ((void *)(a2->f0x8_64)), (uint64_t)v33 << 2);
            }
            v34 = a2->f0x8_64;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            a2->f0x8_64 = (uint64_t)v31;
            a2->f0x0_32 = v32;
            v30 = a2->f0x4_32;
        }
        v27 = v27 + 8;
        a2->f0x4_32 = v30 + 1;
        *(uint32_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v30 << 2)) = v28->f0x8_32;
        if (v26 == v27) {
            return;
        }
    }
L_b36:
    sub_145b955e0(((struct s_140196350_32 *)(local_88)), v4, v5);
    v35 = ((struct s_1404184a0_51 *)(*(ptr_u *)&local_c8[40]));
    if (*(uint32_u *)&local_88[4] != 0) {
        v36 = 0;
        do {
            v37 = sub_145cec9c0(((struct s_14025b9a0_37 *)(v35)), v35->f0xdc_32, (uint32_t)v36);
            v38 = (struct s_141df4230_34 *)sub_144f1f810((uint32_t)v37);
            if (v38 != NULL) {
                if (v38->f0x18_64 != 0) {
                    if (v38->f0x10_32 != 0xe5bee8) goto continue_b48;
                    v39 = a2->f0x4_32;
                    if (v39 != a2->f0x0_32) {
                        v40 = v39;
                        v41 = (void *)a2->f0x8_64;
                    } else {
                        v42 = (v39 < 2 ? 1 : v39 >> 1) + v39;
                        v41 = (void *)sub_144d9c140(4, (uint64_t)v42 << 2);
                        v43 = a2->f0x4_32;
                        if (v43 != 0) {
                            memcpy(v41, ((void *)(a2->f0x8_64)), (uint64_t)v43 << 2);
                        }
                        v44 = a2->f0x8_64;
                        if (v44 != 0) {
                            sub_144d9c130(v44);
                        }
                        a2->f0x8_64 = (uint64_t)v41;
                        a2->f0x0_32 = v42;
                        v40 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v40 + 1;
                    *(uint32_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v40 << 2)) = v37;
                    sub_145b2b8d0(((struct s_140a7ac70_2 *)(v35)), v38, 0);
                    v45 = *(ptr_u *)(local_c8 + (v36 << 3) + 72);
                    if (v45 == NULL) goto continue_b48;
                    VCALL(v45, 3)(v45, 1);
                    goto continue_b48;
                }
            }
            v46 = (struct class_1463245e0 *)sub_144f97130(224);
            if (v46 == NULL) goto continue_b48;
            ((struct class_1463245e0 *)(v46))->ctor();
            v47 = a2->f0x4_32;
            if (v47 != a2->f0x0_32) {
                v48 = v47;
                v49 = (void *)a2->f0x8_64;
            } else {
                v50 = (v47 < 2 ? 1 : v47 >> 1) + v47;
                v49 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                v51 = a2->f0x4_32;
                if (v51 != 0) {
                    memcpy(v49, ((void *)(a2->f0x8_64)), (uint64_t)v51 << 2);
                }
                v52 = a2->f0x8_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                a2->f0x8_64 = (uint64_t)v49;
                a2->f0x0_32 = v50;
                v48 = a2->f0x4_32;
            }
            a2->f0x4_32 = v48 + 1;
            *(uint32_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v48 << 2)) = v37;
            v46->f0x10_32 = 0xe5bee8;
            v46->f0x14_32 = v37;
            v46->f0x18_64 = *(uint64_u *)(local_c8 + (v36 << 3) + 72);
            sub_1417aaa90(v46);
            sub_145b2b8d0(((struct s_140a7ac70_2 *)(v35)), v46, 1);
        continue_b48:
            v36 = v36 + 1;
        } while (v36 < *(uint32_u *)&local_88[4]);
    }
    if (v5 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v5)));
    return;
}
