#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/peds/peds_140fd4780.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbe10.h"
#include "americas/src/sub_story/game/camera/camera_144a4d5f0.h"
#include "americas/src/sub_story/game/camera/camera_144a4e770.h"
#include "americas/src/sub_story/game/camera/camera_144a4e7a0.h"
#include "americas/src/sub_story/game/animation/animation_144c3fbb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_146715e00::vf41(uint64_t a2, uint32_t a3)
{
    struct s_140795e60_32 *v1;
    struct s_140795e60_33 *v2;
    void *v3, *v5, *v6, *v16, *v17, *v18, *v20, *v24, *v28, *v32, *v50, *v51, *v52, *v54, *v58, *v62,
        *v66;
    struct s_144d9f880_0 *v4;
    struct s_144d9f880_0 *v7;
    struct s_140795e60_35 *v8;
    uint128_t v9, v38, v40, v42, v43;
    struct class_1466cb1e0 *v10;
    struct s_140795e60_44 *v11;
    uint32_t v12, v44, v46, v72, v75;
    struct s_1407965a0_1 *v13, *v47, *v76;
    uint64_t v14, v15, v21, v25, v29, v33, v37, v39, v41, v48, v49, v55, v59, v63, v67, v77;
    struct s_144d9f880_0 *v19;
    struct s_140795e60_45 *v22;
    struct s_144d9f880_0 *v23;
    struct s_140795e60_46 *v26;
    struct s_144d9f880_0 *v27;
    struct s_140795e60_47 *v30;
    struct s_144d9f880_0 *v31;
    struct s_140795e60_48 *v34;
    struct s_144d9f880_0 *v35;
    struct s_140795e60_49 *v36;
    struct s_140795e60_37 *v45;
    struct s_144d9f880_0 *v53;
    struct s_140795e60_38 *v56;
    struct s_144d9f880_0 *v57;
    struct s_140795e60_40 *v60;
    struct s_144d9f880_0 *v61;
    struct s_140795e60_41 *v64;
    struct s_144d9f880_0 *v65;
    struct s_140795e60_42 *v68;
    struct s_144d9f880_0 *v69;
    struct s_140795e60_43 *v70;
    bool v71;
    struct s_140795e60_36 *v73;
    struct s_1407965a0_2 *v74;
    uint8_t local_c8[16];
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!(a3 != 1), 1)) {
        return;
    }
    v1 = (struct s_140795e60_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140795e60_33 *)v1->f0x40_64;
    }
    v3 = *(ptr_u *)(this->f0x8_64 + 88);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (struct s_144d9f880_0 *)VCALL(v3, 1)(v3);
    v5 = *(ptr_u *)&g_146dd9e98;
    if ((uint8_t)sub_144d9f880(v4, v5) != 0 && this->f0x98_64 == 0) {
        return;
    }
    v6 = *(ptr_u *)(this->f0x8_64 + 88);
    v7 = (struct s_144d9f880_0 *)VCALL(v6, 1)(v6, v5);
    if (__builtin_expect(!!((uint8_t)sub_144d9f880(v7, ((void *)(*(uint64_u *)&g_146dd9e98))) != 0), 0)) {
        v8 = (struct s_140795e60_35 *)this->f0x98_64;
    } else {
        v8 = (struct s_140795e60_35 *)(*(uint64_u *)(this->f0x8_64 + 88) + 8);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v9 = this->vt->vf25(this);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 123) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 1) {
                return;
            }
            v10 = (struct class_1466cb1e0 *)sub_145227ef0(((struct class_1466cb1e0 *)(v2->f0x160_64)));
            if (v10 == NULL) {
                return;
            }
            v11 = (struct s_140795e60_44 *)sub_145228df0(v10);
            if (v11 == NULL) {
                return;
            }
            v12 = v8->f0xc_32;
            if (v12 == 0) {
                return;
            }
            v13 = (struct s_1407965a0_1 *)v8->f0x10_64;
            v14 = (uint64_t)v12 << 4;
            v15 = 0;
            do {
                v16 = ((char *)((void *)v13)) + v15;
                v17 = ((char *)(v16)) + 8;
                v18 = *(ptr_u *)v17;
                if (v18 == NULL) goto continue_b54;
                v19 = (struct s_144d9f880_0 *)VCALL(v18, 1)(v18);
                v20 = *(ptr_u *)&g_146de7098;
                v21 = sub_144d9f880(v19, v20);
                v22 = ((struct s_140795e60_38 *)(*(ptr_u *)v17));
                if (__builtin_expect(!!((uint8_t)v21 == 0), 0)) {
                    v23 = (struct s_144d9f880_0 *)VCALL(v22, 1)(v22, v20);
                    v24 = *(ptr_u *)&g_146de6ca8;
                    v25 = sub_144d9f880(v23, v24);
                    v26 = ((struct s_140795e60_38 *)(*(ptr_u *)v17));
                    if ((uint8_t)v25 == 0) {
                        v27 = (struct s_144d9f880_0 *)VCALL(v26, 1)(v26, v24);
                        v28 = *(ptr_u *)&g_146de6e28;
                        v29 = sub_144d9f880(v27, v28);
                        v30 = ((struct s_140795e60_38 *)(*(ptr_u *)v17));
                        if ((uint8_t)v29 == 0) {
                            v31 = (struct s_144d9f880_0 *)VCALL(v30, 1)(v30, v28);
                            v32 = *(ptr_u *)&g_146de74f8;
                            v33 = sub_144d9f880(v31, v32);
                            v34 = ((struct s_140795e60_42 *)(*(ptr_u *)v17));
                            if ((uint8_t)v33 == 0) {
                                v35 = (struct s_144d9f880_0 *)VCALL(v34, 1)(v34, v32);
                                if ((uint8_t)sub_144d9f880(v35, ((void *)(*(uint64_u *)&g_146de75c0))) == 0) goto continue_b54;
                                v36 = ((struct s_140795e60_43 *)(*(ptr_u *)v17));
                                *(uint128_t *)local_c8 = 0;
                                if ((uint8_t)sub_144c401c0(v36->f0xc_32, ((struct s_140796ba0_1 *)(v36->f0x10_64)), v9, local_c8) != 0) {
                                    local_a8 = *(uint128_t *)local_c8;
                                    sub_142bcbe10(((struct class_14633aab0 *)(v11->f0x50_64)), *(uint32_u *)v16, &local_a8);
                                }
                            } else {
                                v37 = sub_145467f40(v34->f0x14_32, ((struct s_145467f50_1 *)(v34->f0x18_64)), v9, local_c8);
                                v38 = *(uint32_u *)local_c8;
                                v39 = sub_145467f40(v34->f0x2c_32, ((struct s_145467f50_1 *)(v34->f0x30_64)), v9, local_c8);
                                v40 = *(uint32_u *)local_c8;
                                v41 = sub_145467f40(v34->f0x44_32, ((struct s_145467f50_1 *)(v34->f0x48_64)), v9, local_c8);
                                v42 = *(uint32_u *)local_c8;
                                if ((uint8_t)v37 == 0 && (uint8_t)v39 == 0 && (uint8_t)v41 == 0) goto continue_b54;
                                if ((uint8_t)v37 == 0) {
                                    v43 = 0;
                                } else {
                                    v43 = v_shuffle32x4(0, v38, 4, 1, 2, 3);
                                }
                                if (__builtin_expect(!!((uint8_t)v39 != 0), 0)) {
                                    v43 = v_shuffle32x4(v43, v40, 0, 4, 2, 3);
                                }
                                if ((uint8_t)v41 != 0) {
                                    v43 = v_shuffle32x4(v43, v42, 0, 1, 4, 3);
                                }
                                local_98 = v43;
                                sub_14042f410(((struct class_14633aab0 *)(v11->f0x50_64)), *(uint32_u *)v16, &local_98);
                            }
                        } else {
                            *(uint32_u *)local_c8 = 0;
                            if ((uint8_t)sub_144c401b0(v30->f0xc_32, ((struct s_140796ba0_1 *)(v30->f0x10_64)), v9, local_c8) != 0) {
                                sub_14112fcd0(((struct class_14633aab0 *)(v11->f0x50_64)), *(uint32_u *)v16, *(uint32_u *)local_c8);
                            }
                        }
                    } else {
                        *(uint32_u *)local_c8 = 0;
                        if ((uint8_t)sub_140796a40(v26->f0xc_32, ((struct s_140796ba0_1 *)(v26->f0x10_64)), v9, local_c8) != 0) {
                            sub_14042fa70(((struct class_14633aab0 *)(v11->f0x50_64)), *(uint32_u *)v16, *(uint32_u *)local_c8);
                        }
                    }
                } else {
                    *(uint8_t *)local_c8 = 0;
                    v44 = v22->f0xc_32;
                    if ((uint8_t)sub_140796ad0(v44, ((struct s_140796ba0_1 *)(v22->f0x10_64)), v9, local_c8) != 0) {
                        sub_140210930(((struct class_14633aab0 *)(v11->f0x50_64)), *(uint32_u *)v16, *(uint8_t *)local_c8);
                    }
                }
            continue_b54:
                v15 = v15 + 16;
            } while (v14 != v15);
        } else {
            v45 = (struct s_140795e60_37 *)sub_14095d490(v2->f0x9f8_32, v2->f0x9fc_32, 0);
            if (v45 == NULL) {
                return;
            }
            v46 = v8->f0xc_32;
            if (v46 == 0) {
                return;
            }
            v47 = (struct s_1407965a0_1 *)v8->f0x10_64;
            v48 = (uint64_t)v46 << 4;
            v49 = 0;
            do {
                v50 = ((char *)((void *)v47)) + v49;
                v51 = ((char *)(v50)) + 8;
                v52 = *(ptr_u *)v51;
                if (v52 == NULL) goto continue_b25;
                v53 = (struct s_144d9f880_0 *)VCALL(v52, 1)(v52);
                v54 = *(ptr_u *)&g_146de7098;
                v55 = sub_144d9f880(v53, v54);
                v56 = ((struct s_140795e60_38 *)(*(ptr_u *)v51));
                if ((uint8_t)v55 == 0) {
                    v57 = (struct s_144d9f880_0 *)VCALL(v56, 1)(v56, v54);
                    v58 = *(ptr_u *)&g_146de6ca8;
                    v59 = sub_144d9f880(v57, v58);
                    v60 = ((struct s_140795e60_38 *)(*(ptr_u *)v51));
                    if ((uint8_t)v59 == 0) {
                        v61 = (struct s_144d9f880_0 *)VCALL(v60, 1)(v60, v58);
                        v62 = *(ptr_u *)&g_146de6e28;
                        v63 = sub_144d9f880(v61, v62);
                        v64 = ((struct s_140795e60_38 *)(*(ptr_u *)v51));
                        if ((uint8_t)v63 == 0) {
                            v65 = (struct s_144d9f880_0 *)VCALL(v64, 1)(v64, v62);
                            v66 = *(ptr_u *)&g_146de74f8;
                            v67 = sub_144d9f880(v65, v66);
                            v68 = ((struct s_140795e60_42 *)(*(ptr_u *)v51));
                            if ((uint8_t)v67 == 0) {
                                v69 = (struct s_144d9f880_0 *)VCALL(v68, 1)(v68, v66);
                                if ((uint8_t)sub_144d9f880(v69, ((void *)(*(uint64_u *)&g_146de75c0))) == 0) goto continue_b25;
                                v70 = ((struct s_140795e60_43 *)(*(ptr_u *)v51));
                                *(uint128_t *)local_c8 = 0;
                                if ((uint8_t)sub_144c401c0(v70->f0xc_32, ((struct s_140796ba0_1 *)(v70->f0x10_64)), v9, local_c8) != 0) {
                                    sub_144a4e7a0(((struct class_14633aab0 *)(*(uint64_u *)(v45->f0x210_64 + 80))), *(uint32_u *)v50, local_c8);
                                }
                            } else {
                                *(uint128_t *)local_c8 = 0;
                                v71 = (uint8_t)sub_145467f40(v68->f0x14_32, ((struct s_145467f50_1 *)(v68->f0x18_64)), v9, &local_ac) == 0;
                                if (!v71) {
                                    *(uint32_u *)local_c8 = local_ac;
                                }
                                if ((uint8_t)sub_145467f40(v68->f0x2c_32, ((struct s_145467f50_1 *)(v68->f0x30_64)), v9, &local_ac) == 0) {
                                    if ((uint8_t)sub_145467f40(v68->f0x44_32, ((struct s_145467f50_1 *)(v68->f0x48_64)), v9, &local_ac) == 0) {
                                        if (v71) goto continue_b25;
                                        sub_144a4e770(((struct class_14633aab0 *)(*(uint64_u *)(v45->f0x210_64 + 80))), *(uint32_u *)v50, local_c8);
                                        goto continue_b25;
                                    }
                                    *(uint32_u *)&local_c8[8] = local_ac;
                                } else {
                                    *(uint32_u *)&local_c8[4] = local_ac;
                                    if ((uint8_t)sub_145467f40(v68->f0x44_32, ((struct s_145467f50_1 *)(v68->f0x48_64)), v9, &local_ac) != 0) {
                                        *(uint32_u *)&local_c8[8] = local_ac;
                                        sub_144a4e770(((struct class_14633aab0 *)(*(uint64_u *)(v45->f0x210_64 + 80))), *(uint32_u *)v50, local_c8);
                                        goto continue_b25;
                                    }
                                }
                                sub_144a4e770(((struct class_14633aab0 *)(*(uint64_u *)(v45->f0x210_64 + 80))), *(uint32_u *)v50, local_c8);
                            }
                        } else {
                            *(uint32_u *)local_c8 = 0;
                            if ((uint8_t)sub_144c401b0(v64->f0xc_32, ((struct s_140796ba0_1 *)(v64->f0x10_64)), v9, local_c8) != 0) {
                                sub_144a4d9f0(((struct class_14633aab0 *)(*(uint64_u *)(v45->f0x210_64 + 80))), *(uint32_u *)v50, *(uint32_u *)local_c8);
                            }
                        }
                    } else {
                        *(uint32_u *)local_c8 = 0;
                        if ((uint8_t)sub_140796a40(v60->f0xc_32, ((struct s_140796ba0_1 *)(v60->f0x10_64)), v9, local_c8) != 0) {
                            sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(v45->f0x210_64 + 80))), *(uint32_u *)v50, *(uint32_u *)local_c8);
                        }
                    }
                } else {
                    *(uint8_t *)local_c8 = 0;
                    v72 = v56->f0xc_32;
                    if (__builtin_expect(!!((uint8_t)sub_140796ad0(v72, ((struct s_140796ba0_1 *)(v56->f0x10_64)), v9, local_c8) != 0), 1)) {
                        sub_140321a50(((struct class_14633aab0 *)(*(uint64_u *)(v45->f0x210_64 + 80))), *(uint32_u *)v50, *(uint8_t *)local_c8);
                    }
                }
            continue_b25:
                v49 = v49 + 16;
            } while (v48 != v49);
        }
    } else {
        v73 = (struct s_140795e60_36 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v73 == NULL) {
            return;
        }
        v74 = (struct s_1407965a0_2 *)sub_140796540(((struct s_140082520_32 *)(this->f0x8_64)), v73->f0x9c_32);
        if (v74 != NULL) {
            v75 = v8->f0xc_32;
            if (v75 != 0) {
                v76 = (struct s_1407965a0_1 *)v8->f0x10_64;
                v77 = (uint64_t)v75 << 4;
                do {
                    sub_1407965a0(this, v76, v74);
                    v76 = ((struct s_1407965a0_1 *)(((char *)((void *)v76)) + 16));
                    v77 = v77 - 16;
                } while (v77 != 0);
            }
        }
    }
    return;
}

