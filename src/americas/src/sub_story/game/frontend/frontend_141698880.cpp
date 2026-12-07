#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141698880.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/system/system_140f229f0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1463e2e40::vf4()
{
    struct s_141698880_32 *v1, *v22, *v44, *v46, *v56;
    int32_t v2, v5, v6, v11, v18, v19, v20, v23, v28, v35, v36, v38, v39, v41, v45, v49;
    uint64_t v3, v9, v10, v16, v17, v26, v27, v33, v34, v37, v43, v47, v48, v50, v52, v53, v54;
    struct s_141698880_33 *v4;
    void *v7, *v8, *v14, *v15, *v24, *v25, *v31, *v32, *v40, *v42, *v51;
    struct s_141698880_34 *v12;
    uint32_t v13, v30;
    struct s_141698880_35 *v21;
    struct s_141698880_36 *v29;
    struct s_141a1fce0_0 *v55;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (struct s_141698880_32 *)this->f0x10_64;
    v2 = v1->f0xc_32;
    sub_140019da0(v2, &local_34);
    if (__builtin_expect(!!(local_34 != 0), 0)) {
        v3 = v1->f0x18_64;
        sub_140198500(v3, &local_30);
        if (local_30 != 0) {
            sub_140019da0(v2, &local_44);
            v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
            if (v4 != NULL) {
                v5 = local_44;
                if (v5 != 0) {
                    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                        v6 = v4->f0x14_32;
                        if (v6 == 0) goto L_b39;
                        v7 = (void *)v4->f0x18_64;
                        v8 = *(ptr_u *)&g_14ab83ec0;
                        v9 = (uint64_t)v6 << 2;
                        v10 = 0;
                        for (;;) {
                            v11 = *(uint32_u *)(((char *)(v7)) + v10);
                            v12 = ((struct s_140049890_34 *)(((char *)(v8)) + v11));
                            if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                            v10 = v10 + 4;
                            if (v9 == v10) goto L_b39;
                        }
                    } else {
                        v13 = v4->f0x14_32 - 1;
                        if (v13 < 0) goto L_b39;
                        v14 = (void *)v4->f0x18_64;
                        v15 = *(ptr_u *)&g_14ab83ec0;
                        v16 = 0;
                        v17 = (uint32_t)v13;
                        for (;;) {
                            v18 = (uint32_t)(v16 + v17) >> 1;
                            v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                            v12 = ((struct s_140049890_34 *)(((char *)(v15)) + v19));
                            v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                            if (v20 == v5) break;
                            if (v20 > v5) {
                                v17 = v18 - 1;
                            } else {
                                v16 = v18 + 1;
                            }
                            if ((int32_t)v16 > (int32_t)v17) goto L_b39;
                        }
                    }
                    if (v12 != NULL && v12->f0x19_8 == 1) {
                        sub_141698c40(((struct s_140133910_0 *)(v12)), this);
                        v3 = *(uint64_u *)(this->f0x10_64 + 24);
                    }
                }
            }
        L_b39:
            sub_140198500(v3, &local_40);
            v21 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
            if (v21 == NULL) goto L_b16;
            v22 = (struct s_141698880_32 *)local_40;
            if (v22 == NULL) goto L_b16;
            if (v21->f0x20_8 != 1 || v21->f0x21_8 == 1) {
                v23 = v21->f0x14_32;
                if (v23 == 0) goto L_b16;
                v24 = (void *)v21->f0x18_64;
                v25 = *(ptr_u *)&g_14ab83ec0;
                v26 = (uint64_t)v23 << 2;
                v27 = 0;
                for (;;) {
                    v28 = *(uint32_u *)(((char *)(v24)) + v27);
                    v29 = ((struct s_141698880_36 *)(((char *)(v25)) + v28));
                    if (*(uint64_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) == (uint64_t)v22) break;
                    v27 = v27 + 4;
                    if (v26 == v27) goto L_b16;
                }
            } else {
                v30 = v21->f0x14_32 - 1;
                if (v30 < 0) goto L_b16;
                v31 = (void *)v21->f0x18_64;
                v32 = *(ptr_u *)&g_14ab83ec0;
                v33 = 0;
                v34 = (uint32_t)v30;
                for (;;) {
                    v35 = (uint32_t)(v33 + v34) >> 1;
                    v36 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 2));
                    v29 = ((struct s_141698880_36 *)(((char *)(v32)) + v36));
                    v37 = *(uint64_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
                    if (v37 == (uint64_t)v22) break;
                    if (v37 > (uint64_t)v22) {
                        v34 = v35 - 1;
                    } else {
                        v33 = v35 + 1;
                    }
                    if ((int32_t)v33 > (int32_t)v34) goto L_b16;
                }
            }
            if (v29 == NULL || v29->f0x19_8 != 1) goto L_b16;
            sub_141698cd0(((struct s_14055fa30_33 *)(v29)), this);
            goto L_b16;
        }
    }
    v38 = *(uint32_u *)&g_1485666cc;
    if (v38 == *(uint32_u *)&g_1485666c8) {
        v39 = (v38 > 1 ? v38 >> 1 : 1) + v38;
        v40 = (void *)sub_144d9c140(8, (uint64_t)v39 << 3);
        v41 = *(uint32_u *)&g_1485666cc;
        v42 = *(ptr_u *)&g_1485666d0;
        if (v41 != 0) {
            memcpy(v40, v42, (uint64_t)v41 << 3);
        }
        if (v42 == NULL) {
            v43 = v41;
        } else {
            sub_144d9c130(((uint64_t)(v42)));
            v43 = *(uint32_u *)&g_1485666cc;
        }
        *(ptr_u *)&g_1485666d0 = v40;
        *(uint32_u *)&g_1485666c8 = v39;
    } else {
        v43 = v38;
        v40 = *(ptr_u *)&g_1485666d0;
    }
    *(uint32_u *)&g_1485666cc = v43 + 1;
    *(ptr_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v43 << 3)) = this;
    v44 = (struct s_141698880_32 *)sub_14036b6c0(((void *)(this->f0x10_64)));
    v45 = v44->f0x4_32;
    if (v45 != 0) {
        v46 = (struct s_141698880_32 *)v44->f0x8_64;
        v47 = (uint64_t)v45 << 2;
        v48 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)v46)) + v48) != 0xd399106) goto continue_141698902;
        L_141698bc7:
            v49 = *(uint32_u *)&g_1485666ec;
            if (v49 != *(uint32_u *)&g_1485666e8) {
                v50 = v49;
            } else {
                sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_1485666e8)), (v49 > 1 ? v49 >> 1 : 1) + v49);
                v50 = *(uint32_u *)&g_1485666ec;
            }
            v51 = *(ptr_u *)&g_1485666f0;
            *(uint32_u *)&g_1485666ec = v50 + 1;
            *(ptr_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v50 << 3)) = this;
            break;
        continue_141698902:
            v48 = v48 + 4;
            if (v47 == v48) {
                v52 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v46)) + v52) == 0xf0a4a284) goto L_141698bc7;
                    v52 = v52 + 4;
                    if (v47 == v52) {
                        v53 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)((void *)v46)) + v53) == 0x86e6298b) goto L_141698bc7;
                            v53 = v53 + 4;
                            if (v47 == v53) {
                                v54 = 0;
                                for (;;) {
                                    if (*(uint32_u *)(((char *)((void *)v46)) + v54) == 0x7a7fcc7f) goto L_141698bc7;
                                    v54 = v54 + 4;
                                    if (v47 == v54) goto L_b16;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b16:
    v55 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568230));
    if (v55 != NULL) {
        v56 = (struct s_141698880_32 *)sub_141a1fce0(v55, this->f0x20_32);
        if (v56 != NULL && v56->f0x19_8 == 1) {
            this->f0x28_64 = (uint64_t)v56;
        }
    }
    return 1;
}

void sub_141698c40(struct s_141698c40_0 *a1, struct class_1463e2e40 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x3c_32;
    if (v1 != a1->f0x38_32) {
        v2 = v1;
        v3 = (void *)a1->f0x40_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x3c_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x40_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x40_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x40_64 = (uint64_t)v3;
        a1->f0x38_32 = v4;
        v2 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}

void sub_141698cd0(struct s_141698cd0_0 *a1, struct class_1463e2e40 *a2)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint64_t v5, v6;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == a1->f0x30_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x34_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x38_64)), (uint64_t)v4 << 3);
        }
        v5 = a1->f0x38_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x38_64 = (uint64_t)v3;
        a1->f0x30_32 = v2;
        v6 = a1->f0x34_32;
    } else {
        v6 = v1;
        v3 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = v6 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = a2;
    return;
}
