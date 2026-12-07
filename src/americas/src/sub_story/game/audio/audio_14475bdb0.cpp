#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14475bdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_140a42650.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_14475bdb0(struct class_1466712d0 *a1)
{
    struct s_14475bdb0_32 *v1;
    struct s_14475bdb0_33 *v2;
    struct s_14475bdb0_34 *v3;
    struct s_14475bdb0_35 *v4;
    uint32_t v5, v9, v10, v13, v17, v23, v26, v27, v30, v35, v37, v40, v41, v44, v45, v48, v49, v51, v55,
        v56, v59;
    uint64_t v6, v8, v15, v19, v24, v33, v36, v38, v42, v46, v52, v54;
    struct s_14475bdb0_46 *v7;
    uint8_t v11, v57;
    struct s_14475bdb0_38 *v12;
    struct s_14475bdb0_36 *v14;
    struct s_144ef62d0_0 *v16;
    struct s_144ef62d0_0 *v18;
    struct s_145454950_0 *v20;
    void *v21, *v22, *v28, *v50;
    struct s_14475bdb0_37 *v25;
    struct s_14475bdb0_39 *v29;
    struct s_14475bdb0_40 *v31;
    int32_t v32;
    struct s_14475bdb0_42 *v34;
    bool v39;
    struct s_14475bdb0_43 *v43;
    struct s_14475bdb0_44 *v47;
    struct s_14475bdb0_47 *v53;
    struct s_14475bdb0_45 *v58;
    uint8_t local_288[48];
    uint8_t local_258[392];

    v1 = (struct s_14475bdb0_32 *)a1->f0x10_64;
    v2 = (struct s_14475bdb0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14475bdb0_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return;
    }
    if ((v2->f0x10_8 & 0x20) != 0) {
        return;
    }
    v4 = (struct s_14475bdb0_35 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
        v5 = *(uint32_u *)&local_258[64];
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = v7->f0x30_32;
                v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
            }
        } else {
            v8 = 0;
        }
        if (v8 != (uint64_t)v3) {
            v11 = v3->f0x30_8;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            v13 = (uint32_t)(((uint64_t)v3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_258[64] = (((uint32_t)v11 & 0x1f) << 17) | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000) | v13;
        }
        if (*(uint32_u *)&local_258[112] != 7) {
            *(uint32_u *)&local_258[112] = 7;
        }
        if (*(uint32_u *)&local_258[136] != 0) {
            *(uint32_u *)&local_258[136] = 0;
        }
    } else {
        v14 = (struct s_14475bdb0_36 *)sub_144eb37f0(((char *)((void *)v4)) + 64);
        if (v14 == NULL) {
            v14 = (struct s_14475bdb0_36 *)sub_14503f300(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 64)), (uint32_t)(int8_t)v4->f0x40_8);
            v15 = sub_140a42650(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 64)), v1);
            if (v14 == NULL) goto L_b18;
        } else {
            v16 = (struct s_144ef62d0_0 *)sub_144e59150(v14->f0x9c_32);
            if ((uint8_t)sub_144ef62d0(v16, 0) == 0) {
                return;
            }
            v15 = sub_140a42650(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 64)), ((void *)(a1->f0x10_64)));
        }
        v17 = v15;
        v18 = (struct s_144ef62d0_0 *)sub_144e59150(v14->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v18, 0) != 0) {
            if ((void *)v14 == v1) goto L_b29;
            if ((uint8_t)sub_144e3fa30(v14->f0x9c_32) == 0) goto L_b29;
        }
    L_b18:
        *(uint8_t *)&local_288[44] = 1;
        v19 = v4->f0x8_64;
        *(uint8_t *)&local_288[45] = (uint8_t)sub_1451edeb0(v19, 1);
        *(uint8_t *)&local_288[46] = (uint8_t)sub_1451edeb0(v19, 2);
        *(uint8_t *)&local_288[47] = (uint8_t)sub_1451edeb0(v19, 3);
        v20 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
        if (v20 == NULL) {
            v17 = 0;
        } else {
            sub_145454950(v20, ((struct s_140cac2c0_32 *)(local_258)));
            v21 = *(ptr_u *)&local_258[8];
            v22 = *(ptr_u *)&local_258[16];
            if (v21 == v22) {
                v17 = 0;
            } else {
                do {
                    v23 = *(uint32_u *)v21;
                    v24 = (uint64_t)v23 & 0x1ffff;
                    if (v24 == 0x1ffff) goto continue_b26;
                    v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                    if (v25 == NULL) goto continue_b26;
                    v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                    if (((v26 >> 17) & 0x3ff) != v23 >> 22) goto continue_b26;
                    v27 = v25->f0x30_32;
                    if ((v26 & v27) != v27) goto continue_b26;
                    v28 = (void *)v25->f0x0_64;
                    if (v28 == NULL) goto continue_b26;
                    *(ptr_u *)local_258 = v21;
                    v29 = ((struct s_140001440_32 *)(((char *)(v28)) + (uint32_t)v24 * v25->f0x8_32));
                    v17 = 0;
                    for (;;) {
                        v30 = v29->f0x9c_32;
                        v31 = (struct s_14475bdb0_40 *)sub_144da10f0(v30);
                        if (v31 != NULL) {
                            if ((v31->f0x3c3_8 & 0x20) != 0) {
                                v32 = v31->f0x3b8_32;
                                if (v32 >= 1) {
                                    v33 = 0;
                                    for (;;) {
                                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v31)) + (v33 << 2) + 850) << 16 == 0x9d0000) break;
                                        v33 = v33 + 1;
                                        if ((uint64_t)v32 == v33) goto L_b51;
                                    }
                                    v34 = (struct s_14475bdb0_42 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v30) + 1616))), 157);
                                    if (v34 != NULL) {
                                        if (((uint64_t)(sub_1411d14d0(v34->f0x140_32))) == (uint64_t)v3) {
                                            v35 = v34->f0x188_32;
                                            if (v35 <= 3) {
                                                *(uint8_t *)(local_288 + v35 + 44) = 0;
                                                v36 = 0;
                                                v37 = 0xffffffff;
                                                for (;;) {
                                                    v38 = v36 + 1;
                                                    v39 = *(uint8_t *)(local_288 + v36 + 44) == 0;
                                                    v40 = v39 ? v37 : (uint32_t)v36;
                                                    if (v36 > 2 || !v39) {
                                                        break;
                                                    } else {
                                                        v36 = v38;
                                                        v37 = v40;
                                                    }
                                                }
                                                if (v39) {
                                                    v17 = v37;
                                                    goto L_b29;
                                                }
                                                v17 = v36;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b51:
                        v21 = ((char *)(v21)) + 4;
                        for (;;) {
                            if (v21 == v22) goto L_b29;
                            v41 = *(uint32_u *)v21;
                            v42 = (uint64_t)v41 & 0x1ffff;
                            if (v42 != 0x1ffff) {
                                v43 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
                                if (v43 != NULL) {
                                    v44 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                                    if (((v44 >> 17) & 0x3ff) == v41 >> 22) {
                                        v45 = v43->f0x30_32;
                                        if ((v44 & v45) != v45) {
                                            v46 = 0;
                                            goto continue_b59;
                                        }
                                        v46 = v43->f0x8_32 * (uint32_t)v42 + v43->f0x0_64;
                                        goto continue_b59;
                                    }
                                }
                            }
                            v46 = 0;
                        continue_b59:
                            if (v46 != 0) {
                                if ((uint32_t)v42 == 0x1ffff) goto L_b29;
                                v47 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
                                if (v47 == NULL) goto L_b29;
                                v48 = *(uint32_u *)(v47->f0x28_64 + (v42 << 2));
                                if (((v48 >> 17) & 0x3ff) != v41 >> 22) goto L_b29;
                                v49 = v47->f0x30_32;
                                if ((v48 & v49) != v49) goto L_b29;
                                break;
                            }
                            v21 = ((char *)(v21)) + 4;
                        }
                        v50 = (void *)v47->f0x0_64;
                        if (v50 == NULL) goto L_b29;
                        v29 = ((struct s_140001440_32 *)(((char *)(v50)) + v47->f0x8_32 * (uint32_t)v42));
                    }
                continue_b26:
                    v21 = ((char *)(v21)) + 4;
                } while (v21 != v22);
                v17 = 0;
            }
        }
    L_b29:
        if (v17 == -1) {
            return;
        }
        ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
        v51 = *(uint32_u *)&local_258[64];
        v52 = (uint64_t)v51 & 0x1ffff;
        if (v52 != 0x1ffff) {
            v53 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
            if (v53 == NULL) {
                v54 = 0;
            } else {
                v55 = v53->f0x30_32;
                v56 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                v54 = (((v51 >> 22) ^ ((v56 >> 17) & 0x3ff)) | ((v56 & v55) ^ v55)) == 0 ? v53->f0x8_32 * (uint32_t)v52 + v53->f0x0_64 : 0;
            }
        } else {
            v54 = 0;
        }
        if (v54 != (uint64_t)v3) {
            v57 = v3->f0x30_8;
            v58 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v57 << 3))));
            v59 = (uint32_t)(((uint64_t)v3 - v58->f0x0_64) / v58->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_258[64] = (((uint32_t)v57 & 0x1f) << 17) | ((*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) << 5) & 0xffc00000) | v59;
        }
        if (*(uint32_u *)&local_258[112] != 6) {
            *(uint32_u *)&local_258[112] = 6;
        }
        if (*(uint32_u *)&local_258[136] != v17) {
            *(uint32_u *)&local_258[136] = v17;
        }
    }
    *(uint32_u *)&local_258[388] = 0;
    *(uint32_u *)&local_258[308] = 0x3f800000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_258))))), 0);
    return;
}