struct class_14659e650 *class_146694318__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d975f8));
}

uint64_t sub_140796540(struct s_140796540_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9fa40(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140796580(a1->f0x50_32);
    return ((uint64_t)(sub_144f124c0(v1, (uint8_t)v2)));
}

int32_t sub_140796580(uint32_t a1)
{
    return a1 != 2 ? (uint32_t)(a1 == 1) : 3;
}

void sub_1407965a0(struct class_146715e00 *a1, struct s_1407965a0_1 *a2, struct s_1407965a0_2 *a3)
{
    uint128_t v1, v29;
    struct s_1407965a0_32 *v2, *v6, *v14, *v18, *v22, *v24;
    struct s_144d9f880_0 *v3;
    void *v4, *v12, *v16, *v20;
    uint64_t v5, v9, v10, v13, v17, v21, v26, v27, v33, v34, v36, v37, v39, v40;
    uint32_t v7, v8, v25, v32, v35, v38;
    struct s_144d9f880_0 *v11;
    struct s_144d9f880_0 *v15;
    struct s_144d9f880_0 *v19;
    struct s_144d9f880_0 *v23;
    bool v28, v31;
    uint8_t v30;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->vt->vf25(a1);
    v2 = (struct s_1407965a0_32 *)a2->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
    v4 = *(ptr_u *)&g_146de7098;
    v5 = sub_144d9f880(v3, v4);
    v6 = (struct s_1407965a0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
        *(uint8_t *)local_98 = 0;
        v7 = v6->f0xc_32;
        if ((uint8_t)sub_140796ad0(v7, ((struct s_140796ba0_1 *)(v6->f0x10_64)), v1, local_98) == 0) {
            return;
        }
        v8 = a2->f0x0_32;
        v9 = sub_140796af0(((struct s_140795e60_34 *)(a1->f0x8_64)), v8);
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = ((uint64_t)(sub_144c40130(a1)));
            if (v10 != 0 && ((uint32_t)a1->f0x88_64 & 0x20) == 0) {
                sub_144f7bd40(((struct s_1400716e0_0 *)(v10 + 168)), v9, *(uint8_t *)local_98, 2);
            }
        } else {
            sub_144e4e150(((struct s_14003bdc0_0 *)(((char *)((void *)a3)) + (uint64_t)a3->f0x10_32 * 48 + 24)), v8, *(uint8_t *)local_98);
        }
    } else {
        v11 = (struct s_144d9f880_0 *)VCALL(v6, 1)(v6, v4);
        v12 = *(ptr_u *)&g_146de6ca8;
        v13 = sub_144d9f880(v11, v12);
        v14 = (struct s_1407965a0_32 *)a2->f0x8_64;
        if ((uint8_t)v13 == 0) {
            v15 = (struct s_144d9f880_0 *)VCALL(v14, 1)(v14, v12);
            v16 = *(ptr_u *)&g_146de6e28;
            v17 = sub_144d9f880(v15, v16);
            v18 = (struct s_1407965a0_32 *)a2->f0x8_64;
            if ((uint8_t)v17 == 0) {
                v19 = (struct s_144d9f880_0 *)VCALL(v18, 1)(v18, v16);
                v20 = *(ptr_u *)&g_146de74f8;
                v21 = sub_144d9f880(v19, v20);
                v22 = (struct s_1407965a0_32 *)a2->f0x8_64;
                if (__builtin_expect(!!((uint8_t)v21 == 0), 0)) {
                    v23 = (struct s_144d9f880_0 *)VCALL(v22, 1)(v22, v20);
                    if ((uint8_t)sub_144d9f880(v23, ((void *)(*(uint64_u *)&g_146de75c0))) == 0) {
                        return;
                    }
                    v24 = (struct s_1407965a0_32 *)a2->f0x8_64;
                    local_88 = 0;
                    if ((uint8_t)sub_144c401c0(v24->f0xc_32, ((struct s_140796ba0_1 *)(v24->f0x10_64)), v1, &local_88) == 0) {
                        return;
                    }
                    v25 = a2->f0x0_32;
                    v26 = sub_140796af0(((struct s_140795e60_34 *)(a1->f0x8_64)), v25);
                    if (v26 == 0) {
                        local_78 = local_88;
                        sub_144fe4850(((struct s_14003bdc0_0 *)(((char *)((void *)a3)) + (uint64_t)a3->f0x10_32 * 48 + 24)), v25, &local_78);
                    } else {
                        v27 = ((uint64_t)(sub_144c40130(a1)));
                        if (v27 != 0 && ((uint32_t)a1->f0x88_64 & 0x20) == 0) {
                            *(uint128_t *)local_98 = local_88;
                            sub_144f64ca0(((struct s_1400716e0_0 *)(v27 + 168)), v26, local_98, 2);
                        }
                    }
                } else {
                    v28 = (uint8_t)sub_145467f40(v22->f0x14_32, ((struct s_145467f50_1 *)(v22->f0x18_64)), v1, local_98) != 0;
                    if (__builtin_expect(!!(v28), 0)) {
                        v29 = *(uint32_u *)local_98;
                    } else {
                        v29 = 0;
                    }
                    v30 = (uint8_t)sub_145467f40(v22->f0x2c_32, ((struct s_145467f50_1 *)(v22->f0x30_64)), v1, local_98);
                    if (__builtin_expect(!!(v30 != 0), 0)) {
                        v29 = v_shuffle32x4(v29, (uint128_t)*(uint32_u *)local_98, 0, 4, 2, 3);
                    }
                    v31 = (uint8_t)sub_145467f40(v22->f0x44_32, ((struct s_145467f50_1 *)(v22->f0x48_64)), v1, local_98) == 0;
                    if (__builtin_expect(!!(!v31), 0)) {
                        v29 = v_shuffle32x4(v29, (uint128_t)*(uint32_u *)local_98, 0, 1, 4, 3);
                    }
                    if (!v28 && v30 == 0 && v31) {
                        return;
                    }
                    v32 = a2->f0x0_32;
                    v33 = sub_140796af0(((struct s_140795e60_34 *)(a1->f0x8_64)), v32);
                    if (v33 == 0) {
                        local_68 = v29;
                        sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)a3)) + (uint64_t)a3->f0x10_32 * 48 + 24)), v32, &local_68);
                    } else {
                        v34 = ((uint64_t)(sub_144c40130(a1)));
                        if (v34 != 0 && ((uint32_t)a1->f0x88_64 & 0x20) == 0) {
                            *(uint128_t *)local_98 = v29;
                            sub_144ff9810(((struct s_1400716e0_0 *)(v34 + 168)), v33, local_98, 2);
                        }
                    }
                }
            } else {
                *(uint32_u *)local_98 = 0;
                if ((uint8_t)sub_144c401b0(v18->f0xc_32, ((struct s_140796ba0_1 *)(v18->f0x10_64)), v1, local_98) == 0) {
                    return;
                }
                v35 = a2->f0x0_32;
                v36 = sub_140796af0(((struct s_140795e60_34 *)(a1->f0x8_64)), v35);
                if (v36 == 0) {
                    sub_144f99290(((struct s_14003bdc0_0 *)(((char *)((void *)a3)) + (uint64_t)a3->f0x10_32 * 48 + 24)), v35, *(uint32_u *)local_98);
                } else {
                    v37 = ((uint64_t)(sub_144c40130(a1)));
                    if (v37 != 0 && ((uint32_t)a1->f0x88_64 & 0x20) == 0) {
                        sub_140fd4780(((struct s_1400716e0_0 *)(v37 + 168)), v36, *(uint32_u *)local_98, 2);
                    }
                }
            }
        } else {
            *(uint32_u *)local_98 = 0;
            if ((uint8_t)sub_140796a40(v14->f0xc_32, ((struct s_140796ba0_1 *)(v14->f0x10_64)), v1, local_98) == 0) {
                return;
            }
            v38 = a2->f0x0_32;
            v39 = sub_140796af0(((struct s_140795e60_34 *)(a1->f0x8_64)), v38);
            if (v39 != 0) {
                v40 = ((uint64_t)(sub_144c40130(a1)));
                if (v40 != 0 && ((uint32_t)a1->f0x88_64 & 0x20) == 0) {
                    sub_144f82240(((struct s_1400716e0_0 *)(v40 + 168)), v39, *(uint32_u *)local_98, 2);
                }
            } else {
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a3)) + (uint64_t)a3->f0x10_32 * 48 + 24)), v38, *(uint32_u *)local_98);
            }
        }
    }
    return;
}

