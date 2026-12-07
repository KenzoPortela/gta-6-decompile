#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455232a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da3290.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb220.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cbc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cc820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

void class_1465fab90::vf5()
{
    struct s_1455232a0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v12, v19, v21, v26, v29, v45, v47, v48, v49, v51, v55, v57, v58, v59,
        v61, v64, v65, v67, v80, v83, v84;
    void *v4, *v11, *v18, *v20, *v66, *v68, *v70, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v85, *v86;
    struct s_1455232a0_33 *v6;
    struct s_1455232a0_34 *v9, *v15;
    struct s_1415cb380_2 *v10, *v14;
    uint64_t v13, v17, v22, v32, v35, v46, v50, v52, v56, v60, v62, v81;
    struct s_1455232a0_40 *v16;
    struct s_1455232a0_39 *v23;
    uint8_t v24, v27, v30, v33, v36, v38, v40, v42;
    bool v25, v28, v31, v34, v37, v39, v41, v43, v53, v63;
    struct s_1455232a0_37 *v44;
    struct s_1455232a0_38 *v54;
    struct s_1455232a0_41 *v69;
    int32_t v71;
    struct s_1455232a0_35 *v79;
    struct s_1455232a0_36 *v82;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149ce20f8));
    local_80 = (uint64_t)this;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = v3 & 0xffffff;
            if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
                sub_1415cb220(((struct s_1415cb220_0 *)(((char *)(v4)) + v5 * v1->f0x8_32)));
            }
            v3 = v3 - 1;
        } while (v3 != -1);
    }
    v6 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149ce2100));
    v7 = v6->f0xc_32;
    if (v7 != 0) {
        v8 = v7 - 1;
        v9 = NULL;
        v10 = NULL;
        do {
            v11 = (void *)v6->f0x0_64;
            v12 = v8 & 0xffffff;
            if (((v11 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0)) != 0) goto continue_b7;
            v13 = v12 * v6->f0x8_32;
            local_88 = (uint64_t)v9;
            v14 = ((struct s_1415cb380_2 *)(((char *)(v11)) + v13));
            v15 = (struct s_1455232a0_34 *)sub_1415cb260(((void *)(*(uint64_u *)(((char *)((void *)v14)) + 104))));
            if (v15 == NULL) {
                v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce2100));
                sub_14551cc70(v16, v14);
                if (v16->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v16, v14); return;
            }
            v17 = (uint64_t)v15 + 40;
            v18 = ((char *)((void *)v14)) + 232;
            v19 = *(uint32_u *)v18;
            if (v19 == 4) {
                if (*(uint32_u *)(((char *)((void *)v14)) + 236) != 4) {
                    sub_1415cb2c0(((struct s_140061300_0 *)(v15)));
                }
                v20 = ((char *)((void *)v14)) + 240;
                if (*(uint8_t *)v20 == 0) {
                    if ((uint8_t)sub_1415cb380(((struct class_1465fab90 *)(local_80)), v17, v14, ((struct s_1415cb380_3 *)(v15))) != 0) {
                        *(uint8_t *)v20 = 1;
                    }
                }
                v21 = *(uint32_u *)(((char *)((void *)v14)) + 112);
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 != 0x1ffff) {
                    v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v23 == NULL) {
                        v24 = *(uint8_t *)v20;
                        v25 = (v24 & (v10 == NULL)) != 0;
                        v9 = (struct s_1455232a0_34 *)(v25 ? (uint64_t)v15 : local_88);
                        v10 = v25 ? v14 : v10;
                    } else {
                        v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        if (((v26 >> 17) & 0x3ff) != v21 >> 22) {
                            v27 = *(uint8_t *)v20;
                            v28 = (v27 & (v10 == NULL)) != 0;
                            v9 = (struct s_1455232a0_34 *)(v28 ? (uint64_t)v15 : local_88);
                            v10 = v28 ? v14 : v10;
                        } else {
                            v29 = v23->f0x30_32;
                            if ((v26 & v29) != v29) {
                                v30 = *(uint8_t *)v20;
                                v31 = (v30 & (v10 == NULL)) != 0;
                                v9 = (struct s_1455232a0_34 *)(v31 ? (uint64_t)v15 : local_88);
                                v10 = v31 ? v14 : v10;
                            } else {
                                v32 = v23->f0x0_64;
                                if (v32 == 0) {
                                    v33 = *(uint8_t *)v20;
                                    v34 = (v33 & (v10 == NULL)) != 0;
                                    v9 = (struct s_1455232a0_34 *)(v34 ? (uint64_t)v15 : local_88);
                                    v10 = v34 ? v14 : v10;
                                } else {
                                    v35 = (uint32_t)v22 * v23->f0x8_32;
                                    if (*(uint8_t *)(v32 + v35 + 48) != 2) {
                                        v36 = *(uint8_t *)v20;
                                        v37 = (v36 & (v10 == NULL)) != 0;
                                        v9 = (struct s_1455232a0_34 *)(v37 ? (uint64_t)v15 : local_88);
                                        v10 = v37 ? v14 : v10;
                                    } else if (*(uint8_t *)(((char *)((void *)v14)) + 241) == 1) {
                                        v38 = *(uint8_t *)v20;
                                        v39 = (v38 & (v10 == NULL)) != 0;
                                        v9 = (struct s_1455232a0_34 *)(v39 ? (uint64_t)v15 : local_88);
                                        v10 = v39 ? v14 : v10;
                                    } else {
                                        v40 = 0;
                                        v41 = (v40 & (v10 == NULL)) != 0;
                                        v9 = (struct s_1455232a0_34 *)(v41 ? (uint64_t)v15 : local_88);
                                        v10 = v41 ? v14 : v10;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v42 = *(uint8_t *)v20;
                    v43 = (v42 & (v10 == NULL)) != 0;
                    v9 = (struct s_1455232a0_34 *)(v43 ? (uint64_t)v15 : local_88);
                    v10 = v43 ? v14 : v10;
                }
            } else if (v19 != 1) {
                if (v19 != 3) {
                    if (v19 != 2) {
                        v9 = (struct s_1455232a0_34 *)local_88;
                    } else {
                        sub_1415cc820(((struct class_1465fab90 *)(local_80)), ((struct s_140365640_2 *)(v17)), v14, v15);
                        v9 = (struct s_1455232a0_34 *)local_88;
                    }
                } else {
                    sub_1415cc300(((struct class_1465fab90 *)(local_80)), ((struct s_140365640_2 *)(v17)), v14, v15);
                    v9 = (struct s_1455232a0_34 *)local_88;
                }
            } else {
                sub_1415cbc10(((struct class_1465fab90 *)(local_80)), ((struct s_140365640_2 *)(v17)), v14, ((struct s_1415cbc10_3 *)(v15)));
                v9 = (struct s_1455232a0_34 *)local_88;
            }
            *(uint32_u *)(((char *)((void *)v14)) + 236) = *(uint32_u *)v18;
            *(uint32_u *)v18 = 4;
        continue_b7:
            v8 = v8 - 1;
        } while (v8 != -1);
        if (v10 != NULL) {
            sub_1415cb250(v9);
            if (v9->f0x98_32 == 0) {
                sub_1415cb230(v9->f0x90_32);
                v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce20f8));
                v45 = ((uint64_t)v9 - v44->f0x0_64) / v44->f0x8_32;
                v46 = v44->f0x20_64;
                v47 = ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) & 0x7f000000) | v45) + 0x1000000;
                v48 = (v47 & 0x7f000000) != 0 ? v47 : (v45 & 0xffffff) | 0x1000000;
                v49 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
                v50 = v48 & 0xffffff;
                v51 = v48 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v44->f0x28_64 + (v50 << 2)) = ((uint32_t)v46 & 0xffffff) | v51;
                    v52 = atomic_cas64((uint64_t)&v44->f0x20_64, v46, ((v46 & 0xffffffff00000000) + 0x100000000) | v50);
                    v53 = v46 == v52;
                    if (v46 != v52) {
                        v46 = v53 ? v46 : v52;
                    } else {
                        break;
                    }
                }
                if (v44->f0x18_64 != 0) {
                    sub_140189080(v44, v9);
                }
            }
            v54 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce2100));
            v55 = ((uint64_t)v10 - v54->f0x0_64) / v54->f0x8_32;
            v56 = v54->f0x20_64;
            v57 = ((*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) & 0x7f000000) | v55) + 0x1000000;
            v58 = (v57 & 0x7f000000) != 0 ? v57 : (v55 & 0xffffff) | 0x1000000;
            v59 = atomic_add32((uint64_t)&v54->f0x10_32, 0xffffffff);
            v60 = v58 & 0xffffff;
            v61 = v58 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v54->f0x28_64 + (v60 << 2)) = ((uint32_t)v56 & 0xffffff) | v61;
                v62 = atomic_cas64((uint64_t)&v54->f0x20_64, v56, ((v56 & 0xffffffff00000000) + 0x100000000) | v60);
                v63 = v56 == v62;
                if (v56 != v62) {
                    v56 = v63 ? v56 : v62;
                } else {
                    break;
                }
            }
            if (v54->f0x18_64 != 0) {
                sub_140189080(v54, v10);
            }
        }
    }
    v64 = v1->f0xc_32;
    if (v64 == 0) {
        return;
    }
    v65 = v64 - 1;
    for (;;) {
        v66 = (void *)v1->f0x0_64;
        v67 = v65 & 0xffffff;
        if (((v66 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v67 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b16;
        v68 = ((char *)(v66)) + v67 * v1->f0x8_32;
        if (*(uint32_u *)(((char *)(v68)) + 152) == 0) {
            sub_1415cb230(*(uint32_u *)(((char *)(v68)) + 144));
            v69 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce20f8));
            sub_14551cc70(v69, v68);
            if (v69->f0x18_64 != 0) {
                sub_140189080(v69, v68);
            }
        } else {
            sub_1415cb2e0(((struct s_1415cb2e0_0 *)(v68)));
            v70 = ((char *)(v68)) + 144;
            v71 = *(uint32_u *)v70;
            if (v71 == -1) goto continue_b16;
            v72 = (void *)(local_80 + ((int64_t)v71 << 3) + 232);
            if (sub_144da31b0(((struct s_140837590_37 *)(v72))) == 0) goto continue_b16;
            if (!(*(float_u *)(g_149ce22b8 + ((uint64_t)*(uint8_t *)&g_149ce22c4 << 2)) >= (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(v68)) + 160)))) {
                *(uint32_u *)v70 = 0xffffffff;
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v72))))), 1, 0x7585d45d);
            } else {
                v73 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v72)));
                v74 = *(ptr_u *)v73;
                VTCALL(v74, 3)(v73, 0x50032cdc, v74);
                v75 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v72)));
                v76 = *(ptr_u *)v75;
                VTCALL(v76, 3)(v75, 0xf997622b, v76);
                v77 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v72)));
                v78 = *(ptr_u *)v77;
                VTCALL(v78, 3)(v77, 0x6ff3ad59, v78);
                v79 = (struct s_1455232a0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v72)));
                v80 = *(uint32_u *)(((char *)(v68)) + 32);
                v81 = (uint64_t)v80 & 0x1ffff;
                if (v81 == 0x1ffff) {
                    local_78 = *(uint128_t *)v68;
                } else {
                    v82 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v80 >> 17) & 0x1f) << 3))));
                    if (v82 == NULL) {
                        local_78 = *(uint128_t *)v68;
                    } else {
                        v83 = *(uint32_u *)(v82->f0x28_64 + (v81 << 2));
                        if (((v83 >> 17) & 0x3ff) != v80 >> 22) {
                            local_78 = *(uint128_t *)v68;
                        } else {
                            v84 = v82->f0x30_32;
                            if ((v83 & v84) != v84) {
                                local_78 = *(uint128_t *)v68;
                            } else {
                                v85 = (void *)v82->f0x0_64;
                                if (v85 == NULL) {
                                    local_78 = *(uint128_t *)v68;
                                } else {
                                    local_58 = *(uint128_t *)(((char *)(v85)) + (uint32_t)v81 * v82->f0x8_32 + 112);
                                    sub_144dc3790(&local_58, &local_78);
                                }
                            }
                        }
                    }
                }
                v86 = (void *)(v79->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v79->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_68 = local_78;
                sub_145020110(((struct s_14501fd90_1 *)(v86)), &local_68, 1);
            }
        }
    continue_b16:
        if (v65 == 0) {
            return;
        }
        v65 = v65 - 1;
    }
}
