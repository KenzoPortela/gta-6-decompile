#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414981b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/audio/audio_1411582e0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95a0.h"
#include "americas/src/sub_story/game/network/network_141497fc0.h"
#include "americas/src/sub_story/game/scene/scene_141fb7d10.h"
#include "americas/src/sub_story/game/scene/scene_141fb7de0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd9bc0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/audio/audio_145820d40.h"
#include "americas/src/sub_story/game/network/network_1459bbb70.h"

uint64_t class_1465ad8c0::vf1(int32_t a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v2, *v3, *v8, *v9, *v10, *v12;
    uint32_t v4, v6, v7, v13, v16, v19, v29, v30, v34, v37, v38;
    struct s_1414981b0_32 *v5;
    struct s_1414981b0_33 *v11;
    uint64_t v14, v26, v27, v39;
    struct s_141fb7de0_0 *v15;
    struct s_1414981b0_34 *v17, *v40;
    uint8_t v18, v23, v35;
    struct s_1414981b0_35 *v20;
    struct s_1414981b0_36 *v21;
    struct s_1414981b0_37 *v22;
    struct s_1414981b0_38 *v24;
    struct s_1414981b0_39 *v25;
    struct s_1414981b0_40 *v28;
    struct s_1414981b0_41 *v31;
    struct s_1414981b0_43 *v32;
    struct s_1414981b0_45 *v33;
    struct s_1414981b0_42 *v36;
    uint8_t local_48[2];
    uint8_t local_46;
    uint8_t local_45;
    uint32_t local_44;

    v1 = ((char *)((void *)this)) + (int64_t)a2 * 192;
    v2 = ((char *)(v1)) + 16;
    v3 = ((char *)(v1)) + 32;
    v4 = *(uint32_u *)v3;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                    if ((uint8_t)sub_144e23ca0(this->f0xe60_32, v9) != 0) {
                        this->f0x1014_8 = 1;
                    }
                    v10 = ((char *)(v9)) + 156;
                    v11 = (struct s_1414981b0_33 *)sub_1406295b0(*(uint32_u *)v10);
                    if (v11 != NULL) {
                        v12 = (void *)v11->f0x18_64;
                        if (v12 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 4))(v12, v9)   != 0) {
                                sub_1411b95a0(v11);
                            }
                        }
                    }
                    v13 = *(uint32_u *)v10;
                    v14 = sub_141fd9bc0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v9)) + 32))), v13);
                    v15 = (struct s_141fb7de0_0 *)sub_1403e6730(v13);
                    if (v15 == NULL) {
                        v16 = v13;
                    } else {
                        sub_141fb7de0(v15, *(uint8_t *)(this->f0x8_64 + 4832));
                        v16 = *(uint32_u *)v10;
                    }
                    if ((uint8_t)sub_144e238f0(v16) == 0) {
                        v17 = (struct s_1414981b0_34 *)this->f0x8_64;
                        v18 = ~(uint8_t)v14 & a4;
                        if ((v17->f0x12e8_8 & 2) != 0) {
                            sub_144149550(v17, ((struct s_1400016d0_33 *)(v9)), (uint32_t)a2);
                        }
                        sub_141498100(((struct s_1404e87e0_0 *)(v2)));
                        if (v18 != 0) {
                            v19 = *(uint32_u *)v10;
                            v20 = (struct s_1414981b0_35 *)sub_144e59150(v19);
                            if (v20 != NULL && (v20->f0x10_8 & 4) == 0) {
                                v21 = (struct s_1414981b0_36 *)sub_144da10f0(v19);
                                if (v21 != NULL) {
                                    v22 = (struct s_1414981b0_37 *)sub_144f013e0(v19);
                                    v23 = 1;
                                    if (v22 != NULL && (v22->f0x5a1_8 & 1) != 0) {
                                        sub_140133280(local_48, 1, 1);
                                        v24 = (struct s_1414981b0_38 *)sub_144f01450(v22);
                                        if (v24 == NULL) {
                                            sub_140133500(*(uint8_t *)local_48, *(uint8_t *)&local_48[1]);
                                        } else {
                                            v25 = (struct s_1414981b0_39 *)sub_144f200a0(v24->f0x68_32);
                                            if (v25 == NULL) {
                                                sub_140133500(*(uint8_t *)local_48, *(uint8_t *)&local_48[1]);
                                            } else {
                                                v26 = sub_144e238f0(v25->f0x9c_32);
                                                v23 = (uint8_t)v26 ^ 1;
                                                sub_140133500(*(uint8_t *)local_48, *(uint8_t *)&local_48[1]);
                                                if ((uint8_t)v26 != 0) goto L_b29;
                                            }
                                        }
                                    }
                                    v27 = sub_144ef6280(*(uint32_u *)v10);
                                    if (v27 != 0) {
                                        if ((*(uint8_t *)(v27 + 63) & 0x40) != 0) goto L_b38;
                                        v23 = (*(uint8_t *)(v27 + 203) & 0x40) != 0 ? 0 : (uint32_t)v23;
                                    }
                                L_b29:
                                    if (v23 != 0) {
                                        v28 = (struct s_1414981b0_40 *)sub_144fab120(*(uint32_u *)v10);
                                        if (v28 != NULL) {
                                            v23 = v28->f0x132_8 == 0 ? (uint32_t)v23 : 0;
                                        }
                                    }
                                    if (v23 != 0) {
                                        v29 = *(uint32_u *)v10;
                                        if ((uint8_t)sub_144db7b20(v29) != 0) goto L_b38;
                                        if ((uint8_t)sub_144eb1320(v29) != 0) goto L_b38;
                                        v23 = (uint8_t)sub_1459bbb70(v29) != 0 ? (uint32_t)v23 : 0;
                                    }
                                    if (v23 != 0) {
                                        v30 = *(uint32_u *)v10;
                                        v31 = (struct s_1414981b0_41 *)sub_144eda820(v30);
                                        if (sub_144dd7510(v30) == 0) {
                                            if (v31 != NULL) {
                                                if ((uint8_t)sub_145478b60(v31->f0x10_32, v31->f0x14_32, 0, 0, 1) != 0) goto L_b38;
                                            }
                                            if ((*(uint8_t *)(((char *)(v9)) + 237) & 1) == 0) {
                                                v32 = (struct s_1414981b0_43 *)sub_1450f21c0(v30);
                                                if (v32 != NULL) {
                                                    if ((uint8_t)sub_144ead4e0(v32->f0x8_64, ((void *)(v32->f0x28_64))) != 0) {
                                                        v33 = ((struct s_14006a130_0 *)(*(ptr_u *)(v21->f0x650_64 + 48)));
                                                        if (v33 != NULL && (v33->f0xd0_32 & 0x7ff) == 7) goto L_b38;
                                                    }
                                                }
                                                if ((uint8_t)sub_14506d5a0(v30) != 0) {
                                                    local_45 = 1;
                                                    local_44 = 2;
                                                    local_46 = 0;
                                                    sub_145820d90(((struct s_140001440_32 *)(v9)), &local_46, &local_44, &local_45);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b38:
    sub_141498100(((struct s_1404e87e0_0 *)(v2)));
    v34 = *(uint32_u *)v3;
    if (v34 == 0x1ffff) {
        v35 = 0;
    } else {
        v36 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v37 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)(v34 & 0x1ffff) << 2));
        if ((~v37 & v36->f0x30_32) != 0) {
            v35 = 0;
        } else {
            v38 = v34 & 0xfffe0000;
            if ((v37 & 0x7fe0000) != v38) {
                v35 = 0;
            } else {
                v35 = v36->f0x0_64 != 0;
            }
        }
    }
    if (v35 == 0 && *(uint16_u *)(((char *)(v1)) + 38) == 0) {
        sub_1441495b0(this, (uint8_t)a2);
    }
    v39 = sub_144149370(((struct s_144149370_0 *)(this->f0x8_64)));
    v40 = (struct s_1414981b0_34 *)this->f0x8_64;
    if (v40 != NULL) {
        v39 = sub_145264d00(this);
        if ((uint32_t)v39 == 0) {
            v40->f0x1324_8 = 0;
            v39 = sub_1411582e0(v40->f0x12e0_8);
            if ((uint8_t)v39 != 0) {
                v39 = sub_144149630(v40);
            }
        }
    }
    return v39;
}
