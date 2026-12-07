#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_14047cad0.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2bd10.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/physics/physics_1412eb4d0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t class_146609950::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t r15;
    struct s_14132fc50_32 *v1;
    struct s_14132ff90_0 *v2;
    struct s_14132fc50_33 *v3;
    uint32_t v4, v5, v8, v12, v13, v14, v15, v16, v18, v19, v23, v25;
    struct s_14132fc50_34 *v6;
    uint64_t v7;
    struct s_1410bf490_2 *v9;
    struct s_14132fc50_37 *v10;
    struct s_14132fc50_38 *v11;
    struct s_14132fc50_39 *v17;
    struct s_14132fc50_35 *v20;
    bool v21;
    v256_t v22;
    struct s_14132fc50_36 *v24;
    uint8_t local_3d[1];
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (struct s_14132fc50_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14132ff90_0 *)sub_1450da490(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14132ff90(v2) == 0) {
        return 0;
    }
    if (this->f0x14_8 != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_14132fc50_33 *)sub_1418bcb80(v2);
    v4 = (r15 & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
    if (v3 == NULL) {
        return v4;
    }
    v5 = v3->f0xd0_32;
    if (v5 != 0) {
        v6 = (struct s_14132fc50_34 *)sub_1417896e0(v5);
        if (v6 != NULL) goto L_b10;
    }
    sub_1440b7020(((struct s_141aeec50_1 *)(v3)), &local_38, 0, v1);
    v7 = local_38;
    local_3c = 0x3fffff;
    sub_1400bf810(v7, &local_3c, 0);
    v8 = local_3c;
    if ((~v8 & 0x3fffff) == 0) {
        return 0;
    }
    v9 = (struct s_1410bf490_2 *)sub_144e929d0(v8);
    v10 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
    v11 = (struct s_14132fc50_38 *)sub_1410bf490(((struct s_1400ff550_0 *)(v10->f0x370_64)), v10->f0x378_16, v9, 0);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x128_32;
    if (v12 == 0) {
        return 0;
    }
    v6 = (struct s_14132fc50_34 *)sub_1417896e0(v12);
    if (v6 == NULL) {
        return 0;
    }
L_b10:
    v13 = (uint32_t)sub_14047cad0(v6);
    if (v13 == 0) {
        v14 = v6->f0x114_32;
        if (v14 == 0) {
            return 0;
        }
        v15 = 0;
        v16 = v14;
        do {
            v17 = (struct s_14132fc50_39 *)sub_14047cb80(v6, v15);
            if (v17 == NULL) goto continue_b41;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 13))(v17)   == 128) {
                if (v17->f0x1c_8 != 0) {
                    v18 = 0;
                    goto L_b11;
                }
                v18 = (uint32_t)sub_14047ccb0(((struct s_140003730_35 *)(v17)));
                goto L_b11;
            }
            v16 = v6->f0x114_32;
        continue_b41:
            v19 = v15 + 1;
            v15 = v19;
        } while (v15 < v16);
        return 0;
    }
    v18 = v13;
L_b11:
    if (this->f0x40_8 == 1) {
        if ((uint8_t)sub_1412eb4d0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), local_3d, v18, 0) == 0) {
            return 0;
        }
    }
    v1 = (struct s_14132fc50_32 *)sub_140081790(v18);
    v20 = (struct s_14132fc50_35 *)sub_1411ffe60(v18);
    v21 = v20 == NULL;
    if (!v21 && this->f0x41_8 != 0 && (*(uint8_t *)(v20->f0x10_64 + 841) & 4) != 0) {
        if ((uint8_t)sub_14182f350(((struct s_1400b2bd0_32 *)(v1)), ((void *)(*(uint64_u *)&g_14ab56e38))) == 0) {
            return 0;
        }
    }
    v22 = *(v256_u *)(((char *)((void *)this)) + 28);
    v23 = this->f0x3c_32;
    if ((ne1_256(v22, v256(0, 0, 0, 0)) | (v23 != 0)) == 1 && !v21) {
        v24 = (struct s_14132fc50_36 *)v20->f0x10_64;
        if ((~v24->f0x348_32 & trunc32_256(v22)) == 0) {
            if ((~v24->f0x34c_32 & extract32_256(v22, 32)) == 0) {
                if ((~v24->f0x350_32 & extract32_256(v22, 64)) == 0) {
                    if ((~v24->f0x354_32 & extract32_256(v22, 96)) == 0) {
                        if ((~v24->f0x358_32 & extract32_256(v22, 128)) == 0) {
                            if ((~v24->f0x35c_32 & extract32_256(v22, 160)) == 0) {
                                if ((~v24->f0x360_32 & extract32_256(v22, 192)) == 0) {
                                    if ((~v24->f0x364_32 & extract32_256(v22, 224)) == 0 && (~v24->f0x368_32 & v23) == 0) {
                                        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v25 = this->f0x18_32;
    if (v25 != 0) {
        if ((uint8_t)sub_140d2bd10(v20, v25) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return v4;
}