int8_t sub_140796a40(int32_t a1, struct s_140796ba0_1 *a2, uint128_t a3, void *a4)
{
    return sub_140796ba0((uint32_t)a1, a2, a3, a4);
}

float class_146715e00::vf25()
{
    struct s_140796a50_32 *v1;
    float v2, v3, v6;
    uint128_t v4, v5, v7;

    v1 = (struct s_140796a50_32 *)this->f0x8_64;
    v2 = this->f0x40_f32;
    if (__builtin_expect(!!(v1->f0x38_8 == 1), 0)) {
        v3 = this->f0xa0_f32;
        if (v3 > 0.0f) {
            v4 = fmodf(v2, v3 + v1->f0x3c_f32);
            if (v1->f0x39_8 == 0) {
                return as_f32((uint32_t)v4);
            }
            v5 = (uint128_t)as_u32(v3);
            v6 = as_f32((uint32_t)v4);
            return as_f32((uint32_t)insert128(v5, as_u32(as_f32((uint32_t)v5) - v6), 0, 32));
        }
    }
    if (v1->f0x39_8 == 1) {
        v5 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v7);
        v6 = v2 + as_f32((uint32_t)v7);
        v4 = insert128(v5, as_u32(as_f32((uint32_t)v5) - v6), 0, 32);
    } else {
        v4 = (uint128_t)as_u32(v2);
    }
    return as_f32((uint32_t)v4);
}

