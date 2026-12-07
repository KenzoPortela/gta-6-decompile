#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f5f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_140324e60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/task/ai_140867b30.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/task/ai_140d80f20.h"
#include "americas/src/sub_story/game/camera/camera_140f14050.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/task/ai_1412f63a0.h"
#include "americas/src/sub_story/game/task/ai_1412f64e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int32_t class_146495c20::vf74(struct s_1412f5b50_0 *a2)
{
    uint8_t v1, v23, v24, v29, v32, v33, v41;
    uint32_t v2, v5, v19, v28, v35, v36, v37, v38, v40;
    uint64_t v3, v6, v7, v11, v18, v27, v30, v31, v39;
    struct s_1412f5f80_33 *v4;
    struct s_14546afb0_0 *v8;
    struct s_1412f5f80_43 *v9;
    void *v10;
    struct s_1412f5f80_32 *v12;
    struct s_1412f5f80_34 *v13;
    struct s_1412f5f80_45 *v14;
    struct s_1412f5f80_35 *v15;
    struct s_1412f5f80_36 *v16;
    bool v17;
    struct s_1412f5f80_37 *v20;
    struct s_1412f5f80_40 *v21;
    struct s_1412f5f80_41 *v22;
    struct s_1412f5f80_38 *v25;
    struct s_1412f5f80_39 *v26;
    struct s_1412f5f80_46 *v34;
    uint32_t local_44;

    v1 = this->f0x988_8;
    if ((v1 & 1) != 0 || (a2->f0x72_8 & 2) != 0) {
        if ((v1 & 2) != 0 || (a2->f0x71_8 & 2) != 0) {
            if ((v1 & 0x20) != 0) {
                v2 = 76;
            } else {
                v3 = sub_144ef6280(*(uint32_u *)(a2->f0x0_64 + 156));
                if (v3 != 0) {
                    if ((*(uint8_t *)(v3 + 105) & 1) != 0 || (*(uint8_t *)(v3 + 245) & 1) != 0) {
                        return 53;
                    }
                }
                v4 = (struct s_1412f5f80_33 *)a2->f0x18_64;
                v5 = this->f0x980_32;
                v6 = ((uint64_t)(sub_1412f64e0(v4->f0xd8_32, ((void *)(v4->f0xe0_64)), v5)));
                v7 = ((uint64_t)(sub_1412f63a0(v4->f0xc8_32, ((void *)(v4->f0xd0_64)), v5)));
                if (v6 != 0) {
                    if (v7 == 0) {
                        return 96;
                    }
                    v8 = ((struct s_1403222f0_0 *)(*(ptr_u *)v7));
                    if (sub_14546afb0(v8) == 0) {
                        return 96;
                    }
                } else {
                    if (v7 == 0) goto L_b10;
                    v8 = ((struct s_1403222f0_0 *)(*(ptr_u *)v7));
                }
                v9 = (struct s_1412f5f80_43 *)sub_14546afb0(v8);
                if (v9 != NULL) {
                    if (v9->f0x1a8_64 != 0) {
                        v10 = *(ptr_u *)(((char *)(sub_14546afb0(v8))) + 424);
                        v11 = ((uint64_t)(sub_14546afb0(v8)));
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, v11)   == 0) {
                            return 97;
                        }
                    }
                }
            L_b10:
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf170)(this)   != 0 || (a2->f0x70_8 & 8) != 0) {
                    v12 = (struct s_1412f5f80_32 *)a2->f0x0_64;
                    v13 = (struct s_1412f5f80_34 *)sub_140c24aa0(v12);
                    if (v13 != NULL) {
                        v14 = (struct s_1412f5f80_45 *)v13->f0x60_64;
                        if (v14 != NULL) {
                            if ((v14->f0xdb_8 & 2) != 0) {
                                return 69;
                            }
                        }
                    }
                    v15 = (struct s_1412f5f80_35 *)a2->f0x38_64;
                    if (v15 == NULL) {
                        return sub_140867bd0(v12->f0x9c_32);
                    }
                    v16 = (struct s_1412f5f80_36 *)sub_144ef6280(v15->f0x9c_32);
                    v17 = v16 == NULL;
                    if (!v17) {
                        v18 = sub_140d81460(v12->f0x9c_32);
                        v15 = (struct s_1412f5f80_35 *)a2->f0x38_64;
                        if ((uint8_t)v18 != 0 && (v15->f0xe8_32 & 0x380000) == 0x180000) {
                            if (this->f0x24_32 != 0x8dfb354) {
                                return 161;
                            }
                            if ((int8_t)v16->f0x5d_8 >= 0) {
                                if ((int8_t)v16->f0xe9_8 >= 0) {
                                    return 161;
                                }
                            }
                        }
                    }
                    v19 = v15->f0x9c_32;
                    v20 = (struct s_1412f5f80_37 *)sub_141029fa0(v19);
                    if (v20 != NULL) {
                        v21 = (struct s_1412f5f80_40 *)v20->f0x28_64;
                        v22 = (struct s_1412f5f80_41 *)sub_145309310(v21->f0x10_32, ((struct s_14012d550_32 *)(v21->f0x48_64)));
                        if (v22 == NULL) {
                            v23 = 0;
                        } else {
                            v24 = *(uint8_t *)(v22->f0x8_64 + 84);
                            if (v24 == 1) {
                                v12 = (struct s_1412f5f80_32 *)a2->f0x0_64;
                                return sub_140867bd0(v12->f0x9c_32);
                            }
                            v23 = v24;
                        }
                    } else {
                        v23 = 0;
                    }
                    v12 = (struct s_1412f5f80_32 *)a2->f0x0_64;
                    v25 = (struct s_1412f5f80_38 *)sub_144da6540(v12->f0x9c_32);
                    if (v25 == NULL) {
                        return sub_140867bd0(v12->f0x9c_32);
                    }
                    v26 = (struct s_1412f5f80_39 *)v25->f0x10c8_64;
                    if (v26 == NULL) {
                        return sub_140867bd0(v12->f0x9c_32);
                    }
                    v27 = sub_140324e60(v19);
                    v28 = v26->f0x14f0_32;
                    v29 = v26->f0x1540_8;
                    v30 = (__clobbered_rdx & 0xffffffffffffff00) | v29;
                    if ((uint8_t)v27 != 0) {
                        v31 = sub_14501bbd0(v28, v29);
                        v30 = (uint32_t)v30;
                        v32 = v26->f0x159d_8 & 2;
                        if (((v32 >> 1) & (uint8_t)v31) != 1) {
                            v33 = v32;
                        } else {
                            if (*(uint8_t *)(a2->f0x18_64 + 1100) != 1) {
                                return 572;
                            }
                            v33 = 1;
                        }
                    } else {
                        v33 = v26->f0x159d_8 & 2;
                    }
                    if ((uint8_t)sub_14501bbd0(v28, v30) == 0 || v33 == 0) {
                        return sub_140867bd0(v12->f0x9c_32);
                    }
                    v34 = (struct s_1412f5f80_46 *)a2->f0x28_64;
                    v35 = v12->f0xa0_32;
                    v36 = v12->f0xa4_32;
                    v37 = v34->f0xa4_32;
                    v38 = v34->f0xa0_32;
                    local_44 = v38;
                    if ((uint8_t)sub_1408087c0(v35, v36, v38, v37, 1) == 0) {
                        return sub_140867bd0(v12->f0x9c_32);
                    }
                    v39 = ((uint64_t)(sub_144ef6110(v19)));
                    if (v39 != 0) {
                        v40 = *(uint32_u *)(((char *)(sub_144ef6100(((void *)(v39))))) + 16);
                        v23 = (uint8_t)(v40 >> 9) & 1;
                    }
                    if (v17) {
                        v41 = 0;
                    } else if ((v16->f0x93_8 & 0x10) != 0) {
                        v41 = 1;
                    } else {
                        v41 = (v16->f0x11c_32 >> 28) & 1;
                    }
                    if ((v41 | v23) == 0) {
                        if ((uint8_t)sub_141147dc0(v35, v36, v38, v37) == 0) {
                            return 907;
                        }
                        if (*(uint8_t *)(a2->f0x18_64 + 1100) != 1) {
                            return 908;
                        }
                    }
                    return sub_140867bd0(v12->f0x9c_32);
                }
                v2 = 16;
            }
        } else {
            v2 = 84;
        }
    } else {
        v2 = 85;
    }
    return v2;
}
