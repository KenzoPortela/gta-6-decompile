#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144453510.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83b10.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"

void sub_144453510(struct s_144453510_0 *a1, struct s_144453510_1 *a2)
{
    struct s_144453510_32 *v1, *v12, *v32;
    uint32_t v2, v7, v18, v20, v26, v27, v29, v35, v37;
    uint64_t v3, v19, v22, v28, v31, v33, v36, v39;
    uint16_t v4, v6, v11, v15, v16, v17, v23, v34;
    struct s_144453510_33 *v5;
    struct s_144453510_1 *v8;
    uint8_t v9, v10;
    void *v13, *v14, *v24, *v25;
    bool v21, v30, v38;
    uint8_t local_2a;
    uint8_t local_29[1];

    for (;;) {
        v1 = (struct s_144453510_32 *)a1->f0x28_64;
        v2 = a2->f0x10_32;
        v3 = (uint64_t)(uint16_t)v2 << 1;
        v4 = *(uint16_u *)(v1->f0x8_64 + v3);
        if (v4 < (uint16_t)v1->f0x14_32) {
            if (*(uint32_u *)(v1->f0x18_64 + ((uint64_t)v4 << 2)) == v2) break;
        }
        v5 = (struct s_144453510_33 *)a1->f0x18_64;
        v6 = *(uint16_u *)(v5->f0x10_64 + v3);
        v7 = v5->f0x1c_32;
        if (v6 < (uint16_t)v7) {
            if (*(uint32_u *)(v5->f0x20_64 + ((uint64_t)v6 << 2)) == v2) break;
        }
        v8 = (struct s_144453510_1 *)VCALL(a2, 92)(a2, v7);
        if (v8 == NULL) {
            VCALL(a2, 15)(a2, local_29, &local_2a, a1->f0x0_32, 0);
            v9 = local_2a;
            v10 = v9 != 0 ? (v9 < 32 ? (uint32_t)v9 : 32) : 1;
            sub_14517bd50(a2, v10);
            a2->f0x1e_8 = a2->f0x1e_8 & 0xbf;
            if (*(uint8_t *)&g_14a95dea8 == 1) {
                sub_1450f12d0(a2);
            }
            if (v10 <= 1) {
                if ((uint8_t)sub_14517bf80(a2, 0, 1) != 0) goto L_b12;
            }
            v11 = a1->f0x434_16;
            if (v11 <= 223) {
                v12 = (struct s_144453510_32 *)a1->f0x28_64;
                v13 = (void *)v12->f0x8_64;
                v14 = v13 + v3;
                v15 = *(uint16_u *)v14;
                v16 = v12->f0x14_32;
                v17 = v12->f0x14_32;
                if (v11 >= v17) {
                    if (v15 >= v16 || *(uint32_u *)(v12->f0x18_64 + ((uint64_t)v15 << 2)) != v2) {
                        v18 = v12->f0x10_32;
                        if ((uint16_t)v12->f0x14_32 < (uint16_t)v18) {
                            *(uint16_u *)v14 = v12->f0x14_32;
                            v19 = v12->f0x14_32;
                            for (;;) {
                                if ((uint32_t)v19 == v18) break;
                                v20 = atomic_cas32((uint64_t)&v12->f0x14_32, (uint32_t)v19, (uint32_t)(v19 + 1));
                                v21 = (uint32_t)v19 == v20;
                                v22 = v21 ? v19 : (uint64_t)v20;
                                if ((uint32_t)v19 == v20) {
                                    *(uint32_u *)(v12->f0x18_64 + ((uint64_t)(uint32_t)v22 << 2)) = v2;
                                    break;
                                }
                                v19 = v22;
                            }
                        }
                    }
                    v23 = *(uint32_u *)(a1->f0x28_64 + 20);
                } else {
                    v24 = (void *)v12->f0x18_64;
                    if (v15 >= v16 || *(uint32_u *)(v24 + ((uint64_t)v15 << 2)) != v2) {
                        v25 = v24 + ((uint64_t)v11 << 2);
                        v26 = *(uint32_u *)v25;
                        if (v26 != 0) {
                            v27 = v12->f0x10_32;
                            if ((uint16_t)v12->f0x14_32 >= (uint16_t)v27) goto L_b30;
                            *(uint16_u *)(v13 + ((uint64_t)(uint16_t)v26 << 1)) = v12->f0x14_32;
                            v28 = v12->f0x14_32;
                            for (;;) {
                                if ((uint32_t)v28 == v27) break;
                                v29 = atomic_cas32((uint64_t)&v12->f0x14_32, (uint32_t)v28, (uint32_t)(v28 + 1));
                                v30 = (uint32_t)v28 == v29;
                                v31 = v30 ? v28 : (uint64_t)v29;
                                if ((uint32_t)v28 == v29) {
                                    *(uint32_u *)(v24 + ((uint64_t)(uint32_t)v31 << 2)) = *(uint32_u *)v25;
                                    break;
                                }
                                v28 = v31;
                            }
                        }
                        *(uint32_u *)v25 = v2;
                        *(uint16_u *)v14 = v11;
                        v12 = (struct s_144453510_32 *)a1->f0x28_64;
                    }
                L_b30:
                    v23 = v12->f0x14_32;
                }
                if (v23 <= v17) break;
                a1->f0x434_16 = a1->f0x434_16 + 1;
                break;
            }
        L_b12:
            v32 = (struct s_144453510_32 *)a1->f0x28_64;
            v33 = v32->f0x8_64 + v3;
            v34 = *(uint16_u *)v33;
            if (v34 < (uint16_t)v32->f0x14_32 && *(uint32_u *)(v32->f0x18_64 + ((uint64_t)v34 << 2)) == v2) break;
            v35 = v32->f0x10_32;
            if ((uint16_t)v32->f0x14_32 >= (uint16_t)v35) break;
            *(uint16_u *)v33 = v32->f0x14_32;
            v36 = v32->f0x14_32;
            for (;;) {
                if ((uint32_t)v36 == v35) {
                    return;
                }
                v37 = atomic_cas32((uint64_t)&v32->f0x14_32, (uint32_t)v36, (uint32_t)(v36 + 1));
                v38 = (uint32_t)v36 == v37;
                v39 = v38 ? v36 : (uint64_t)v37;
                if ((uint32_t)v36 != v37) {
                    v36 = v39;
                } else {
                    break;
                }
            }
            *(uint32_u *)(v32->f0x18_64 + ((uint64_t)(uint32_t)v39 << 2)) = v2;
            break;
        }
        if ((v8->f0x1c_8 & 8) == 0) {
            a2 = v8;
        } else {
            a2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x38_64 + 168) + 128);
        }
    }
    return;
}