int8_t sub_140796ad0(int32_t a1, struct s_140796cf0_1 *a2, uint128_t a3, void *a4)
{
    return sub_140796cf0((uint32_t)a1, a2, a3, a4);
}

struct class_14659e650 *class_14671df48__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de7098));
}

uint64_t sub_140796af0(struct s_140796af0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13;
    void *v2, *v7;
    uint128_t v4, v8;

    v1 = a1->f0x40_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != a2) goto continue_140796b4c;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                return ((uint64_t)*(uint32_u *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20) << 32) | a2;
            continue_140796b4c:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return 0;
        }
        v5 = v6 + 1;
    }
}

int8_t sub_140796ba0(int32_t a1, struct s_140796ba0_1 *a2, uint128_t a3, void *a4)
{
    uint8_t v1;
    uint32_t v2, v14, v16;
    int64_t v3;
    uint128_t v4, v5, v17, v18;
    float v6, v10, v11, v12;
    void *v7, *v9, *v13, *v15;
    uint64_t v8;
    uint32_t local_18;
    uint32_t local_10;

    if (a1 == 0) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a1 == 1), 0)) {
            v2 = a2->f0x10_32;
            v3 = a2->f0x8_32;
            local_10 = v2;
            local_18 = v2;
            v4 = 0;
            v5 = 0x3f800000;
        } else {
            v6 = a2->f0xc_f32;
            if (!(v6 >= as_f32((uint32_t)a3))) {
                if (a1 >= 2) {
                    v7 = ((char *)((void *)a2)) + 12;
                    v8 = 1;
                    do {
                        v9 = ((char *)(v7)) + 24;
                        v10 = *(float_u *)v9;
                        if (!(v10 >= as_f32((uint32_t)a3))) goto continue_140796bf0;
                        v11 = *(float_u *)v7;
                        if (as_f32((uint32_t)a3) > v11) {
                            v12 = v10 - v11;
                            v13 = ((char *)((void *)a2)) + v8 * 24;
                            v3 = *(uint32_u *)(((char *)(v13)) + 8);
                            v14 = *(uint32_u *)(((char *)((void *)a2)) + (v8 - 1) * 24 + 16);
                            local_10 = *(uint32_u *)(((char *)(v13)) + 16);
                            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v12), insert128(a3, as_u32((as_f32((uint32_t)a3) - v11) / v12), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            goto L_b10;
                        }
                    continue_140796bf0:
                        v8 = v8 + 1;
                        v7 = v9;
                    } while ((uint32_t)a1 != v8);
                }
                v15 = ((char *)((void *)a2)) + (uint64_t)(uint32_t)(a1 - 1) * 24;
                v3 = *(uint32_u *)(((char *)(v15)) + 8);
                v16 = *(uint32_u *)(((char *)(v15)) + 16);
                local_18 = a2->f0x10_32;
                local_10 = v16;
                v4 = 0x3f800000;
                v17 = 0;
                v5 = 0x3f800000;
                goto L_b12;
            }
            v3 = a2->f0x8_32;
            v14 = a2->f0x10_32;
            local_10 = v14;
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), insert128(a3, as_u32((as_f32((uint32_t)a3) - v6) / v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        L_b10:
            local_18 = v14;
            v5 = 0x3f800000;
        }
        v17 = 0;
    L_b12:
        v18 = sub_145210d50(v3, v4, v17, v5, local_18, local_10);
        *(uint32_u *)a4 = v18;
        v1 = 1;
    }
    return v1;
}

