#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a10520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/peds/peds_140b7d9d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141a10c20.h"
#include "americas/src/sub_story/game/network/network_141a99a80.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint128_t sub_141a10520(uint64_t a1, struct s_141a10520_1 *a2, struct s_140b7d9d0_0 *a3)
{
    uint64_t v1, v2, v12, v13, v21, v22, v28, v29, v35, v36, v42, v43, v48, v49, v54, v55;
    struct s_141a10520_32 *v3;
    struct s_141a10520_33 *v4;
    uint32_t v5, v11;
    uint128_t v6, v7, v8, v19, v20;
    struct s_141a10520_34 *v9, *v60;
    float v10, v61;
    struct s_141a10520_35 *v14;
    struct s_141a10520_37 *v15, *v17;
    uint16_t v16, v25, v32, v39, v46, v52, v58;
    struct class_14651c7e0 *v18;
    struct s_141a10520_38 *v23;
    struct s_141a10520_40 *v24, *v26;
    struct class_14651c7e0 *v27;
    struct s_141a10520_41 *v30;
    struct s_141a10520_43 *v31, *v33;
    struct class_14651c7e0 *v34;
    struct s_141a10520_44 *v37;
    struct s_141a10520_46 *v38, *v40;
    struct class_14651c7e0 *v41;
    struct s_141a10520_47 *v44;
    struct s_141a10520_49 *v45;
    struct class_14651c7e0 *v47;
    struct s_141a10520_50 *v50;
    struct s_141a10520_52 *v51;
    struct class_14651c7e0 *v53;
    struct s_141a10520_53 *v56;
    struct s_141a10520_55 *v57;
    struct class_14651c7e0 *v59;
    struct s_141a10520_56 *v62;
    uint8_t v63;
    uint64_t local_a0;

    v1 = (uint32_t)(uint16_t)a1 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        return 0xbf800000;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0xbf800000;
    }
    if ((v3->f0x154_8 & 1) == 0) {
        return 0xbf800000;
    }
    v4 = (struct s_141a10520_33 *)v3->f0x48_64;
    if (v4 == NULL) {
        return 0xbf800000;
    }
    if (v4->f0x30_8 != 3) {
        return 0xbf800000;
    }
    v5 = (uint32_t)sub_141a99a80(a1, 0);
    if (v5 == 64) {
        return 0xbf800000;
    }
    if (v5 != 23) {
        sub_141a10c20(&local_a0);
        if ((uint8_t)sub_140b7d9d0(a3, &local_a0) != 0) {
            v6 = 0x442f0000;
        } else {
            v6 = 0x43510000;
        }
        sub_141a10c20(&local_a0);
        if ((uint8_t)sub_140b7d9d0(a3, &local_a0) != 0) {
            v7 = 0x442f0000;
        } else {
            v7 = 0x44960000;
        }
        sub_141a10c20(&local_a0);
        sub_141a10c20(&local_a0);
        if ((uint8_t)sub_140b7d9d0(a3, &local_a0) != 0) {
            v8 = 0x442f0000;
        } else {
            v8 = 0x43510000;
        }
        v9 = (struct s_141a10520_34 *)a2->f0x38_64;
        if (v9 == NULL) {
            v10 = 0.0f;
        } else {
            sub_144e43930(v9, &local_a0);
            v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 7))(v9, local_a0, 0, 1, 0));
        }
        v11 = a1 >> 48;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(a1 >> 16)) {
            v13 = 0;
        } else {
            v14 = *(ptr_u *)v12;
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v15 = *(ptr_u *)(v14->f0x8_64 + 32);
                if (v15 == NULL) {
                    v13 = 0;
                } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                    VCALL(v15, 9)(v15, v11 != 0xffff ? v11 : 0,   &v13);
                } else if (v15->f0x10_8 != 6) {
                    VCALL(v15, 9)(v15, v11 != 0xffff ? v11 : 0,   &v13);
                } else {
                    v16 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v16 == 0xffff) {
                        v13 = 0;
                    } else if (v16 >= v15->f0x9a_16) {
                        v13 = 0;
                    } else {
                        v17 = *(ptr_u *)(v15->f0x70_64 + ((uint64_t)v16 << 3));
                        if (v17 == NULL) {
                            v13 = 0;
                        } else {
                            VCALL(v17, 9)(v17, v11 != 0xffff ? v11 : 0,   &v13);
                        }
                    }
                }
            }
        }
        v18 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v18->vt->vf13)(v18, v13, 0xf400b3c8)   != 0) {
            v19 = u128(0x42a0000042a00000, 0x42a0000042a00000);
            v20 = insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v10), 0, 32);
            return v_select32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000));
        }
        v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v21 + 8) != (uint16_t)(a1 >> 16)) {
            v22 = 0;
        } else {
            v23 = *(ptr_u *)v21;
            if (v23 == NULL) {
                v22 = 0;
            } else {
                v24 = *(ptr_u *)(v23->f0x8_64 + 32);
                if (v24 == NULL) {
                    v22 = 0;
                } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                    VCALL(v24, 9)(v24, v11 != 0xffff ? v11 : 0,   &v22);
                } else if (v24->f0x10_8 != 6) {
                    VCALL(v24, 9)(v24, v11 != 0xffff ? v11 : 0,   &v22);
                } else {
                    v25 = (uint16_t)sub_1403dc2f0(v23, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v25 == 0xffff) {
                        v22 = 0;
                    } else if (v25 >= v24->f0x9a_16) {
                        v22 = 0;
                    } else {
                        v26 = *(ptr_u *)(v24->f0x70_64 + ((uint64_t)v25 << 3));
                        if (v26 == NULL) {
                            v22 = 0;
                        } else {
                            VCALL(v26, 9)(v26, v11 != 0xffff ? v11 : 0,   &v22);
                        }
                    }
                }
            }
        }
        v27 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v27->vt->vf13)(v27, v22, 0x20835954)   != 0) {
            v19 = u128(0x42a0000042a00000, 0x42a0000042a00000);
            v20 = insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v10), 0, 32);
            return v_select32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000));
        }
        v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v28 + 8) != (uint16_t)(a1 >> 16)) {
            v29 = 0;
        } else {
            v30 = *(ptr_u *)v28;
            if (v30 == NULL) {
                v29 = 0;
            } else {
                v31 = *(ptr_u *)(v30->f0x8_64 + 32);
                if (v31 == NULL) {
                    v29 = 0;
                } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                    VCALL(v31, 9)(v31, v11 != 0xffff ? v11 : 0,   &v29);
                } else if (v31->f0x10_8 != 6) {
                    VCALL(v31, 9)(v31, v11 != 0xffff ? v11 : 0,   &v29);
                } else {
                    v32 = (uint16_t)sub_1403dc2f0(v30, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v32 == 0xffff) {
                        v29 = 0;
                    } else if (v32 >= v31->f0x9a_16) {
                        v29 = 0;
                    } else {
                        v33 = *(ptr_u *)(v31->f0x70_64 + ((uint64_t)v32 << 3));
                        if (v33 == NULL) {
                            v29 = 0;
                        } else {
                            VCALL(v33, 9)(v33, v11 != 0xffff ? v11 : 0,   &v29);
                        }
                    }
                }
            }
        }
        v34 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v34->vt->vf13)(v34, v29, 0x4448d6ca)   != 0) {
            v19 = u128(0x42a0000042a00000, 0x42a0000042a00000);
            v20 = insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v10), 0, 32);
            return v_select32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000));
        }
        v35 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v35 + 8) != (uint16_t)(a1 >> 16)) {
            v36 = 0;
        } else {
            v37 = *(ptr_u *)v35;
            if (v37 == NULL) {
                v36 = 0;
            } else {
                v38 = *(ptr_u *)(v37->f0x8_64 + 32);
                if (v38 == NULL) {
                    v36 = 0;
                } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                    VCALL(v38, 9)(v38, v11 != 0xffff ? v11 : 0,   &v36);
                } else if (v38->f0x10_8 != 6) {
                    VCALL(v38, 9)(v38, v11 != 0xffff ? v11 : 0,   &v36);
                } else {
                    v39 = (uint16_t)sub_1403dc2f0(v37, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v39 == 0xffff) {
                        v36 = 0;
                    } else if (v39 >= v38->f0x9a_16) {
                        v36 = 0;
                    } else {
                        v40 = *(ptr_u *)(v38->f0x70_64 + ((uint64_t)v39 << 3));
                        if (v40 == NULL) {
                            v36 = 0;
                        } else {
                            VCALL(v40, 9)(v40, v11 != 0xffff ? v11 : 0,   &v36);
                        }
                    }
                }
            }
        }
        v41 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v41->vt->vf13)(v41, v36, 0x13d55654)   != 0) {
            v19 = u128(0x42a0000042a00000, 0x42a0000042a00000);
            v20 = insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v10), 0, 32);
            return v_select32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000));
        }
        v42 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v42 + 8) != (uint16_t)(a1 >> 16)) {
            v43 = 0;
        } else {
            v44 = *(ptr_u *)v42;
            if (v44 == NULL) {
                v43 = 0;
            } else {
                v45 = *(ptr_u *)(v44->f0x8_64 + 32);
                if (v45 == NULL) {
                    v43 = 0;
                } else {
                    if ((uint16_t)(a1 >> 32) != 0xfffe && v45->f0x10_8 == 6) {
                        v46 = (uint16_t)sub_1403dc2f0(v44, (uint16_t)(uint32_t)(a1 >> 32));
                        if (v46 == 0xffff) {
                            v43 = 0;
                            goto L_b69;
                        }
                        if (v46 >= v45->f0x9a_16) {
                            v43 = 0;
                            goto L_b69;
                        }
                        v45 = *(ptr_u *)(v45->f0x70_64 + ((uint64_t)v46 << 3));
                        if (v45 == NULL) {
                            v43 = 0;
                            goto L_b69;
                        }
                    }
                    VCALL(v45, 9)(v45, v11 != 0xffff ? v11 : 0,   &v43);
                }
            }
        }
    L_b69:
        v47 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v47->vt->vf13)(v47, v43, 0x179fbe97)   != 0) {
            v19 = u128(0x435c0000435c0000, 0x435c0000435c0000);
            v20 = insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v10), 0, 32);
            return v_select32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000));
        }
        v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v48 + 8) != (uint16_t)(a1 >> 16)) {
            v49 = 0;
        } else {
            v50 = *(ptr_u *)v48;
            if (v50 == NULL) {
                v49 = 0;
            } else {
                v51 = *(ptr_u *)(v50->f0x8_64 + 32);
                if (v51 == NULL) {
                    v49 = 0;
                } else {
                    if ((uint16_t)(a1 >> 32) != 0xfffe && v51->f0x10_8 == 6) {
                        v52 = (uint16_t)sub_1403dc2f0(v50, (uint16_t)(uint32_t)(a1 >> 32));
                        if (v52 == 0xffff) {
                            v49 = 0;
                            goto L_b80;
                        }
                        if (v52 >= v51->f0x9a_16) {
                            v49 = 0;
                            goto L_b80;
                        }
                        v51 = *(ptr_u *)(v51->f0x70_64 + ((uint64_t)v52 << 3));
                        if (v51 == NULL) {
                            v49 = 0;
                            goto L_b80;
                        }
                    }
                    VCALL(v51, 9)(v51, v11 != 0xffff ? v11 : 0,   &v49);
                }
            }
        }
    L_b80:
        v53 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v53->vt->vf13)(v53, v49, 0x3595f931)   != 0) {
            v19 = u128(0x42c8000042c80000, 0x42c8000042c80000);
            v20 = insert128(0x442f0000, (uint32_t)-(int32_t)(700.0f < v10), 0, 32);
            return v_select32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000));
        }
        v54 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v54 + 8) != (uint16_t)(a1 >> 16)) {
            v55 = 0;
        } else {
            v56 = *(ptr_u *)v54;
            if (v56 == NULL) {
                v55 = 0;
            } else {
                v57 = *(ptr_u *)(v56->f0x8_64 + 32);
                if (v57 == NULL) {
                    v55 = 0;
                } else {
                    if ((uint16_t)(a1 >> 32) != 0xfffe && v57->f0x10_8 == 6) {
                        v58 = (uint16_t)sub_1403dc2f0(v56, (uint16_t)(uint32_t)(a1 >> 32));
                        if (v58 == 0xffff) {
                            v55 = 0;
                            goto L_b95;
                        }
                        if (v58 >= v57->f0x9a_16) {
                            v55 = 0;
                            goto L_b95;
                        }
                        v57 = *(ptr_u *)(v57->f0x70_64 + ((uint64_t)v58 << 3));
                        if (v57 == NULL) {
                            v55 = 0;
                            goto L_b95;
                        }
                    }
                    VCALL(v57, 9)(v57, v11 != 0xffff ? v11 : 0,   &v55);
                }
            }
        }
    L_b95:
        v59 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v59->vt->vf13)(v59, v55, 0xb8ee372b)   == 0) {
            return 0xbf800000;
        }
        v19 = u128(0x43af000043af0000, 0x43af000043af0000);
        v20 = insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v10), 0, 32);
        return v_select32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000));
    }
    if (sub_140997150(23, v4, 0xe4df46d5) == 0) {
        return 0xbf800000;
    }
    v60 = (struct s_141a10520_34 *)a2->f0x38_64;
    if (v60 == NULL) {
        v61 = 0.0f;
    } else {
        sub_144e43930(v60, &local_a0);
        v61 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v60, 7))(v60, local_a0, 0, 1, 0));
    }
    v62 = (struct s_141a10520_56 *)sub_144e63cf0(v4->f0x20_64, v4->f0x9c_32);
    if (v62 == NULL) {
        v63 = 0;
    } else {
        v63 = 3.0f >= v62->f0x20_f32;
    }
    if (v61 >= 4900.0f || v63 != 0) {
        return 0x3f800000;
    }
    if (v61 > 141.0f) {
        return 0x43480000;
    }
    return 0xbf800000;
}
