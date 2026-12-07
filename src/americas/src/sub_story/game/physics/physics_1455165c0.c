#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455165c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_1455165c0(void)
{
    struct s_1455165c0_32 *v1;
    uint64_t v2, v4, v8, v12, v24, v26, v27, v30, v35, v40, v41, v42, v44, v45, v46;
    uint32_t v3, v6, v7, v9, v11, v14, v16, v17, v34, v37, v38;
    struct s_1455165c0_33 *v5;
    void *v10, *v15, *v19, *v20, *v22, *v28, *v29, *v31, *v32, *v33, *v39;
    struct s_1455165c0_34 *v13;
    bool v18;
    uint8_t v21;
    uint128_t v23, v25;
    struct s_1455165c0_35 *v36;
    int8_t v43;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_1455165c0_32 *)&g_149e51900;
    v2 = 16;
    for (;;) {
        v3 = v1->f0x0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) break;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) break;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) break;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7 || v5->f0x0_64 == 0) break;
        local_68 = (uint64_t)v1;
        local_60 = v2;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = (void *)g_149e50660 + v8;
            v11 = *(uint32_u *)v10;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 != NULL) {
                    v14 = v13->f0x30_32;
                    v15 = (void *)v13->f0x0_64;
                    v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v17 = v16 & v14;
                    v18 = ((v16 >> 17) & 0x3ff) != v11 >> 22;
                    if (!v18 && v17 == v14 && v15 != NULL && v3 == v11) {
                        if (as_f32((uint32_t)sub_1450da030(*(uint32_u *)&g_14aa48904, *(uint32_u *)&g_14aa48908)) > 0.0f) {
                            v19 = (void *)g_149e50668 + v8;
                            if (*(uint64_u *)v19 == 0) {
                                sub_144846ba0(v19, v15 + (uint32_t)v12 * v13->f0x8_32);
                            }
                        }
                        *(uint8_t *)(g_149e50676 + v8) = 1;
                        v20 = (void *)g_149e50675 + v8;
                        if (*(uint8_t *)v20 == 1) {
                            v21 = *(uint8_t *)(g_149e50674 + v8);
                            if (v21 != v1->f0x14_8) {
                                sub_144846970(*(uint32_u *)(g_149e50670 + v8), 0, v21);
                                *(uint8_t *)v20 = 0;
                            }
                        }
                        *(uint8_t *)(g_149e50674 + v8) = v1->f0x14_8;
                        break;
                    }
                    if (!v18 && v17 == v14 && v15 != NULL) goto continue_1455166df;
                }
            }
            v22 = (void *)g_149e50668 + v8;
            if (*(uint64_u *)v22 != 0) {
                if ((uint8_t)sub_144846930(v10) != 0) {
                    sub_144846c50(*(uint32_u *)(g_149e50670 + v8), 0, *(uint8_t *)(g_149e50674 + v8));
                }
            }
            *(uint32_u *)v10 = 0x1ffff;
            *(uint64_u *)v22 = 0;
            *(uint32_u *)(g_149e50670 + v8) = 0;
            *(uint16_u *)(g_149e50674 + v8) = 255;
            *(uint8_t *)(g_149e50676 + v8) = 0;
            if (v9 > 31) break;
            v23 = *(uint128_u *)v1;
            v24 = (uint64_t)v9 * 24;
            *(uint64_u *)(g_149e50670 + v24) = v1->f0x10_64;
            *(uint128_u *)(g_149e50660 + v24) = v23;
            *(uint8_t *)(g_149e50676 + v24) = 1;
            break;
        continue_1455166df:
            if (v8 == 744) break;
            v8 = v8 + 24;
            v9 = v9 + 1;
        }
        if (v2 == 760) break;
        v1 = (void *)&g_149e51908 + v2;
        v2 = v2 + 24;
    }
    v25 = ((uint128_t (*)(FD_ANYARGS))sub_1450da030)(*(uint32_u *)&g_14aa48904, *(uint32_u *)&g_14aa48908,   &v26);
    if (0.0f >= as_f32((uint32_t)v25)) {
        v27 = 0;
        for (;;) {
            v28 = (void *)g_149e50660 + v27;
            if (*(uint64_u *)(g_149e50668 + v27) == 0) goto continue_b29;
            v29 = (void *)g_149e50674 + v27;
            if (*(int8_t *)v29 < 0) goto continue_b29;
            v26 = sub_144846930(v28);
            if ((uint8_t)v26 != 0) {
                v26 = sub_144846c50(*(uint32_u *)(g_149e50670 + v27), 0, *(uint8_t *)v29);
            }
        continue_b29:
            if (v27 == 744) {
                return v26;
            }
            v27 = v27 + 24;
        }
    }
    v30 = 0;
    do {
        v31 = (void *)g_149e50674 + v30;
        if (*(int8_t *)v31 < 0) goto continue_b46;
        v32 = (void *)g_149e50676 + v30;
        v33 = (void *)g_149e50660 + v30;
        if (*(uint8_t *)v32 == 1) {
            v34 = *(uint32_u *)v33;
            v35 = (uint64_t)v34 & 0x1ffff;
            if (v35 != 0x1ffff) {
                v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
                if (v36 != NULL) {
                    v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                    if (((v37 >> 17) & 0x3ff) == v34 >> 22) {
                        v38 = v36->f0x30_32;
                        if ((v37 & v38) == v38) {
                            if (v36->f0x0_64 != 0) goto continue_b46;
                        }
                    }
                }
            }
        }
        *(uint32_u *)v33 = 0x1ffff;
        v39 = (void *)g_149e50668 + v30;
        if (*(uint64_u *)v39 != 0) {
            if ((uint8_t)sub_144846930(v33) != 0) {
                sub_144846c50(*(uint32_u *)(g_149e50670 + v30), 0, *(uint8_t *)v31);
            }
        }
        *(uint32_u *)v33 = 0x1ffff;
        *(uint64_u *)v39 = 0;
        *(uint32_u *)(g_149e50670 + v30) = 0;
        *(uint16_u *)v31 = 255;
        *(uint8_t *)v32 = 0;
    continue_b46:
        v30 = v30 + 24;
    } while (v30 != 768);
    v40 = 22;
    do {
        v41 = v40 + (uint64_t)g_149e50660;
        v42 = v40 + (uint64_t)g_149e5065e;
        v43 = *(uint8_t *)v42;
        if (v43 < 0) goto continue_b59;
        if (*(uint8_t *)v41 != 1) goto continue_b59;
        v44 = *(uint64_u *)(g_149e50652 + v40);
        if (v44 == 0) goto continue_b59;
        v45 = v40 + (uint64_t)g_149e5065f;
        if (*(uint8_t *)v45 != 0) goto continue_b59;
        v46 = v40 + (uint64_t)g_149e5065a;
        if ((uint8_t)sub_144846970(*(uint32_u *)v46, v44, (uint8_t)v43) != 0) {
            *(uint8_t *)v45 = 1;
            sub_144846c50(*(uint32_u *)v46, 1, *(uint8_t *)v42);
        }
    continue_b59:
        v40 = v40 + 24;
    } while (v40 != 790);
    return (uint64_t)g_149e50660;
}