int8_t sub_140796cf0(int32_t a1, struct s_140796cf0_1 *a2, float a3, void *a4)
{
    uint8_t v1;
    uint64_t v2, v4, v9, v10;
    void *v3, *v5;
    float v6, v7, v8;

    if (__builtin_expect(!!(a1 == 1), 1)) {
        v1 = a2->f0x10_8;
        *(uint8_t *)a4 = v1;
        return 1;
    }
    if (a1 == 0) {
        return 0;
    }
    if (a2->f0xc_f32 >= a3) {
        v1 = a2->f0x10_8;
        *(uint8_t *)a4 = v1;
        return 1;
    }
    if (a1 < 2) {
        v2 = (uint32_t)(a1 - 1);
        v1 = *(uint8_t *)(((char *)((void *)a2)) + v2 * 24 + 16);
        *(uint8_t *)a4 = v1;
        return 1;
    }
    v3 = ((char *)((void *)a2)) + 12;
    v4 = 1;
    do {
        v5 = ((char *)(v3)) + 24;
        v6 = *(float_u *)v5;
        if (!(v6 >= a3)) goto continue_140796d39;
        v7 = *(float_u *)v3;
        if (a3 > v7) {
            v8 = v6 - v7;
            v9 = (uint64_t)a2 + v4 * 24 + 16;
            v10 = !(v8 > 0.0f) ? v9 : (1e-12f >= as_f32(as_u32((a3 - v7) / v8 + -1.0f) & 0x7fffffff) ? v9 : (uint64_t)a2 + (v4 - 1) * 24 + 16);
            v1 = *(uint8_t *)v10;
            *(uint8_t *)a4 = v1;
            return 1;
        }
    continue_140796d39:
        v4 = v4 + 1;
        v3 = v5;
    } while ((uint32_t)a1 != v4);
    v2 = (uint32_t)(a1 - 1);
    v1 = *(uint8_t *)(((char *)((void *)a2)) + v2 * 24 + 16);
    *(uint8_t *)a4 = v1;
    return 1;
}
