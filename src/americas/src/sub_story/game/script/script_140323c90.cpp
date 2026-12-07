#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140323c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_140323f10.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f410.h"
#include "americas/src/sub_story/game/network/network_144990e80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451e0c90.h"

int32_t class_1465c7700::vf5()
{
    struct s_140323c90_32 *v1;
    struct s_140323c90_33 *v2;
    uint32_t v3, v7, v12, v21, v22, v23, v24, v25;
    struct s_140323c90_35 *v4;
    struct s_140323c90_36 *v5;
    struct s_140323c90_37 *v6;
    uint64_t v8, v10, v28, v29;
    void *v9, *v27;
    struct s_140323c90_38 *v11;
    struct s_140323c90_39 *v13;
    struct s_140323c90_40 *v14;
    struct s_140323c90_41 *v15;
    struct s_1409c9560_2 *v16;
    struct s_140323c90_43 *v17;
    struct s_140323c90_44 *v18;
    struct s_140323c90_42 *v19;
    struct s_140323f60_2 *v20;
    uint16_t v26;
    uint32_t local_58;
    uint8_t local_54[12];
    uint32_t local_44;

    v1 = (struct s_140323c90_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140323c90_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    if (*(uint16_u *)(this->f0x8_64 + 24) == 0) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    *(ptr_u *)&local_54[4] = this;
    v4 = (struct s_140323c90_35 *)sub_1450e1520(v3);
    v5 = (struct s_140323c90_36 *)sub_144d9f7c0(v3);
    v6 = (struct s_140323c90_37 *)v1->f0x20_64;
    do {
        v7 = v6->f0xc_32;
        if (v7 == 0) {
            v8 = v7;
            goto continue_b29;
        }
        v9 = (void *)v6->f0x10_64;
        v8 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v9)) + v10)));
            if (v11 == NULL) goto continue_b28;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x24e7293a)   == 0) goto continue_b28;
            v12 = (v8 & 0xffffffffffffff00) | 1;
            if (v4 == NULL) {
                return v12;
            }
            v13 = ((struct s_1400b7600_35 *)(*(ptr_u *)&local_54[4]));
            if (v5 == NULL) {
                return v12;
            }
            v14 = (struct s_140323c90_40 *)v4->f0x90_64;
            if (v14 != NULL) {
                v15 = (struct s_140323c90_41 *)v14->f0x20_64;
                if (v15 != NULL) {
                    v16 = (struct s_1409c9560_2 *)v15->f0x28_64;
                    if (v16 != NULL) goto L_b14;
                }
            }
            v17 = (struct s_140323c90_43 *)v4->f0x88_64;
            if (v17 == NULL) {
                return v12;
            }
            v18 = (struct s_140323c90_44 *)v17->f0x20_64;
            if (v18 == NULL) {
                return v12;
            }
            v16 = (struct s_1409c9560_2 *)v18->f0x28_64;
            v13 = ((struct s_1400b7600_35 *)(*(ptr_u *)&local_54[4]));
        L_b14:
            if (v16 == NULL) {
                return v12;
            }
            v19 = (struct s_140323c90_42 *)v5->f0x1eb0_64;
            if (v19 == NULL) {
                return v12;
            }
            sub_140323f10(local_54, v2, v16, 0);
            local_58 = 0x6f0783f5;
            v20 = (struct s_140323f60_2 *)sub_1451e0c90(v2);
            if (v20 == NULL) {
                v21 = 0;
            } else {
                sub_140323f60(&local_44, v2, v20);
                v21 = local_44;
            }
            v22 = *(uint32_u *)local_54;
            if (v22 == 0) {
                return v12;
            }
            v23 = v19->f0xf0_32;
            v24 = v2->f0x9c_32;
            v25 = v23 != 0 ? v23 : 0x981f195b;
            if ((uint8_t)sub_144e238f0(v24) == 0) {
                if (sub_144e59150(v24) != 0) {
                    sub_140c2f410(&local_58, v24);
                }
            }
            v26 = v13->f0x38_16;
            if (v26 == 0) {
                return v12;
            }
            v27 = (void *)v13->f0x30_64;
            v28 = (uint32_t)v26 << 3;
            for (;;) {
                sub_140323ec0(v27, ((struct s_1400704c0_1 *)(v11->f0x20_64)), v22, v25, ((uint64_t)(&local_58)), v21);
                v27 = ((char *)(v27)) + 8;
                v29 = v28 - 8;
                if (v28 == 8) {
                    return v12;
                }
                v28 = v29;
            }
        continue_b28:
            v10 = v10 + 8;
        } while (v8 != v10);
    continue_b29:
        v6 = (struct s_140323c90_37 *)v6->f0x28_64;
        v12 = (v8 & 0xffffffffffffff00) | 1;
    } while (v6 != NULL);
    return v12;
}

void sub_140323ec0(void *a1, struct s_144e6e530_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    void *v2;
    struct s_140323ec0_32 *v3;
    struct class_146600350 *v4;

    v1 = a6;
    v2 = (void *)a5;
    v3 = ((struct s_140323ec0_32 *)(*(ptr_u *)a1));
    v4 = (struct class_146600350 *)v3->f0x8_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_14519fae0(v4, a2) == 0) {
            return;
        }
        v3 = ((struct s_140323ec0_32 *)(*(ptr_u *)a1));
    }
    sub_144990e80(v3->f0x0_32, a3, a4, *(uint32_u *)v2, v1);
    return;
}
