#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141b56690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/system/disableFastXml.h"
#include "americas/src/sub_story/game/task/ai_140fe4680.h"
#include "americas/src/sub_story/game/frontend/frontend_141068d90.h"
#include "americas/src/sub_story/game/network/network_1411fc950.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f79d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142019570.h"
#include "americas/src/sub_story/game/physics/physics_1433b67d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141b56690(struct s_141b56690_0 *a1)
{
    struct s_141b56690_32 *v1;
    uint64_t v2, v3, v6, v13, v15, v32, v35, v36, v50, v54, v55, v59, v61;
    struct s_141b56690_33 *v4;
    uint32_t v5, v7, v8, v10, v12, v16, v18, v19, v23, v25, v26, v28, v42, v47;
    struct s_141b56690_44 *v9;
    struct s_141b56690_45 *v11;
    void *v14, *v20, *v27, *v30, *v33, *v39, *v41, *v45, *v53, *v58, *v63;
    struct s_141b56690_47 *v17;
    struct s_141b56690_48 *v21, *v22;
    struct s_141b56690_49 *v24;
    struct s_141b56690_50 *v29;
    struct class_14659e650 *v31;
    struct s_141b56690_38 *v34;
    struct class_14659e650 *v37;
    struct s_141b56690_39 *v38;
    struct s_141b56690_40 *v40;
    struct s_141b56690_42 *v43;
    struct s_141b56690_43 *v44;
    struct s_140115780_0 *v46;
    struct s_141b56690_35 *v48;
    uint16_t v49, v51, v52, v60, v62;
    struct s_141b56690_36 *v56;
    struct s_141b56690_37 *v57;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[12];
    uint64_t local_1f0;
    uint8_t local_1c8[127];
    uint8_t local_148[264];

    v1 = ((struct s_140003c30_33 *)(*(ptr_u *)&g_14875b708));
    v1->f0x10_8 = 0;
    if (a1->f0x18_16 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(a1->f0x10_64 + v3)));
            v5 = v4->f0x8_32;
            sub_141068d90(v4);
            v2 = v2 + 1;
            *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + v3) + 8) = v5;
        } while (v2 < a1->f0x18_16);
    }
    v6 = a1->f0x8_64;
    if (a1->f0x0_32 != 1) {
        sub_1433b6800(v6, local_148, 1);
        v7 = a1->f0x0_32;
        if (v7 != 4) {
            v8 = v7;
        } else {
            if ((uint8_t)sub_1408c6db0() == 0) {
                v9 = (struct s_141b56690_44 *)sub_1419f79d0(local_148, ((uint64_t)(&g_14678d1bb)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                if (v9 == NULL) goto L_b71;
                local_230 = (uint64_t)v9;
                v10 = v9->f0x4_32;
                if ((v10 >> 12) & 1) {
                    v11 = (struct s_141b56690_45 *)(local_230 + ((uint64_t)(v10 & 0x1f) << 2) + ((uint64_t)((v10 >> 5) & 0x3f) << 2) + 8);
                    while (v11->f0x0_32 != 0x1e502f7b) {
                        v12 = v11->f0x4_32;
                        if (v12 <= 8191) goto L_b70;
                        v11 = ((struct s_140005030_32 *)(((char *)((void *)v11)) + ((uint64_t)(v12 >> 13) << 2) + 8));
                    }
                    if (a1->f0x18_16 != 0) {
                        local_238 = (uint64_t)v1;
                        local_218 = (uint64_t)v11;
                        local_220 = (uint64_t)v11 + 8;
                        v13 = 0;
                        do {
                            v14 = (void *)a1->f0x10_64;
                            local_240 = v13;
                            v15 = ((uint64_t)(sub_141068db0(((void *)(*(uint64_u *)(((char *)(v14)) + (v13 << 3)))))));
                            local_228 = v15;
                            if (v15 == 0) goto L_b60;
                            v16 = *(uint32_u *)(local_218 + 4);
                            if (!((v16 >> 12) & 1)) goto L_b60;
                            v17 = (struct s_141b56690_47 *)(local_220 + ((uint64_t)(v16 & 0x1f) << 2) + ((uint64_t)((v16 >> 5) & 0x3f) << 2));
                            local_210 = a1->f0x10_64;
                            do {
                                v18 = v17->f0x4_32;
                                if (!((v18 >> 12) & 1)) goto continue_b59;
                                v19 = (v18 >> 5) & 0x3f;
                                v20 = ((char *)((void *)v17)) + ((uint64_t)(v18 & 0x1f) << 2) + 8;
                                v21 = ((struct s_140005030_32 *)(((char *)(v20)) + ((uint64_t)v19 << 2)));
                                v22 = v21;
                                while (v22->f0x0_32 != 0xacec22be) {
                                    v23 = v22->f0x4_32;
                                    if (v23 <= 8191) goto continue_b59;
                                    v22 = ((struct s_140005030_32 *)(((char *)((void *)v22)) + ((uint64_t)(v23 >> 13) << 2) + 8));
                                }
                                v24 = ((struct s_140005a50_0 *)(*(ptr_u *)(local_210 + (local_240 << 3))));
                                v25 = v22->f0x4_32;
                                v26 = v24->f0x8_32;
                                if (v26 != (uint32_t)sub_144fc21d0(((void *)((v25 >> 11) & 1 ? (uint64_t)v22 + ((uint64_t)(v25 & 0x1f) << 2) + ((uint64_t)((v25 >> 5) & 0x3f) << 2) + 12 : 0)), 0)) goto continue_b59;
                                if (v19 == 0) break;
                                for (;;) {
                                    v27 = ((char *)(v20)) + 4;
                                    if (*(uint32_u *)v20 == 0x3165b05d) break;
                                    v20 = v27;
                                    do {
                                        v28 = *(uint32_u *)v20;
                                        v20 = ((char *)(v20)) + 4;
                                    } while ((~((0x1010100 - v28) | v28) & 0x80808080) == 0);
                                    if (v20 == v21) goto L_b60;
                                }
                                v29 = ((struct s_141b56690_50 *)(*(ptr_u *)&g_14abcd240));
                                v30 = (void *)sub_1419f72b0(v29->f0x48_32, ((void *)(v29->f0x50_64)), v27);
                                if (v30 == NULL) break;
                                if ((uint8_t)sub_144d9f880(((struct class_14659e650 *)(local_228)), v30) == 0) break;
                                v31 = (struct class_14659e650 *)local_228;
                                v31->vt->vf2(v31, v17, v24);
                                break;
                            continue_b59:
                                v17 = ((struct s_140001550_33 *)(((char *)((void *)v17)) + 8 + ((uint64_t)(v18 >> 13) << 2)));
                            } while (v18 > 8191);
                        L_b60:
                            v1 = (struct s_141b56690_32 *)local_238;
                            v13 = local_240 + 1;
                        } while (v13 < a1->f0x18_16);
                    }
                }
            L_b70:
                sub_1401086f0(((void *)(local_230)));
                goto L_b71;
            }
            v8 = a1->f0x0_32;
        }
        if (v8 != -1) {
            v32 = sub_141d700e0(((void *)(*(uint64_u *)&g_14abcd240)), local_148, ((void *)(&g_14678d1bb)));
            if (v32 != 0) {
                v33 = *(ptr_u *)v32;
                local_238 = (uint64_t)v1;
                local_240 = v32;
                if (v33 != NULL) {
                    v34 = (struct s_141b56690_38 *)sub_14044fe00(v33, ((void *)("Tunables")), 0);
                    if (v34 != NULL && a1->f0x18_16 != 0) {
                        v35 = 0;
                        do {
                            v36 = v35 << 3;
                            v37 = (struct class_14659e650 *)sub_141068db0(((void *)(*(uint64_u *)(a1->f0x10_64 + v36))));
                            if (v37 == NULL) goto continue_b40;
                            v38 = (struct s_141b56690_39 *)v34->f0x48_64;
                            if (v38 == NULL) goto continue_b40;
                            v39 = (void *)a1->f0x10_64;
                            do {
                                v40 = (struct s_141b56690_40 *)sub_14044fe00(v38, ((void *)("Name")), 0);
                                if (v40 == NULL) goto continue_141b568f4;
                                if (v40->f0x58_32 == 0) {
                                    v41 = NULL;
                                } else {
                                    v41 = (void *)v40->f0x50_64;
                                }
                                v42 = *(uint32_u *)(*(uint64_u *)(((char *)(v39)) + v36) + 8);
                                if (v42 != (uint32_t)sub_144fc21d0(v41, 0)) goto continue_141b568f4;
                                v43 = (struct s_141b56690_42 *)sub_14044fdf0(v38, ((void *)("type")));
                                if (v43 == NULL) goto continue_b40;
                                v44 = ((struct s_141b56690_43 *)(*(ptr_u *)&g_14abcd240));
                                v45 = (void *)sub_1419f72b0(v44->f0x48_32, ((void *)(v44->f0x50_64)), ((void *)(v43->f0x8_64)));
                                if (v45 == NULL) goto continue_b40;
                                if ((uint8_t)sub_144d9f880(v37, v45) == 0) goto continue_b40;
                                v37->vt->vf3(v37, v38, *(uint64_u *)(a1->f0x10_64 + v36));
                                goto continue_b40;
                            continue_141b568f4:
                                v38 = (struct s_141b56690_39 *)v38->f0x30_64;
                            } while (v38 != NULL);
                        continue_b40:
                            v35 = v35 + 1;
                        } while (v35 < a1->f0x18_16);
                    }
                }
                v46 = (struct s_140115780_0 *)local_240;
                sub_140115780(v46);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 40);
                v1 = (struct s_141b56690_32 *)local_238;
            }
        }
    } else {
        sub_1433b6800(v6, local_148, 3);
        sub_142019570(((struct s_140107cf0_0 *)(local_208)));
        v47 = *(uint32_u *)&local_208[8];
        *(uint128_t *)local_1c8 = 0;
        *(uint32_u *)&local_208[8] = (v47 & 0xfffffff2) | 8;
        *(uint32_u *)&local_1c8[120] = 0;
        *(uint32_u *)&local_1c8[123] = 0;
        sub_141621ae0(((struct s_140107cf0_0 *)(local_208)), &local_1f0, local_148, ((struct s_141621ae0_3 *)(local_1c8)));
        if (*(uint8_t *)&local_1c8[120] != 0) {
            v48 = ((struct s_140040120_33 *)(*(ptr_u *)local_1c8));
            v49 = v48->f0x8_16;
            if (v49 != 0) {
                v50 = 0;
                v51 = v49;
                do {
                    v52 = a1->f0x18_16;
                    if (v52 == 0) goto continue_b15;
                    v53 = (void *)a1->f0x10_64;
                    v54 = 0;
                    do {
                        v55 = v54 << 3;
                        v56 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v53)) + v55)));
                        if (v56 == NULL) goto continue_141b567a7;
                        v57 = ((struct s_140014c20_0 *)(*(ptr_u *)(v48->f0x0_64 + (v50 << 3))));
                        if (v57 != NULL && v56->f0x8_32 == v57->f0x8_32) {
                            sub_1411fc950(v57, v56);
                            ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_1f0))->ctor();
                            local_1f0 = (uint64_t)&g_146719230;
                            sub_140fe4680(((struct class_146307100 *)(&local_1f0)), ((void *)(*(uint64_u *)(a1->f0x10_64 + v55))));
                            v51 = v48->f0x8_16;
                            goto continue_b15;
                        }
                    continue_141b567a7:
                        v54 = v54 + 1;
                    } while (v52 != v54);
                continue_b15:
                    v50 = v50 + 1;
                } while (v50 < v51);
            }
            sub_140107cf0(((struct s_140107cf0_0 *)(local_208)), ((struct s_140108000_1 *)(local_1c8)), 0);
        }
    }
L_b71:
    v58 = (void *)a1->f0x10_64;
    v59 = a1->f0x18_16;
    sub_1433b69b0(v58, ((char *)(v58)) + (v59 << 3), v59);
    v60 = a1->f0x18_16;
    if (v60 == 0) {
        v1->f0x10_8 = 1;
        return;
    }
    v61 = 0;
    v62 = v60;
    do {
        v63 = *(ptr_u *)(a1->f0x10_64 + (v61 << 3));
        if (v63 != NULL) {
            VCALL(v63, 1)(v63);
            v62 = a1->f0x18_16;
        }
        v61 = v61 + 1;
    } while (v61 < v62);
    v1->f0x10_8 = 1;
    return;
}
