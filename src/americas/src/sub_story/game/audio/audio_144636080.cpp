#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144636080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/peds/peds_14206ad80.h"
#include "americas/src/sub_story/game/physics/physics_1420b51e0.h"
#include "americas/src/sub_story/game/peds/peds_1421098f0.h"
#include "americas/src/sub_story/game/peds/peds_142109960.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/physics/physics_1446785a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

struct s_140f1af60_33 *class_14665a4f0::vf31()
{
    struct s_144636080_32 *v1, *v17;
    uint32_t v2, v12, v19, v21, v25, v28, v30, v32, v33, v35;
    struct s_144636080_33 *v3;
    struct s_144636080_34 *v4;
    struct s_144636080_35 *v5;
    float v6, v7, v8, v9, v10;
    struct s_140876f40_0 *v11;
    struct s_144f02e30_0 *v13;
    struct s_144636080_36 *v14;
    struct s_1403e6780_0 *v15;
    struct s_144151ff0_0 *v16;
    struct s_144636080_37 *v18;
    uint64_t v20, v22, v23, v34;
    struct s_144636080_40 *v24;
    struct s_144636080_41 *v26;
    struct s_144636080_42 *v27;
    struct s_1419b8030_0 *v29;
    struct s_144636080_44 *v31;
    struct s_144636080_43 *v36;
    struct s_14145e570_0 *v37;
    uint8_t local_58[32];
    uint8_t local_38[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144636080_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144636080_33 *)sub_144fdf400(v2);
    v4 = (struct s_144636080_34 *)sub_14526f780(v2);
    if (v3 != NULL) {
        if (v3->f0xc58_8 == 0) {
            v3->f0xc58_8 = 1;
        }
    }
    v5 = (struct s_144636080_35 *)sub_145311dc0(((struct class_1463ca1c0 *)(this)));
    if (v5 != NULL) {
        if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
            if (this->f0x910_32 != 0) {
                sub_1411a3ea0(((char *)((void *)this)) + 2320, 0);
            }
            *(ptr_u *)local_58 = local_38;
            *(ptr_u *)&local_58[8] = (void *)sub_1446785a0;
            *(ptr_u *)local_38 = v5;
            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_38[8] = v1;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        }
    }
    if (v4 != NULL) {
        sub_140d005a0(((struct s_140d005a0_0 *)(((char *)((void *)v4)) + 5408)));
        v4->f0x15d4_8 = v4->f0x15d4_8 & 0xf7;
        v6 = v4->f0x1604_f32;
        v7 = v4->f0x160c_f32;
        if (v7 != v6) {
            if (v6 > 0.0f) {
                v8 = f32_min_x86(v6, 10.0f);
                v9 = v8 + v6;
                v4->f0x160c_f32 = v8;
                v10 = 2.0f / v9;
                v4->f0x1608_f32 = v9 * 0.5f;
                v4->f0x17e4_f32 = v10;
                v4->f0x17e0_f32 = v10;
            }
        }
        v11 = (struct s_140876f40_0 *)sub_145451dc0(v4);
        sub_140876cc0(v11, ((struct s_140003340_34 *)(((char *)((void *)this)) + 2184)));
        sub_140876cc0(v11, ((struct s_140003340_34 *)(((char *)((void *)this)) + 2208)));
        sub_140876cc0(v11, ((struct s_140003340_34 *)(((char *)((void *)this)) + 2232)));
        sub_140876cc0(v11, ((struct s_140003340_34 *)(((char *)((void *)this)) + 2160)));
        sub_14206ad80(((struct s_14206ad80_0 *)(v4)));
    }
    sub_1407d3f70(((struct s_140439100_0 *)(this)), 0, 0);
    sub_1421098f0(*(uint32_u *)(this->f0x10_64 + 156));
    sub_140a3a8c0(this);
    sub_140a415d0(this);
    v12 = v1->f0x9c_32;
    v13 = (struct s_144f02e30_0 *)sub_144f02de0(v12);
    if (v13 != NULL) {
        v14 = (struct s_144636080_36 *)sub_144f02e30(v13, 0);
        if (v14 != NULL && v14->f0x1264_32 != 0) {
            if (((uint64_t)(sub_144f3a220(v14->f0xe80_32))) == (uint64_t)v1) {
                v15 = (struct s_1403e6780_0 *)sub_1403e6730(v12);
                if (v15 != NULL) {
                    v16 = (struct s_144151ff0_0 *)sub_1403e6780(v15, 0);
                    if (v16 != NULL) {
                        sub_144151ff0(v16);
                    }
                }
            }
        }
    }
    sub_14196aa80(this, 1);
    v17 = (struct s_144636080_32 *)this->f0x10_64;
    v18 = (struct s_144636080_37 *)sub_140a394e0(((struct class_1463e5de0 *)(v17->f0x20_64)), v17->f0x9c_32);
    if (v18 != NULL && (*(uint8_t *)(v18->f0x10_64 + 840) & 0x10) != 0) {
        this->f0x9f9_8 = this->f0x9f9_8 | 1;
    }
    v19 = v1->f0x9c_32;
    v20 = sub_144e6ea40(v19);
    if (v20 == 0) {
        v21 = v19;
    } else {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v20))))), 0x257cc837);
        v21 = v1->f0x9c_32;
    }
    sub_14541a710(v21, ((char *)((void *)this)) + 2380, 0);
    sub_140439100(this);
    sub_142109960(this);
    sub_140a44770(this, 0);
    v22 = this->f0x9f8_64;
    if ((v22 >> 18) & 1) {
        v23 = sub_144ef6280(v1->f0x9c_32) + 40;
        *(uint32_u *)v23 = (*(uint32_u *)v23 & 0xbfffffff) | (-(uint32_t)this->f0xa41_8 & 0x40000000);
        this->f0x9f8_64 = v22 & 0xfffffffffffbffff;
    }
    v24 = (struct s_144636080_40 *)sub_145311f50(v1->f0x9c_32);
    if (v24 != NULL) {
        v24->f0x10_8 = v24->f0x10_8 & 0xfd;
    }
    if ((uint8_t)sub_1400825f0(v1) != 0) {
        v25 = v1->f0x9c_32;
        v26 = (struct s_144636080_41 *)sub_144dd7540(v25);
        if (v26 != NULL) {
            v27 = (struct s_144636080_42 *)v26->f0x898_64;
            if (((v27 == NULL) | ((v26->f0x10_8 & 0x20) == 0)) == 0) {
                v28 = v27->f0x9c_32;
                if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v27->f0x20_64)), v28) != 0) {
                    if (sub_144eb3750(v28) == (uint64_t)v1) {
                        v29 = (struct s_1419b8030_0 *)sub_144e9dbe0(v28);
                        if (v29 == NULL) {
                            v30 = v28;
                        } else if ((uint8_t)sub_144db7b20(v25) != 0) {
                            v30 = v28;
                        } else {
                            sub_1419b8030(v29, 5, 0, 1);
                            v30 = v27->f0x9c_32;
                        }
                        v31 = (struct s_144636080_44 *)sub_144e24670(v30);
                        if (v31 != NULL) {
                            v32 = v31->f0x10_32;
                            if ((v32 >> 17) & 1) {
                                v31->f0x10_32 = v32 & 0xfffdffff;
                                if ((v31->f0x30_64 | v31->f0x20_64) != 0) {
                                    ((fn_t)v31->f0x38_64)(((char *)((void *)v31)) + 32, 17);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v33 = v1->f0x9c_32;
    v34 = sub_144f3aef0(v33);
    if (v34 == 0) {
        v35 = v33;
    } else {
        sub_145478af0(((void *)(v34 + 16)), 46, 0);
        v35 = v1->f0x9c_32;
    }
    v36 = (struct s_144636080_43 *)sub_144dd79f0(v35);
    if (v36 != NULL) {
        v36->f0x15ec_8 = v36->f0x15ec_8 & 0xbf;
    }
    sub_1420b51e0(((struct s_1406fccd0_0 *)(local_58)), v1);
    v37 = (struct s_14145e570_0 *)sub_141458600(((struct s_1400f9050_37 *)(local_58)));
    if (v37 != NULL) {
        sub_14145e570(v37, v1, 6, 0);
    }
    sub_1406fcd00(((struct s_1406fccd0_0 *)(local_58)));
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}
