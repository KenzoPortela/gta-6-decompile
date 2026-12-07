#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf7cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_142cf7cb0(struct s_142cf7cb0_0 *a1)
{
    uint32_t v1, v4, v5, v13, v16, v17, v20, v22, v23, v26, v27, v30, v31;
    struct s_142cf7cb0_33 *v2;
    struct s_142cf7cb0_32 *v3;
    void *v6, *v7, *v9, *v11, *v12, *v18, *v32;
    struct s_142cf7cb0_34 *v8;
    struct s_145454950_0 *v10;
    uint64_t v14, v21, v24, v28;
    struct s_142cf7cb0_35 *v15;
    struct s_142cf7cb0_36 *v19;
    struct s_142cf7cb0_37 *v25;
    struct s_142cf7cb0_38 *v29;
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint8_t local_160[24];
    uint8_t local_148[258];

    if ((a1->f0x12d9_8 & 4) != 0) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cf7cb0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    local_180 = (uint64_t)a1;
    v6 = (void *)sub_144f200a0(a1->f0x68_32);
    v7 = *(ptr_u *)&g_149dc5c30;
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    v8 = (struct s_142cf7cb0_34 *)sub_1401ee510(v7, v2);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (void *)sub_142cb42c0(v8->f0x34_32);
        sub_144ed0120(local_148, 0, v2);
        sub_144ed0120(local_148, 1, v6);
    }
    v10 = (struct s_145454950_0 *)sub_144f20050(v2->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    sub_145454950(v10, ((struct s_140cac2c0_32 *)(local_160)));
    v11 = *(ptr_u *)&local_160[8];
    v12 = *(ptr_u *)&local_160[16];
    if (v11 == v12) {
        return;
    }
    do {
        v13 = *(uint32_u *)v11;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_142cf7e64;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) goto continue_142cf7e64;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_142cf7e64;
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17) goto continue_142cf7e64;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_142cf7e64;
        *(ptr_u *)local_160 = v11;
        local_188 = (uint64_t)v6;
        v19 = ((struct s_1400016d0_33 *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32));
        do {
            v20 = v19->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v20) == 0) {
                v21 = sub_144e72530(v20);
                if ((((uint64_t)v19 == local_188) | (uint8_t)v21) == 0) {
                    if ((uint16_t)v19->f0xa0_32 == (uint16_t)v2->f0xa0_32) {
                        if ((uint8_t)sub_14523a420(v19) != 0) {
                            if ((uint8_t)sub_1405e4a60(v19, ((struct s_1400016d0_33 *)(local_188))) != 0) {
                                v22 = v19->f0x9c_32;
                                local_178 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                                if ((uint8_t)sub_1403acc30(&local_178, v22, ((struct s_1400016d0_33 *)(local_188)), 1) != 0) {
                                    if (v9 != NULL) {
                                        if (VCALL(v9, 5)(v9)   != 0) {
                                            sub_144ed0120(local_148, 2, v19);
                                            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(VCALL(v9, 5)(v9, 2, v19))), ((struct s_1400704c0_1 *)(local_148))) == 0) goto L_b29;
                                        }
                                    }
                                    if ((uint8_t)sub_1408717b0(v2->f0x9c_32, v19->f0x9c_32, v19->f0xe8_32) != 0) {
                                        sub_142cf8090(((struct s_1402112f0_0 *)(local_180)), v19);
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b29:
            v11 = ((char *)(v11)) + 4;
            for (;;) {
                if (v11 == v12) {
                    return;
                }
                v23 = *(uint32_u *)v11;
                v24 = (uint64_t)v23 & 0x1ffff;
                if (v24 != 0x1ffff) {
                    v25 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                    if (v25 != NULL) {
                        v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                        if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                            v27 = v25->f0x30_32;
                            if ((v26 & v27) != v27) {
                                v28 = 0;
                                goto continue_b37;
                            }
                            v28 = v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64;
                            goto continue_b37;
                        }
                    }
                }
                v28 = 0;
            continue_b37:
                if (v28 == 0) {
                    v11 = ((char *)(v11)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v24 == 0x1ffff) {
                return;
            }
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
            if (v29 == NULL) {
                return;
            }
            v30 = *(uint32_u *)(v29->f0x28_64 + (v24 << 2));
            if (((v30 >> 17) & 0x3ff) != v23 >> 22) {
                return;
            }
            v31 = v29->f0x30_32;
            if ((v30 & v31) != v31) {
                return;
            }
            v32 = (void *)v29->f0x0_64;
            v19 = ((struct s_1400016d0_33 *)(((char *)(v32)) + v29->f0x8_32 * (uint32_t)v24));
        } while (v32 != NULL);
        break;
    continue_142cf7e64:
        v11 = ((char *)(v11)) + 4;
    } while (v11 != v12);
    return;
}

void sub_142cf8090(struct s_142cf8090_0 *a1, struct s_142cf8090_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_14546b690_1 *v2;
    struct s_142cf8090_32 *v3;
    struct s_1413fc020_1 *v6;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_24;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14546b690_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    local_30 = (uint64_t)v2;
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
        local_24 = 46;
        *(uint64_u *)local_38 = ((uint64_u)(sub_144f200a0(a1->f0x68_32)));
        sub_142cf8190(a2, local_38, &local_24, &local_30);
    }
    a1->f0x12d9_8 = a1->f0x12d9_8 | 4;
    if (a1->f0x1018_64 == 0) {
        sub_145302b30(local_38, 1);
        v6 = (struct s_1413fc020_1 *)sub_1413fc510();
        if (v6 != NULL) {
            sub_1413fc020(a1, v6, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 13);
            sub_14546b690(((char *)((void *)v6)) + 8, v2);
        }
        sub_140133500(*(uint8_t *)local_38, *(uint8_t *)&local_38[1]);
    }
    return;
}

void sub_142cf8190(struct s_142cf8190_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_14621d5c0 *v1;
    uint64_t v2;

    v1 = (struct class_14621d5c0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v1))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), *(uint32_u *)a3, ((struct s_1400016d0_33 *)(*(uint64_u *)a4)), 0, 0xffffffff);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
