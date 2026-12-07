#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5f800.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e92a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/writeExternal.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d2d150.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_1452a0210.h"
#include "americas/src/sub_story/game/animation/animation_145a5fcd0.h"

uint64_t class_14672f150::vf0(uint64_t a2, uint64_t a3)
{
    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf0(a2, a3);
    return sub_145a5f840(a2, this->f0x40_8, ((char *)((void *)this)) + 72, a3);
}

uint64_t sub_145a5f840(uint64_t a1, uint8_t a2, void *a3, uint64_t a4)
{
    struct s_145a5f840_32 *v1;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v12, v13, v17, v28, v29, v30, v31, v33, v34, v35, v36, v40;
    struct s_145a5f840_34 *v5;
    void *v7, *v23, *v27, *v38, *v39, *v43, *v44;
    uint32_t v11, v37, v41, v42, v45;
    struct class_14663bde0 *v14;
    struct class_14674aaf0 *v15;
    struct s_145a5f840_36 *v16;
    struct s_145a5f840_37 *v18;
    struct s_14503e5b0_0 *v19;
    struct s_14503e5c0_0 *v20;
    struct s_145a5f840_43 *v21;
    struct s_14503e5c0_0 *v22;
    struct class_14674aaf0 *v24;
    struct s_145a5f840_38 *v25;
    struct s_14503e5c0_0 *v26;
    struct s_145a5f840_33 *v32;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_94[20];
    uint8_t local_80[40];

    local_a8 = a1;
    v1 = ((struct s_1445ec090_40 *)(*(ptr_u *)a3));
    if (((a4 != (uint64_t)sub_1452a0210) | (a2 ^ 1)) == 0) {
        local_a0 = (uint64_t)a3;
        *(ptr_u *)&local_94[12] = v1;
        v2 = v1->f0x10_64;
        *(ptr_u *)local_80 = ((char *)((void *)v1)) + 64;
        *(uint64_u *)&local_80[8] = (int64_t)(v2 - (uint64_t)&v1->f0x40_64) >> 3;
        *(uint64_u *)&local_80[16] = 0;
        *(uint64_u *)&local_80[32] = v1->f0x40_64;
        sub_145a5fcd0(((struct s_1445e9400_0 *)(local_80)));
        v3 = *(uint64_u *)&local_80[8];
        v4 = *(uint64_u *)&local_80[16];
        if (v4 < v3) {
            do {
                v5 = ((struct s_140096f50_126 *)(*(ptr_u *)&local_94[12]));
                v6 = v4 << 11;
                v7 = (void *)v5->f0x20_64;
                v8 = *(uint64_u *)&local_80[24] << 5;
                v9 = v8 + ((uint64_t)v7 + v6);
                if ((*(uint8_t *)(v9 + 1) & 2) != 0) {
                    if (*(uint64_u *)(*(uint64_u *)(v9 + 8) + 8) == 0) {
                        v10 = v8 + (v5->f0x28_64 + v6);
                        v11 = *(uint32_u *)v10 & 0x1f;
                        if (v11 > 12) {
                            v12 = 24;
                        } else {
                            if (v11 != 12) {
                                sub_144d2d150(((struct s_141b67370_32 *)(*(uint64_u *)local_a0)), ((struct s_141a1b740_2 *)(((char *)(v7)) + (v6 + v8))));
                                goto L_b26;
                            }
                            v12 = 16;
                        }
                        v13 = *(uint64_u *)(v10 + v12);
                        *(uint64_u *)&local_94[4] = v13;
                        if (v13 == 0) {
                            sub_144d2d150(((struct s_141b67370_32 *)(*(uint64_u *)local_a0)), ((struct s_141a1b740_2 *)(((char *)(v7)) + (v6 + v8))));
                        } else {
                            v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            *(uint32_u *)local_94 = 328;
                            v15 = (struct class_14674aaf0 *)v14->vt->vf14__purecall(v14, local_a0, 40, local_94);
                            v16 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_94[4]));
                            v15->f0x8_64 = 1;
                            v15->vt = ((struct class_14674aaf0_vtbl *)((void *)&g_14674aaf0));
                            *(uint128_u *)(((char *)((void *)v15)) + 16) = 0;
                            v15->f0x20_64 = 0;
                            v16->f0x8_32 = (v16->f0x8_32 + 1) & 0x8fffffff;
                            sub_140a86af0(((char *)((void *)v15)) + 24);
                            v17 = *(uint64_u *)&local_94[4];
                            v18 = (struct s_145a5f840_37 *)local_a8;
                            local_b0 = (uint64_t)v15;
                            v15->f0x18_64 = v17;
                            v19 = (struct s_14503e5b0_0 *)v18->f0x98_64;
                            if (v19 == NULL) {
                                sub_14503e5b0(((struct class_146568df0 *)(local_b0)));
                                v20 = ((struct class_146568df0 *)(*(ptr_u *)(local_a8 + 152)));
                                if (v20 != NULL) {
                                    sub_14503e5c0(v20);
                                }
                                v21 = (struct s_145a5f840_43 *)local_b0;
                                *(ptr_u *)(local_a8 + 152) = v21;
                                v22 = (struct s_14503e5c0_0 *)v21->f0x20_64;
                                if (v22 != NULL) {
                                    sub_14503e5c0(v22);
                                }
                                *(uint64_u *)(local_b0 + 32) = 0;
                                sub_14503e5c0(((struct class_146568df0 *)(local_b0)));
                                v23 = (void *)v5->f0x20_64;
                                sub_144d2d150(((struct s_141b67370_32 *)(*(uint64_u *)local_a0)), ((struct s_141a1b740_2 *)(((char *)(v23)) + (v6 + v8))));
                            } else {
                                sub_14503e5b0(v19);
                                v24 = ((struct class_14674aaf0 *)(*(ptr_u *)(local_b0 + 32)));
                                if (v24 != NULL) {
                                    sub_14503e5c0(((struct class_146568df0 *)(v24)));
                                }
                                v25 = (struct s_145a5f840_38 *)local_b0;
                                v25->f0x20_64 = (uint64_t)v19;
                                sub_14503e5b0(v25);
                                v26 = ((struct class_146568df0 *)(*(ptr_u *)(local_a8 + 152)));
                                if (v26 != NULL) {
                                    sub_14503e5c0(v26);
                                }
                                *(uint64_u *)(local_a8 + 152) = local_b0;
                                sub_14503e5c0(((struct class_146568df0 *)(local_b0)));
                                v27 = (void *)v5->f0x20_64;
                                sub_144d2d150(((struct s_141b67370_32 *)(*(uint64_u *)local_a0)), ((struct s_141a1b740_2 *)(((char *)(v27)) + (v6 + v8))));
                            }
                        }
                    }
                }
            L_b26:
                if (v4 < v3) {
                    sub_1445e9400(((struct s_1445e9400_0 *)(local_80)));
                    v4 = *(uint64_u *)&local_80[16];
                    v3 = *(uint64_u *)&local_80[8];
                }
            } while (v4 < v3);
            v1 = ((struct s_1445ec090_40 *)(*(ptr_u *)local_a0));
        }
    }
    *(ptr_u *)&local_94[12] = v1;
    v28 = v1->f0x10_64;
    *(ptr_u *)local_80 = ((char *)((void *)v1)) + 64;
    *(uint64_u *)&local_80[8] = (int64_t)(v28 - (uint64_t)&v1->f0x40_64) >> 3;
    *(uint64_u *)&local_80[16] = 0;
    *(uint64_u *)&local_80[32] = v1->f0x40_64;
    v29 = sub_145a5fcd0(((struct s_1445e9400_0 *)(local_80)));
    v30 = *(uint64_u *)&local_80[8];
    v31 = *(uint64_u *)&local_80[16];
    if (v31 >= v30) {
        return v29;
    }
    v32 = ((struct s_140096f50_126 *)(*(ptr_u *)&local_94[12]));
    v33 = *(uint64_u *)&local_80[24];
    v34 = *(uint64_u *)&local_80[32];
    local_b0 = *(uint64_u *)local_80;
    do {
        v35 = v31 << 11;
        if (a2 == 0) {
            v36 = v32->f0x20_64 + v35 + (v33 << 5);
            v37 = *(uint32_u *)v36 & 0x1f;
            if (v37 - 13 < 2) {
                v38 = (void *)(v36 + 24);
                if (*(uint64_u *)v38 != 0) {
                    ((fn_t)a4)(local_a8, v38);
                }
            } else if (v37 - 11 < 2) {
                v39 = (void *)(v36 + 16);
                if (*(uint64_u *)v39 != 0) {
                    ((fn_t)a4)(local_a8, v39);
                }
            }
        }
        v40 = v35 + v32->f0x28_64 + (v33 << 5);
        v41 = *(uint32_u *)v40 & 0x1f;
        if (v41 - 11 > 1) {
            v42 = v41 - 13;
            if (v42 > 1) {
                v29 = v42;
            } else {
                v43 = (void *)(v40 + 24);
                if (*(uint64_u *)v43 == 0) {
                    v29 = v42;
                } else {
                    v29 = ((fn_t)a4)(local_a8, v43);
                }
            }
        } else {
            v44 = (void *)(v40 + 16);
            if (*(uint64_u *)v44 == 0) {
                v29 = v41;
            } else {
                v29 = ((fn_t)a4)(local_a8, v44);
            }
        }
        if (v31 >= v30) continue;
        if (v33 <= 62) {
            v34 = v34 & ~((uint64_t)1 << (v33 & 0x3f));
            goto L_b13;
        }
        v29 = v31 + 1;
        if (v29 >= v30) {
            v31 = v29;
            continue;
        }
    L_b52:
        v34 = *(uint64_u *)(local_b0 + (v31 << 3) + 8);
        v31 = v29;
    L_b13:
        if (v34 == 0) {
            v29 = v31 + 1;
            if (v29 >= v30) break;
            goto L_b52;
        }
        v29 = -v34 & v34;
        v45 = ((uint32_t)((v29 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v29 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v29 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v29 >> 32 != 0) << 3) + ((uint64_t)((v29 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
        v33 = ((v29 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v45;
    } while (v31 < v30);
    return v29;
}
