#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/audio/audio_14043ad70.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_140577cd0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_140685f00.h"
#include "americas/src/sub_story/game/network/network_1406860b0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87d20.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/scene/scene_140c17f80.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/frontend/frontend_140c3de70.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/network/network_140d34a30.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/renderer/renderer_141804250.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/scene/scene_141841570.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/network/network_141a37a40.h"
#include "americas/src/sub_story/game/physics/physics_141a37ab0.h"
#include "americas/src/sub_story/game/animation/animation_141adb650.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86f90.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87840.h"
#include "americas/src/sub_story/game/scene/scene_141dab100.h"
#include "americas/src/sub_story/game/scene/scene_141dab110.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/animation/animation_14315d700.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/animation/animation_1433f4b70.h"
#include "americas/src/sub_story/game/peds/peds_1441ad820.h"
#include "americas/src/sub_story/game/stats/stats_1441add70.h"
#include "americas/src/sub_story/game/stats/stats_1441aebd0.h"
#include "americas/src/sub_story/game/network/network_1441aec60.h"
#include "americas/src/sub_story/game/network/network_1441aec80.h"
#include "americas/src/sub_story/game/network/network_1441aec90.h"
#include "americas/src/sub_story/game/audio/audio_14439d5e0.h"
#include "americas/src/sub_story/game/script/script_14487e1e0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/peds/peds_144c55ce0.h"
#include "americas/src/sub_story/game/physics/physics_144c593b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b7560.h"
#include "americas/src/sub_story/game/peds/peds_1457b75b0.h"
#include "americas/src/sub_story/game/peds/peds_1457b75f0.h"

int32_t class_146707560::vf15(struct class_1463cd830 *a2)
{
    struct s_1416e0d40_33 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v10, v11, v12, v14, v15;
    struct s_1416e0d40_34 *v3;
    struct s_1416e0d40_32 *v7;
    uint64_t v13;
    uint8_t local_2c;
    uint64_t local_28;

    this->f0x8b_8 = this->f0x8b_8 & 0xfe;
    if (*(uint32_u *)(this->f0x8_64 + 56) == 1) {
        return sub_1416e0f60(this);
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    v1 = (struct s_1416e0d40_33 *)local_28;
    v2 = (uint32_t)sub_14023f610(v1, ((struct s_140069d60_32 *)(this)), 0);
    if (__builtin_expect(!!(v2 != 0), 1)) {
        return v2;
    }
    v3 = (struct s_1416e0d40_34 *)sub_144eae890(v1->f0x110_32);
    v4 = this->f0xa0_32;
    if ((v4 & 0x180000) == 0) {
        sub_141a37ab0(this, &local_2c);
        if ((local_2c & 8) != 0) {
            v5 = this->f0xa0_32 | 0x80000;
            this->f0xa0_32 = v5;
            v6 = v5;
        } else {
            v7 = (struct s_1416e0d40_32 *)this->f0x8_64;
            v8 = v7->f0xa8_32;
            if (v8 != 0) {
                if (v8 == 2 || v7->f0xbc_32 != 0) {
                    this->sub_1457b75f0(v3);
                    v6 = this->f0xa0_32;
                } else {
                    v9 = this->f0xa0_32 | 0x80000;
                    this->f0xa0_32 = v9;
                    v6 = v9;
                }
            } else {
                v10 = this->f0xa0_32 | 0x80000;
                this->f0xa0_32 = v10;
                v6 = v10;
            }
        }
    } else {
        v6 = v4;
    }
    if ((v6 >> 22) & 1) {
        return 5;
    }
    if ((this->f0xa4_8 & 1) != 0) {
        this->sub_144c593b0(v3->f0x9c_32);
        v11 = this->f0xa4_32;
        if ((int8_t)v11 < 0) {
            v12 = v11;
        } else {
            this->sub_144c593e0();
            v12 = this->f0xa4_32;
        }
        if (!((v12 >> 8) & 1)) {
            this->sub_144c59410(v3);
            this->sub_144c59640(v3);
            if ((this->f0xa4_8 & 4) != 0) {
                this->sub_141adb9f0(a2);
                this->sub_144c593e0();
                v13 = 2;
            } else {
                v13 = this->sub_1416e0fa0(a2);
            }
            v14 = this->f0xa0_32;
            if ((v14 & 0x12000000) != 0) {
                return 5;
            }
            if ((v14 >> 24) & 1) {
                if ((((int32_t)v13 < 2) & !((v14 >> 27) & 1)) == 0) {
                    if ((uint32_t)v13 != 0) goto L_b8;
                    v12 = this->f0xa4_32;
                    goto L_b30;
                }
            } else if ((int32_t)v13 > 1) goto L_b8;
            v13 = 2;
            goto L_b8;
        }
    L_b30:
        this->f0xa4_32 = v12 | 0x100;
        this->f0x8b_8 = this->f0x8b_8 | 1;
        v13 = 1;
    } else {
        v13 = this->sub_1416e0fa0(a2);
    }
L_b8:
    v15 = this->f0xa0_32;
    if ((v15 >> 20) & 1) {
        v13 = (int32_t)v13 < 2 ? ((v15 & 0x200000) != 0 ? (uint32_t)v13 : 2) : (uint32_t)v13;
    }
    this->f0xa4_8 = this->f0xa4_8 | 0x80;
    return v13;
}

int32_t sub_1416e0f60(struct class_146707560 *a1)
{
    if (__builtin_expect(!!(sub_141741680(a1) != 0), 0)) {
        if ((uint8_t)((struct class_146707560 *)(a1))->sub_1457b7560() != 0) {
            return 0;
        }
    }
    a1->f0x8b_8 = a1->f0x8b_8 | 1;
    return 1;
}

int32_t class_146707560::sub_1416e0fa0(struct class_1463cd830 *a2)
{
    struct s_1416e0fa0_32 *v1;
    uint32_t v2, v3, v4;
    struct s_1416e0fa0_33 *v5, *v8;
    struct s_144d9f880_0 *v6;
    uint64_t v7;
    struct s_144d9f880_0 *v9;
    int32_t v10;

    v1 = (struct s_1416e0fa0_32 *)this->f0x8_64;
    v2 = v1->f0x38_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v2 - 2;
        if (v3 >= 2) {
            if (v2 != 4) {
                v4 = 5;
                return v4;
            }
            v5 = (struct s_1416e0fa0_33 *)v1->f0xc8_64;
            if (v5 == NULL) {
                v4 = 5;
                return v4;
            }
            v6 = (struct s_144d9f880_0 *)VCALL(v5, 1)(v5, v3);
            if ((uint8_t)sub_144d9f880(v6, ((void *)(*(uint64_u *)&g_146dd8160))) == 0) {
                v4 = 5;
                return v4;
            }
            v7 = this->sub_144c59870(a2, ((struct s_140173500_0 *)(*(uint64_u *)(this->f0x8_64 + 200))));
            goto L_b4;
        }
    }
    v8 = (struct s_1416e0fa0_33 *)v1->f0xc8_64;
    if (v8 == NULL) {
        v4 = 5;
        return v4;
    }
    v9 = (struct s_144d9f880_0 *)VCALL(v8, 1)(v8);
    if ((uint8_t)sub_144d9f880(v9, ((void *)(*(uint64_u *)&g_146dd8188))) == 0) {
        v4 = 5;
        return v4;
    }
    v7 = this->sub_1416e13c0(((struct s_14023cbc0_0 *)(a2)), ((struct s_140014c20_0 *)(*(uint64_u *)(this->f0x8_64 + 200))));
L_b4:
    v4 = v7;
    if (__builtin_expect(!!((uint32_t)v7 == 5 || (this->f0xa4_32 & 2) != 0), 0)) {
        return v4;
    }
    v10 = (uint32_t)this->sub_1416e1080(((struct s_14023cbc0_0 *)(a2)));
    return v10 <= (int32_t)v7 ? (uint32_t)v7 : (uint32_t)v10;
}

int32_t class_146707560::sub_1416e1080(struct s_14023cbc0_0 *a2)
{
    struct s_140c17fb0_0 *v1;
    struct class_1463c0040 *v2, *v10;
    uint64_t v3, v9;
    uint32_t v4, v6, v8;
    uint32_t v5;
    uint16_t v7;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[76];

    v1 = (struct s_140c17fb0_0 *)sub_141741680(this);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct class_1463c0040 *)this->f0x170_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_90);
        v3 = sub_140241990(a2, 0, ((struct s_140241990_2 *)(local_90)));
        ((struct class_1463c0040 *)(v2))->sub_141dab100((uint32_t)v3, v1);
        v4 = (uint32_t)((uint8_t)sub_140d34a30(((struct class_1463c0040 *)(this->f0x170_64)), 0) ^ 1) << 1;
    } else {
        v5 = this->f0xa0_32;
        if (v5 < 0) {
            return 0;
        }
        if (this->f0xc8_64 != 0) {
            this->f0xa0_32 = (uint32_t)v5 | 0x80000000;
            sub_141a37ab0(this, local_88);
            v6 = *(uint32_u *)(this->f0xc8_64 + 752);
            v7 = *(uint32_u *)local_88 & 8;
            sub_1416e2230(this, &local_98);
            sub_1416e1240(&local_94, local_98, v1, v6, (uint8_t)(v7 >> 3), 0);
            v8 = local_94;
            if (v8 == 0) {
                v4 = 0;
            } else {
                v9 = ((uint64_t)(sub_14058c230(v8)));
                if (v9 == 0) {
                    v4 = 0;
                } else {
                    *(uint64_u *)local_88 = 0;
                    *(uint32_u *)&local_88[8] = 0;
                    *(uint128_u *)&local_88[24] = 0;
                    *(uint128_u *)&local_88[36] = 0;
                    *(uint32_u *)&local_88[52] = 0xffffffff;
                    *(uint64_u *)&local_88[68] = 0xbf800000;
                    *(uint64_u *)&local_88[16] = v9;
                    *(uint32_u *)&local_88[61] = 0x1000001;
                    *(uint32_u *)&local_88[56] = (uint32_t)sub_140241990(a2, 0, 0);
                    *(uint64_u *)&local_88[40] = sub_144c59940(this, v1);
                    *(uint8_t *)&local_88[60] = 4;
                    v10 = (struct class_1463c0040 *)sub_144f97130(1664);
                    ((struct class_1463c0040 *)(v10))->ctor(v1, ((struct s_1413e6540_2 *)(local_88)));
                    this->f0x170_64 = (uint64_t)v10;
                    ((struct class_1463c0040 *)(v10))->sub_141dab110();
                    v4 = 2;
                }
            }
        } else {
            v4 = 0;
        }
    }
    return v4;
}

void sub_1416e1240(void *a1, uint32_t a2, struct s_14169c3e0_1 *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v5, v12, v15, v16, v17, v18;
    struct s_1416e1240_32 *v2;
    struct s_1416e1240_33 *v3;
    int16_t v4, v6, v13;
    void *v7, *v14;
    struct s_1416e1240_34 *v8;
    uint8_t v9;
    uint32_t v10, v11;
    struct s_1416e1240_36 *v19;
    uint32_t local_3c;

    v1 = sub_1404a56a0(a2);
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v3 = (struct s_1416e1240_33 *)sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), (uint16_t)v1);
    if (v3 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (a4 == 0) {
        v4 = v3->f0x78_16;
        v5 = 0;
    } else {
        v6 = v3->f0x78_16;
        v5 = (uint32_t)sub_140e33090(((void *)(v3->f0x70_64)), v6, a4);
        v4 = v6;
    }
    v7 = (void *)a6;
    if ((uint32_t)v5 >= v4) {
        v8 = NULL;
    } else {
        v8 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)(v3->f0x70_64 + ((uint64_t)(uint32_t)v5 << 3))));
    }
    v9 = a5;
    if (v7 != NULL) {
        *(ptr_u *)v7 = v8;
    }
    local_3c = 0;
    sub_14439d5e0((uint16_t)v1, v5, &local_3c);
    v10 = local_3c;
    if (v9 == 0) {
        v11 = v10;
    } else {
        if (v10 == 0) {
            if (v8 == NULL) {
                *(uint32_u *)a1 = 0;
                return;
            }
        } else {
            v12 = ((uint64_t)(sub_1424af920(v10)));
            if (v8 == NULL) {
                v11 = v10;
                goto L_b26;
            }
            if (v12 != 0) {
                v11 = v10;
                goto L_b26;
            }
        }
        v13 = v8->f0xc8_16;
        if (v13 == 0) {
            v11 = v10;
        } else {
            v14 = (void *)v8->f0xc0_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            for (;;) {
                if (*(uint32_u *)(*(uint64_u *)(((char *)(v14)) + v16) + 52) != 0) break;
                v16 = v16 + 8;
                if (v15 == v16) {
                    v11 = v10;
                    goto L_b25;
                }
            }
            v17 = (uint32_t)v13 << 3;
            v18 = 0;
            for (;;) {
                v19 = (struct s_1416e1240_36 *)sub_14169c3e0(((struct s_140369600_34 *)(*(uint64_u *)(((char *)(v14)) + v18))), a3);
                if (v19 != NULL) break;
                v18 = v18 + 8;
                if (v17 == v18) {
                    v11 = v10;
                    goto L_b25;
                }
            }
            v11 = v19->f0x8_32;
        }
    }
L_b25:
    if (v11 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
L_b26:
    if (sub_1424af920(v11) != 0) {
        sub_14182f040(a1, a3, v11, 0, 0, 0);
        return;
    }
    *(uint32_u *)a1 = 0;
    return;
}

int32_t class_146707560::sub_1416e13c0(struct s_14023cbc0_0 *a2, struct s_140014c20_0 *a3)
{
    struct class_146707560 *self = this;
    uint64_t v1, v11, v12, v26, v27, v28, v29, v31, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v48, v56, v61, v62, v63, v64;
    void *v2, *v25;
    struct s_140a11da0_0 *v3;
    struct s_1416e13c0_34 *v4;
    uint32_t v5, v6, v9, v13, v16, v19, v20, v21, v22, v23, v24, v50, v51, v53, v66, v67, v70, v71;
    uint16_t v7, v10, v18;
    struct s_1416e13c0_39 *v8;
    uint8_t v14, v15, v32, v55;
    bool v17;
    struct s_1416e13c0_35 *v30;
    struct s_1416e13c0_36 *v33;
    struct s_145359720_0 *v34;
    struct s_145359720_1 *v35;
    struct s_1416e13c0_32 *v47;
    struct s_1416e13c0_37 *v49;
    struct s_144c59ba0_3 *v52;
    struct s_1416e13c0_45 *v54;
    uint128_t v57, v58, v68;
    struct s_1416e13c0_46 *v59;
    v256_t v60, v69;
    struct s_1416e13c0_44 *v65;
    uint64_t local_200;
    uint16_t local_1f2;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[64];
    uint8_t local_198[48];
    uint8_t local_148[8];
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[32];
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = sub_1404a56a0(a3->f0x8_32);
    if ((uint8_t)sub_14148d750(self->f0xa8_32) != 0) {
        v2 = ((char *)((void *)self)) + 80;
        local_200 = (uint64_t)a3;
        sub_145227d00(((struct s_1403805c0_0 *)(v2)), local_108);
        v3 = (struct s_140a11da0_0 *)sub_144eae890(*(uint32_u *)(*(uint64_u *)local_108 + 272));
        v4 = (struct s_1416e13c0_34 *)sub_144f1b9b0((uint16_t)v1);
        v5 = self->f0xa0_32;
        local_1f2 = v1;
        if ((v5 >> 8) & 1) {
            self->f0xa0_32 = v5 & 0xfffffeff;
            v6 = self->f0xa4_32;
            if (__builtin_expect(!!(((uint8_t)v6 & 2) != 0), 0)) {
                if (__builtin_expect(!!((*(uint32_u *)(local_200 + 24) & 0x90) == 16), 0)) {
                    if ((*(uint32_u *)(local_200 + 56) == 0 || *(uint32_u *)(local_200 + 64) != 0) && v4->f0x84_32 != 0) {
                        v7 = v4->f0x2c_32;
                        if (!((v7 >> 8) & 1) && ((int8_t)v7 < 0 || (v4->f0x28_8 & 1) != 0)) {
                            v8 = (struct s_1416e13c0_39 *)local_200;
                            self->f0xa4_32 = v6 | 0x20;
                            v9 = 2337;
                            goto L_b54;
                        }
                    }
                }
                if (__builtin_expect(!!((uint32_t)self->sub_1416e24d0(((struct s_1416e24d0_1 *)(a2)), ((struct s_1412dcb50_33 *)(local_200))) == 1 || *(int8_t *)(local_200 + 24) >= 0), 1)) {
                    v8 = (struct s_1416e13c0_39 *)local_200;
                    if (((v8->f0x38_32 != 0) & (v8->f0x40_32 == 0)) == 0) {
                        v9 = 2304;
                    } else {
                        v9 = 2337;
                    }
                } else if (v4->f0x84_32 == 0) {
                    v8 = (struct s_1416e13c0_39 *)local_200;
                    v9 = 2304;
                } else {
                    v10 = v4->f0x2c_32;
                    if ((v10 >> 8) & 1) {
                        v8 = (struct s_1416e13c0_39 *)local_200;
                        v9 = 2304;
                    } else {
                        v8 = (struct s_1416e13c0_39 *)local_200;
                        if ((int8_t)v10 < 0) {
                            v9 = 2337;
                        } else if (((uint8_t)v4->f0x28_32 & 1) == 0) {
                            v9 = 2304;
                        } else {
                            v9 = 2337;
                        }
                    }
                }
            } else {
                v11 = sub_145228e20(((struct s_14023d040_32 *)(a2->f0x8_64)), a2->f0x48_32);
                v8 = (struct s_1416e13c0_39 *)local_200;
                if ((uint8_t)v11 != 0) {
                    v12 = (v6 >> 10) & 1;
                    v13 = (v12 << 1) + 257;
                    v14 = 1;
                } else {
                    v15 = a2->f0x4d_8;
                    v16 = v6 & 0x400;
                    v17 = v16 == 0;
                    if ((((uint8_t)(v6 >> 10) | v15) & 1) != 0) {
                        v13 = (v16 >> 9) | 0x101;
                        v14 = v17 | v15;
                    } else {
                        v13 = ((uint64_t)((v8->f0x18_8 & 3) == 0) << 1) + 257;
                        v14 = 0;
                    }
                }
                v18 = v8->f0x18_32;
                if ((v18 >> 13) & 1) {
                    v19 = v13 | 0x400;
                } else {
                    v20 = a2->f0x80_64;
                    if ((v20 >> 23) & 1) {
                        v19 = v13 | 0x400;
                    } else if ((v18 >> 12) & 1) {
                        v19 = v13 | 0x200;
                    } else {
                        v19 = ((v20 >> 13) & 0x200) | v13;
                    }
                }
                v21 = (((uint8_t)v18 & 8) == 0 ? ((uint32_t)!((v5 >> 20) & 1) << 12) | 0x80 : 0) | v19;
                v9 = (v14 & 1) == 0 ? v21 : v21 + 0x4000;
            }
        L_b54:
            sub_1454f86a0(((struct s_140005030_32 *)(&local_120)), a2->f0x60_32, 0);
            sub_1416e2410(((struct s_140a16ed0_0 *)(((char *)((void *)self)) + 168)), v3, local_1f2, v9, v8->f0x1c_32, local_120, 0xffffffff);
            v22 = self->f0xa0_32;
            v23 = v22 | 0x200;
            self->f0xa0_32 = v23;
            if (__builtin_expect(!!((v22 >> 20) & 1), 0)) {
                return 2;
            }
            if ((uint8_t)sub_1457b75b0(self->f0xa8_32) == 0) {
                return 2;
            }
            self->f0xa0_32 = v23 & 0xffe7ffff;
            self->sub_1457b75f0(v3);
            return 2;
        }
        if ((v5 >> 9) & 1) {
            local_1f0 = (uint64_t)a2;
            local_1e0 = (uint64_t)&self->f0xa8_32;
            *(uint128_t *)local_108 = 0;
            sub_1416e1eb0(self->f0xa8_32, ((struct s_140003fc0_0 *)(local_108)));
            v24 = *(uint32_u *)&local_108[4];
            v25 = *(ptr_u *)&local_108[8];
            local_1e8 = v24;
            if (v24 != 0) {
                v26 = local_1e8 << 3;
                v27 = 0;
                do {
                    v28 = *(uint64_u *)(((char *)(v25)) + v27);
                    v29 = v28 >> 32;
                    sub_140073530(((struct class_14670d520 *)(local_198)), (uint32_t)v28, (uint32_t)(v28 >> 32));
                    if ((uint32_t)v28 == 0) {
                        if (v29 == 0) goto continue_b8;
                    } else if ((uint8_t)sub_140243190(((struct class_14670d520 *)(local_198))) == 0) {
                        if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_198))) != 0) goto continue_b8;
                    }
                    if (v25 == NULL) {
                        return 2;
                    }
                    sub_144d9c130(((uint64_t)(v25)));
                    return 2;
                continue_b8:
                    v27 = v27 + 8;
                } while (v26 != v27);
            }
            v30 = (struct s_1416e13c0_35 *)local_200;
            self->f0xa1_8 = self->f0xa1_8 & 0xfd;
            a2 = (struct s_1416e13c0_1 *)local_1f0;
            v31 = local_1e8;
            if (v30->f0x1c_32 != 0) {
                sub_1416e2110(((struct s_1416e2110_0 *)(self)), local_1d8);
                sub_140073530(((struct class_14670d520 *)(local_198)), *(uint32_u *)local_1d8, *(uint32_u *)&local_1d8[4]);
                if ((uint8_t)sub_144da3550(*(uint64_u *)&local_198[8]) != 0) {
                    sub_1416e2820(((struct class_14670d520 *)(local_198)), 0x81f99c8a, v30->f0x1c_32, 0);
                }
            }
            if (__builtin_expect(!!((self->f0xa4_8 & 2) == 0), 0)) {
                sub_145227d00(((struct s_1403805c0_0 *)(v2)), local_198);
                if (__builtin_expect(!!(v30->f0xd_8 != 0), 0)) {
                    v32 = 1;
                } else if ((a2->f0x80_64 & 0x20000000040) != 0) {
                    v32 = 1;
                } else {
                    v33 = ((struct s_1410629d0_34 *)(*(ptr_u *)local_198));
                    v32 = 1;
                    if (__builtin_expect(!!(v33 == NULL), 0)) {
                        v32 = 0;
                    } else {
                        v35 = (struct s_145359720_1 *)v33->f0x48_64;
                        v34 = (struct s_145359720_0 *)v33->f0x8_64;
                        if ((uint8_t)sub_145359720(v34, v35, 10) == 0) {
                            if ((uint8_t)sub_145359720(v34, v35, 19) == 0) {
                                if ((uint8_t)sub_145359720(v34, v35, 15) != 0) {
                                    if ((uint8_t)sub_145359720(v34, v35, 12) == 0) {
                                        v36 = ((uint64_t)(sub_145359720(v34, v35, 13)));
                                        v32 = (uint8_t)v36 ^ 1;
                                    } else {
                                        v32 = 0;
                                    }
                                    a2 = (struct s_1416e13c0_1 *)local_1f0;
                                    v31 = local_1e8;
                                } else {
                                    v32 = 0;
                                }
                            }
                        }
                    }
                }
                sub_145227d40(((struct class_1463cda20 *)(self->f0x48_64)), &local_128);
                v37 = sub_140241990(a2, 0, ((struct s_140241990_2 *)(local_128)));
                if (__builtin_expect(!!(v31 != 0), 0)) {
                    if (__builtin_expect(!!((uint32_t)v37 != 7), 1)) {
                        if (v32 != 0) {
                            v38 = local_1e8 << 3;
                            v39 = 0;
                            do {
                                v40 = *(uint64_u *)(((char *)(v25)) + v39);
                                if ((uint32_t)v40 != 0) {
                                    sub_140073530(((struct class_14670d520 *)(local_198)), v40, v40 >> 32);
                                    sub_140522670(((struct s_140014c20_0 *)(local_198)), 6, 1);
                                    sub_140685f00(((struct class_14670d520 *)(local_198)), (uint32_t)v37, 0);
                                }
                                v39 = v39 + 8;
                                a2 = (struct s_1416e13c0_1 *)local_1f0;
                            } while (v38 != v39);
                        } else {
                            v41 = local_1e8 << 3;
                            v42 = 0;
                            do {
                                v43 = *(uint64_u *)(((char *)(v25)) + v42);
                                if ((uint32_t)v43 != 0) {
                                    sub_140073530(((struct class_14670d520 *)(local_198)), v43, v43 >> 32);
                                    sub_140685f00(((struct class_14670d520 *)(local_198)), (uint32_t)v37, 0);
                                }
                                v42 = v42 + 8;
                                a2 = (struct s_1416e13c0_1 *)local_1f0;
                            } while (v41 != v42);
                        }
                    } else {
                        v44 = v31 << 3;
                        v45 = 0;
                        do {
                            v46 = *(uint64_u *)(((char *)(v25)) + v45);
                            if ((uint32_t)v46 == 0) goto continue_b24;
                            sub_140073530(((struct class_14670d520 *)(local_198)), v46, v46 >> 32);
                            if (v32 != 0) {
                                sub_140522670(((struct s_140014c20_0 *)(local_198)), 6, 1);
                            }
                            sub_1406860b0(((struct s_140014c20_0 *)(local_198)));
                            sub_140685f00(((struct class_14670d520 *)(local_198)), 6, 0);
                        continue_b24:
                            v45 = v45 + 8;
                        } while (v44 != v45);
                    }
                }
            }
            v47 = (struct s_1416e13c0_32 *)local_1e0;
            if (v25 != NULL) {
                sub_144d9c130(((uint64_t)(v25)));
            }
        } else {
            v47 = ((struct s_140a16ed0_0 *)(((char *)((void *)self)) + 168));
        }
        if (__builtin_expect(!!((uint8_t)sub_140b90c30(v47->f0x0_32) == 0), 1)) {
            return 2;
        }
        if ((self->f0xa1_8 & 4) == 0) {
            sub_1416e1ed0(self->f0xa8_32);
            self->f0xa1_8 = self->f0xa1_8 | 4;
        }
        v48 = sub_1416e1ec0(v47->f0x0_32);
        v49 = (struct s_1416e13c0_37 *)local_200;
        if (__builtin_expect(!!((uint8_t)v48 == 0), 0)) {
            return 2;
        }
        if (*(uint32_u *)(self->f0x8_64 + 56) == 3) {
            v50 = (uint64_t)((uint8_t)self->sub_1416e29e0(((struct class_1463cd830 *)(a2))) ^ 1) * 5;
            return v50;
        }
        v51 = (uint32_t)sub_1416e2330(self, ((struct class_1463cd830 *)(a2)));
        if (v51 != 0) {
            return v51;
        }
        if ((uint32_t)self->sub_1416e24d0(((struct s_1416e24d0_1 *)(a2)), ((struct s_1412dcb50_33 *)(v49))) != 0) {
            local_1f0 = (uint64_t)a2;
            *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_1d8 = 0x3f800000;
            *(uint32_u *)&local_1d8[20] = 0x3f800000;
            *(uint32_u *)&local_1d8[40] = 0x3f800000;
            v52 = (struct s_144c59ba0_3 *)sub_144c59a10(self, ((struct s_1416e24d0_1 *)(a2)));
            v53 = v49->f0x40_32;
            if (v52 == NULL) {
                v54 = (struct s_1416e13c0_45 *)local_200;
                v55 = v54->f0x18_8;
                v56 = v54->f0x38_32;
                sub_1416e2110(((struct s_1416e2110_0 *)(self)), &local_140);
                if ((uint8_t)sub_144c58fc0(((struct s_140066da0_32 *)(local_1d8)), self, local_140, v56, v55 >> 7, v53, local_1f2) == 0) {
                    a2 = (struct s_1416e13c0_1 *)local_1f0;
                    goto L_b34;
                }
                v57 = *(uint128_t *)&local_1d8[48];
                v58 = atan2f((uint128_t)*(uint32_u *)&local_1d8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1d8[20]);
                v59 = (struct s_1416e13c0_46 *)local_200;
                local_118 = v_shuffle32x4(v57, v58, 0, 1, 2, 4);
                sub_1433e71f0(((struct s_1400f8e20_33 *)(local_198)), v59->f0x8_32, &local_118);
                sub_144c5a230(self, local_108, ((struct s_14002dec0_36 *)(local_1f0)));
                v60 = *(v256_u *)local_108;
                *(ptr_u *)local_108 = self;
                *(v256_u *)&local_198[16] = v60;
                sub_14043ad70(((struct s_1416a9910_0 *)(&local_108[16])), ((struct s_14111ba00_33 *)(local_198)));
                *(ptr_u *)&local_98[8] = (void *)sub_144c5a310;
                *(ptr_u *)local_98 = local_108;
                *(ptr_u *)&local_98[24] = (void *)sub_144c5a300;
                *(ptr_u *)&local_98[16] = (void *)sub_144c5a390;
                v61 = (uint64_t)local_148;
                v62 = (uint64_t)local_98;
                v63 = (uint64_t)&local_108[16];
                v64 = (uint64_t)local_198;
            } else {
                v65 = (struct s_1416e13c0_44 *)local_200;
                v66 = v65->f0x38_32;
                v67 = v65->f0x50_32;
                sub_1416e2110(((struct s_1416e2110_0 *)(self)), &local_130);
                sub_144c59ba0(((struct s_140066da0_32 *)(local_1d8)), self, local_130, v52, v67, v66, v53);
                v68 = *(uint128_t *)&local_1d8[48];
                local_a8 = v_shuffle32x4(v68, as_u128(atan2f((uint128_t)*(uint32_u *)&local_1d8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1d8[20])), 0, 1, 2, 4);
                sub_1433e71f0(((struct s_1400f8e20_33 *)(local_198)), v65->f0x8_32, &local_a8);
                sub_144c5a230(self, local_108, ((struct s_14002dec0_36 *)(local_1f0)));
                v69 = *(v256_u *)local_108;
                *(ptr_u *)local_108 = self;
                *(ptr_u *)&local_108[8] = v52;
                *(v256_u *)&local_198[16] = v69;
                sub_14043ad70(((struct s_1416a9910_0 *)(&local_108[16])), ((struct s_14111ba00_33 *)(local_198)));
                *(ptr_u *)local_78 = local_108;
                *(ptr_u *)&local_78[8] = (void *)sub_144c5a260;
                *(ptr_u *)&local_78[16] = (void *)sub_144c5a2e0;
                v61 = (uint64_t)local_138;
                *(ptr_u *)&local_78[24] = (void *)sub_144c5a300;
                v62 = (uint64_t)local_78;
                v63 = (uint64_t)&local_108[16];
                v64 = (uint64_t)local_198;
            }
            sub_1453588a0(((struct class_1463cda20 *)(self->f0x48_64)), ((void *)(v61)));
            sub_140242550(((void *)(v62)));
            sub_1416a9910(((struct s_1416a9910_0 *)(v63)));
            sub_1416a9910(((struct s_1416a9910_0 *)(v64)));
            return 2;
        }
    L_b34:
        v70 = self->f0xa4_32;
        if (((uint8_t)v70 & 0x40) != 0) {
            return 5;
        }
        if ((v70 & 0x22) == 2) {
            sub_1441aebd0(v47->f0x0_32);
        }
        if ((uint8_t)self->sub_1416e29e0(((struct class_1463cd830 *)(a2))) == 0) {
            return 5;
        }
        if ((self->f0xa4_8 & 2) != 0 || *(uint32_u *)(self->f0x8_64 + 56) != 2) {
            return 0;
        }
        if ((uint8_t)self->sub_1457b7560() != 0) {
            return 0;
        }
        self->f0x8b_8 = self->f0x8b_8 | 1;
        return 1;
    }
    if ((uint16_t)v1 == 0) {
        return 5;
    }
    v71 = self->f0xa0_32;
    if (__builtin_expect(!!((v71 & 0x100) != 0), 0)) {
        return 5;
    }
    if (sub_144f1b9b0((uint16_t)v1) == 0) {
        return 5;
    }
    self->f0xa0_32 = v71 | 0x100;
    sub_1416e1f00(((struct s_140a16ed0_0 *)(((char *)((void *)self)) + 168)));
    return 2;
}

void sub_1416e1eb0(uint32_t a1, struct s_1418415a0_1 *a2)
{
    sub_141841570(a1, a2); return;
}

int32_t sub_1416e1ec0(uint32_t a1)
{
    return sub_1416e2090(a1);
}

void sub_1416e1ed0(uint32_t a1)
{
    sub_1416e1ee0(a1); return;
}

void sub_1416e1ee0(uint32_t a1)
{
    struct s_1416e25e0_0 *v1;

    v1 = (struct s_1416e25e0_0 *)sub_1450c0890(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1416e25e0(v1); return;
}

int32_t sub_1416e1f00(struct s_1416e1f00_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140c41c80(a1);
    sub_1416e1f30(&local_14);
    v1 = local_14;
    a1->f0x0_32 = v1;
    return v1;
}

void sub_1416e1f30(void *a1)
{
    sub_1416e1f50(a1, sub_1416e1fa0()); return;
}

void *sub_1416e1f50(void *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1416e1f50_32 *v2;

    *(uint32_u *)a1 = 0x1ffff;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499feeb8));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint32_u *)a1 = v1;
    return a1;
}

void *sub_1416e1fa0(void)
{
    struct s_1416e1fa0_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499feeb8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (__builtin_expect(!!(v11 || v1->f0x18_64 == 0), 0)) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            sub_1416e2040(((struct s_1416e2040_0 *)(v3)));
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

struct s_1416e2040_0 *sub_1416e2040(struct s_1416e2040_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_16 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0x20ffffffff;
    a1->f0x18_32 = 0;
    a1->f0x220_64 = 16;
    a1->f0x328_64 = 2;
    a1->f0x390_8 = 0;
    return a1;
}

int32_t sub_1416e2090(uint32_t a1)
{
    struct s_1416e20c0_0 *v1, *v2, *v3;

    v1 = (struct s_1416e20c0_0 *)sub_1450c0890(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1416e20c0_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v3 = (struct s_1416e20c0_0 *)sub_1416e20c0(v1);
        v2 = v1;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t sub_1416e20c0(struct s_1416e20c0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x32c_32;
    v2 = 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    v4 = 0;
    for (;;) {
        v5 = ((char *)((void *)a1)) + v4;
        if (*(uint32_u *)(((char *)(v5)) + 848) != -1 || (*(uint8_t *)(((char *)(v5)) + 856) == 0 && *(uint32_u *)(((char *)(v5)) + 852) == 0x1ffff)) break;
        v4 = v4 + 48;
        if (v3 == v4) {
            return v2;
        }
    }
    return 0;
}

void sub_1416e2110(struct s_1416e2110_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_140e29640_0 *v2;
    uint32_t local_24;
    uint32_t local_20;

    sub_1416e2230(((struct class_146707560 *)(a1)), &local_24);
    sub_1416e2180(((struct s_140005030_32 *)(&local_20)), ((char *)((void *)a1)) + 168, local_24);
    if (__builtin_expect(!!(local_20 != 0), 1)) {
        v1 = (uint64_t)&local_20;
    } else {
        v2 = (struct s_140e29640_0 *)a1->f0x98_64;
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_140e29640(v2, 0)));
            v1 = v3 != 0 ? v3 + 144 : (uint64_t)&local_20;
        } else {
            v1 = (uint64_t)&local_20;
        }
    }
    *(uint64_u *)a2 = *(uint64_u *)v1;
    return;
}

void sub_1416e2180(struct s_1416e2180_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v5, v6;
    struct s_1416e2180_32 *v2;
    uint32_t v3;
    void *v4;
    uint8_t local_40[16];

    if (((a3 != 0) & (uint8_t)sub_14148d750(*(uint32_u *)a2)) != 1) {
        sub_14525fbb0(a1);
        return;
    }
    v1 = sub_1404a56a0(a3);
    v2 = (struct s_1416e2180_32 *)sub_144f1b9b0((uint16_t)v1);
    if (v2 == NULL) {
        sub_14525fbb0(a1);
        return;
    }
    v3 = v2->f0x84_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x88_64;
        v5 = (uint64_t)v3 << 6;
        v6 = 0;
        do {
            sub_1441aec60(*(uint32_u *)a2, a1, *(uint32_u *)(((char *)(v4)) + v6 + 16));
            sub_140073530(((struct class_14670d520 *)(local_40)), a1->f0x0_32, a1->f0x4_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) != 0) {
                return;
            }
            v6 = v6 + 64;
        } while (v5 != v6);
    }
    sub_14525fbb0(a1);
    return;
}

void sub_1416e2230(struct s_1416e2230_0 *a1, void *a2)
{
    struct s_1416e2230_32 *v1;
    struct s_1416e2230_33 *v2, *v6;
    uint32_t v3, v4, v7;
    uint64_t v5;
    struct s_1416e2230_34 *v8;
    struct s_144d9f880_0 *v9;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1416e2230_32 *)a1->f0x8_64;
    v2 = (struct s_1416e2230_33 *)v1->f0xc8_64;
    if (v2 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v3 = v1->f0x38_32;
    v4 = v3 - 2;
    if (__builtin_expect(!!(v4 >= 2), 0)) {
        if (__builtin_expect(!!(v3 == 4), 0)) {
            v5 = VCALL(v2, 1)(v2, v4);
            if (v5 != *(uint64_u *)&g_146dd8160) {
                *(uint32_u *)a2 = 0;
                return;
            }
            v6 = ((struct s_1416e2230_33 *)(*(ptr_u *)(a1->f0x8_64 + 200)));
            v7 = v6->f0x10_32;
            if (v7 == 0) {
                *(uint32_u *)a2 = 0;
                return;
            }
            sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
            sub_140240750(((struct class_1463cd830 *)(local_30)), &local_28, v7, 1, 0);
            v8 = (struct s_1416e2230_34 *)local_28;
            if (v8 == NULL) {
                *(uint32_u *)a2 = 0;
                return;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   != 29 || (v8->f0x6d_8 & 2) == 0) {
                *(uint32_u *)a2 = 0;
                return;
            }
            sub_144894060(v8->f0x108_32, ((void *)(v8->f0x110_64)), a2, v6->f0x18_32); return;
        }
        if (v3 != 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
    }
    v9 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2, v4);
    if ((uint8_t)sub_144d9f880(v9, ((void *)(*(uint64_u *)&g_146dd8188))) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 200) + 8);
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

int32_t sub_1416e2330(struct class_146707560 *a1, struct s_140240750_0 *a2)
{
    uint32_t v1;
    struct s_1416e2330_32 *v2;
    uint8_t local_30[8];
    uint32_t local_24;

    sub_1416e23c0(a1, &local_24);
    v1 = local_24;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), local_30);
    if (v1 != *(uint32_u *)local_30) {
        sub_140240750(a2, local_30, v1, 1, 0);
        v2 = ((struct class_1466857a0 *)(*(ptr_u *)local_30));
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 18))(v2)   != 0) {
                return sub_14023f610(v2, ((struct s_140069d60_32 *)(a1)), 0);
            }
        }
    }
    return 0;
}

void sub_1416e23c0(struct class_146707560 *a1, void *a2)
{
    struct s_1416e23c0_33 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_1412dcb50_33 *)(*(ptr_u *)(a1->f0x8_64 + 200)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 1)(v1);
        if (v3 != *(uint64_u *)&g_146dd8188) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 200) + 80);
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_1416e2410(struct s_1416e2410_0 *a1, struct s_140a11da0_0 *a2, uint16_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5;
    struct s_141804250_0 *v6;
    uint32_t local_44;

    v1 = a1->f0x0_32;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = sub_1450c0880(v1);
    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
        return v5;
    }
    a1->f0x8_32 = v4;
    a1->f0x4_16 = a3;
    a1->f0xc_32 = a4;
    sub_1441aeb70(v1, a2, a3, a4, v4, v3, v2);
    if (!((a4 >> 8) & 1)) {
        v6 = (struct s_141804250_0 *)sub_140a11da0(a2);
        local_44 = a1->f0x0_32;
        sub_141804250(v6, &local_44);
    }
    return sub_140b90c30(a1->f0x0_32);
}

int32_t class_146707560::sub_1416e24d0(struct s_1416e24d0_1 *a2, struct s_1412dcb50_33 *a3)
{
    uint32_t v1, v2;
    uint32_t local_34;
    uint64_t local_30;

    if (__builtin_expect(!!(this->f0xd0_32 != 0x1ffff), 0)) {
        v1 = 0;
    } else {
        v2 = a3->f0x50_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_34);
            if (__builtin_expect(!!(v2 != local_34), 1)) {
                return 1;
            }
        }
        if (__builtin_expect(!!((a3->f0x19_8 & 0x40) != 0 || (a2->f0x83_8 & 1) != 0), 0)) {
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
            if (sub_145228e40(a2->f0xa60_32, ((struct s_1400010f0_32 *)(local_30))) != 0) {
                return 1;
            }
        }
        if ((this->f0xa4_8 & 1) != 0) {
            v1 = 4;
        } else if (ne1_256(*(v256_u *)(((char *)((void *)a3)) + 88), v256(0, 0, 0, 0))) {
            v1 = 3;
        } else {
            v1 = (uint32_t)(a3->f0x10_64 != 0) << 1;
        }
    }
    return v1;
}

void sub_1416e25e0(struct s_1416e25e0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v14, v17;
    struct s_1416e25e0_32 *v2;
    void *v5, *v7;
    v256_t v8, v15, v16;
    uint128_t v9, v10;
    struct s_1416e25e0_33 *v11;
    uint64_t v12, v13;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[32];
    uint8_t local_178[80];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[64];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x32c_32;
    if (v6 == 0) {
        return;
    }
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = *(v256_u *)(((char *)(v7)) + 64);
    *(v256_u *)&local_178[48] = *(v256_u *)(((char *)(v7)) + 80);
    *(v256_u *)&local_178[32] = v8;
    v9 = *(uint128_t *)(((char *)(v7)) + 112);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = ((struct s_1416e25e0_33 *)(((char *)((void *)a1)) + 816));
    v12 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
    do {
        if ((uint8_t)sub_144fc59d0(((struct s_140324ed0_0 *)(((char *)((void *)v11)) + 16))) == 0) goto continue_b11;
        v13 = v11->f0x8_64;
        local_1ac = 0x3fffff;
        sub_1400bf810(v13, &local_1ac, 0);
        v14 = local_1ac;
        if ((~v14 & 0x3fffff) == 0) goto continue_b11;
        local_1a0 = (uint64_t)v11;
        local_1a8 = (uint64_t)v11;
        sub_14068de80(((struct s_14068de80_0 *)(local_e8)), v14, 22);
        v15 = *(v256_u *)&local_178[32];
        v16 = *(v256_u *)&local_178[48];
        *(ptr_u *)local_178 = &local_1a8;
        *(ptr_u *)&local_178[8] = (void *)sub_1441aec80;
        *(ptr_u *)&local_178[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_178[24] = (void *)sub_140004380;
        *(ptr_u *)local_198 = &local_1a0;
        *(ptr_u *)&local_198[8] = (void *)sub_1441aec90;
        *(ptr_u *)&local_198[16] = (void *)sub_1401167b0;
        *(v256_u *)local_e8 = v15;
        *(ptr_u *)&local_198[24] = (void *)sub_140004380;
        *(v256_u *)&local_e8[16] = v16;
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        v17 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_e8)), local_198, local_178, local_128, ((uint64_t)(local_108)));
        v11->f0x20_32 = v17;
        if (v17 == -1) {
            v11->f0x28_8 = 1;
        }
    continue_b11:
        v11 = ((struct s_1416e25e0_33 *)(((char *)((void *)v11)) + 48));
        v12 = v12 - 48;
    } while (v12 != 0);
    return;
}

int32_t sub_1416e2820(struct s_1416e2820_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1416e2820_32 *v1;
    uint32_t v2;
    struct s_1416e2820_33 *v3;
    struct class_1463cde78 *v4;
    void *v5, *v6;
    uint64_t local_38;

    if (a1->f0x8_32 == 0) {
        return 1;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v1 = (struct s_1416e2820_32 *)local_38;
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return 1;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 1;
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((v1->f0x494_8 & 1) != 0) {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_38, a2, 1, 0);
        v3 = (struct s_1416e2820_33 *)local_38;
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 15) {
                v3->f0x100_8 = 1;
                sub_140247760(v3, a3, 1, 0, 1);
                if (a4 != 0) {
                    VCALL(v3, 63)(v3, 1);
                }
                v2 = (v1->f0x48_32 >> 25) & 2;
                sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
                return v2;
            }
        }
    }
    if ((v1->f0xb28_8 & 2) == 0) {
        v4 = (struct class_1463cde78 *)sub_144f97130(56);
        ((struct class_1463cde78 *)(v4))->ctor(v1);
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))v4->vt->vf1)(v4)   != 1), 0)) {
            v4->vt->vf0(v4, 1);
        } else {
            v4->f0x8_64 = v1->f0xb20_64;
            v1->f0xb20_64 = (uint64_t)v4;
            v1->f0xb28_8 = v1->f0xb28_8 | 2;
        }
    }
    v5 = ((char *)((void *)v1)) + 2848;
    for (;;) {
        v6 = *(ptr_u *)v5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   != 1) {
            v5 = ((char *)(v6)) + 8;
        } else {
            break;
        }
    }
    sub_140ac4790(((struct s_140ac4790_0 *)(((char *)(v6)) + 16)), a2, a3, a4);
    v2 = 0;
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

int8_t class_146707560::sub_1416e29e0(struct class_1463cd830 *a2)
{
    struct class_146707560 *self = this;
    struct s_1416e29e0_33 *v1, *v46, *v49, *v50;
    struct s_1408fddf0_1 *v2;
    struct s_1416e29e0_34 *v3;
    uint32_t v4, v11, v13, v14, v15, v21, v23, v38;
    uint64_t v5, v8, v10, v28, v29, v30, v32, v34;
    struct s_1416e29e0_35 *v6, *v9, *v31, *v33, *v35, *v37;
    void *v7, *v16, *v17;
    struct s_1416e29e0_38 *v12;
    v256_t v18, v27, v40, v41, v47, v48;
    struct s_1416e29e0_39 *v19, *v20, *v22;
    uint8_t v24;
    uint128_t v25, v26, v42, v43, v44, v45;
    struct s_144d9f880_0 *v36;
    struct s_1416e29e0_36 *v39;
    uint64_t local_110;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_1416e29e0_33 *)sub_141c86f90(self->f0xe0_16, self->f0xf0_32);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v2 = (struct s_1408fddf0_1 *)sub_141741680(self);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1416e29e0_34 *)self->f0x8_64;
    v4 = v3->f0x38_32;
    if (v4 > 4) {
        return 0;
    }
    v5 = *(int32_u *)(g_1467717fc + ((uint64_t)v4 << 2)) + (uint64_t)g_1467717fc;
    switch ((uint64_t)v4) {
    case 0: case 2:
        v6 = (struct s_1416e29e0_35 *)v3->f0xc8_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            return 0;
        }
        v7 = (void *)v6->f0x0_64;
        local_110 = (uint64_t)v2;
        v8 = VTCALL(v7, 1)(v6, v5, g_1467717fc);
        if (__builtin_expect(!!(v8 != *(uint64_u *)&g_146dd8188), 0)) {
            return 0;
        }
        v9 = ((struct s_1412dcb50_33 *)(*(ptr_u *)(self->f0x8_64 + 200)));
        v10 = sub_1404a56a0(v9->f0x8_32);
        if ((uint16_t)v10 == 0) {
            return 0;
        }
        v11 = self->f0xd0_32;
        if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((v11 ^ v14) <= 0x1ffff) {
                v15 = v12->f0x30_32;
                if ((v14 & v15) == v15) {
                    v16 = (void *)v12->f0x0_64;
                    if (v16 != NULL) {
                        v17 = ((char *)(v16)) + v13 * v12->f0x8_32;
                        sub_140a87760(((struct s_1404f8150_0 *)(local_f8)), (uint16_t)v10, sub_141c87840(self, ((struct s_141c87840_1 *)(a2))), ((struct s_140090fb0_0 *)(v17)));
                        v18 = *(v256_u *)&local_f8[32];
                        *(v256_u *)&self->f0xe0_16 = *(v256_u *)local_f8;
                        *(v256_u *)(((char *)((void *)self)) + 256) = v18;
                        v1 = (struct s_1416e29e0_33 *)sub_144f91750(self->f0xf0_32);
                        if (v1 == NULL) goto L_b12;
                        v19 = (struct s_1416e29e0_39 *)v9->f0x10_64;
                        if (v19 == NULL) goto L_b12;
                        v20 = (struct s_1416e29e0_39 *)v19->f0x70_64;
                        if (v20 != NULL) {
                            v21 = *(uint32_u *)(local_110 + 156);
                            if (*(uint8_t *)((uint8_t)sub_144da28f0(v21) != 0 ? (uint64_t)v20 : (uint64_t)v19) != 0) goto L_b37;
                            if (*(uint16_u *)(((uint8_t)sub_144da28f0(v21) != 0 ? (uint64_t)v20 : (uint64_t)v19) + 16) != 0) goto L_b37;
                            v22 = (uint8_t)sub_144da28f0(*(uint32_u *)(local_110 + 156)) == 0 ? v19 : v20;
                        } else {
                            if (v19->f0x0_8 != 0 || v19->f0x10_16 != 0) goto L_b37;
                            v22 = v19;
                        }
                        if (v22->f0x40_16 == 0) goto L_b12;
                    L_b37:
                        v1 = (struct s_1416e29e0_33 *)sub_1433f4b70(((struct s_14001cf20_0 *)(v1)));
                        if (v1 == NULL) goto L_b12;
                        ((void (*)(FD_ANYARGS))sub_144c58450)(v1, v19,   &v1);
                        goto L_b12;
                    }
                }
            }
        }
        if ((uint32_t)self->sub_1416e24d0(((struct s_1416e24d0_1 *)(a2)), v9) != 0) break;
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f8 = 0x3f800000;
        *(uint32_u *)&local_f8[20] = 0x3f800000;
        *(uint32_u *)&local_f8[40] = 0x3f800000;
        v23 = v9->f0x40_32;
        local_104 = v9->f0x38_32;
        v24 = v9->f0x18_8;
        sub_1416e2110(((struct s_1416e2110_0 *)(self)), &local_100);
        if ((uint8_t)sub_144c58fc0(((struct s_140066da0_32 *)(local_f8)), self, local_100, local_104, v24 >> 7, v23, (uint16_t)v10) == 0) break;
        v25 = *(uint128_t *)&local_f8[48];
        v26 = atan2f((uint128_t)*(uint32_u *)&local_f8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_f8[20]);
        local_b8 = v25;
        ((struct s_140a87d20_0 * (*)(FD_ANYARGS))sub_140a87d20)(local_a8, (uint16_t)v10, sub_141c87840(self, ((struct s_141c87840_1 *)(a2))), &local_b8, (uint32_t)v26,   &v1);
        v27 = *(v256_u *)&local_a8[32];
        *(v256_u *)&self->f0xe0_16 = *(v256_u *)local_a8;
        *(v256_u *)(((char *)((void *)self)) + 256) = v27;
    L_b12:
        if ((self->f0xa4_8 & 2) != 0) {
            return 1;
        }
        v28 = sub_141a37a40(self);
        v2 = (struct s_1408fddf0_1 *)local_110;
        v29 = v9->f0x1c_32;
        v30 = self->f0xa8_32;
        goto L_b44;
    case 1:
        return 0;
    case 3:
        v31 = (struct s_1416e29e0_35 *)v3->f0xc8_64;
        if (__builtin_expect(!!(v31 == NULL), 1)) {
            return 0;
        }
        v32 = VCALL(v31, 1)(v31, v5, g_1467717fc);
        if (v32 != *(uint64_u *)&g_146dd81d0) {
            return 0;
        }
        v33 = ((struct s_1412dcb50_33 *)(*(ptr_u *)(self->f0x8_64 + 200)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v34 = (uint64_t)&local_f8[12];
            } else {
                sub_1455db994();
                v34 = (uint64_t)&local_f8[12];
            }
        } else {
            v34 = (uint64_t)&local_f8[12];
        }
        *(uint32_u *)local_f8 = v33->f0x8_32;
        *(uint32_u *)&local_f8[8] = v33->f0x78_32;
        *(uint32_u *)(v34 + 8) = v33->f0x84_32;
        *(uint64_u *)v34 = v33->f0x7c_64;
        *(uint32_u *)&local_f8[4] = v33->f0x18_32;
        *(uint32_u *)&local_f8[36] = *(uint32_u *)(self->f0x8_64 + 60);
        sub_145100c20(((struct class_1463cda20 *)(self->f0x48_64)), local_a8);
        *(uint64_u *)&local_f8[48] = *(uint64_u *)local_a8;
        *(ptr_u *)&local_f8[40] = a2;
        *(uint32_u *)&local_f8[32] = v33->f0x38_32;
        *(ptr_u *)&local_f8[24] = v2;
        v1 = (struct s_1416e29e0_33 *)sub_14487e380(((struct s_14487e380_0 *)(local_f8)), ((char *)((void *)self)) + 224);
        if ((uint8_t)(uint64_t)v1 != 0) {
            if ((self->f0xa4_8 & 2) != 0) {
                return 1;
            }
            v28 = sub_141a37a40(self);
            v29 = v33->f0x1c_32;
            v30 = self->f0xa8_32;
            goto L_b44;
        }
        break;
    case 4:
        v35 = (struct s_1416e29e0_35 *)v3->f0xc8_64;
        if (v35 == NULL) {
            return 0;
        }
        v36 = (struct s_144d9f880_0 *)VCALL(v35, 1)(v35, v5, g_1467717fc);
        if ((uint8_t)sub_144d9f880(v36, ((void *)(*(uint64_u *)&g_146dd8160))) == 0) {
            return 0;
        }
        v37 = ((struct s_1412dcb50_33 *)(*(ptr_u *)(self->f0x8_64 + 200)));
        v38 = v37->f0x10_32;
        if (v38 == 0) {
            return 0;
        }
        sub_1402499a0(a2, local_f8, v38, 1, 0);
        v39 = ((struct s_1416e29e0_36 *)(*(ptr_u *)local_f8));
        if (v39 == NULL) {
            return 0;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v39, 6))(v39)   != 29) {
            return 0;
        }
        if ((self->f0xa4_8 & 2) != 0) {
            v1 = (struct s_1416e29e0_33 *)sub_144893f90(v39->f0x108_32, ((void *)(v39->f0x110_64)), v37->f0x18_32, self->f0xc0_64, ((uint64_t)(((char *)((void *)self)) + 168)));
            if (v1 == NULL) break;
            v40 = *(v256_u *)v1;
            v41 = *(v256_u *)(((char *)((void *)v1)) + 32);
            v42 = trunc128_256(v41);
            v43 = extract128_256(v41, 128);
            v44 = trunc128_256(v40);
            v45 = extract128_256(v40, 128);
        } else {
            sub_144893eb0(v39->f0x108_32, ((void *)(v39->f0x110_64)), local_f8, v37->f0x18_32, self->f0xc0_64, ((uint64_t)(((char *)((void *)self)) + 168)));
            v46 = (struct s_1416e29e0_33 *)self->f0xc8_64;
            v1 = ((struct s_14036b000_0 *)(*(ptr_u *)local_f8));
            self->f0xc8_64 = (uint64_t)v1;
            if (v46 != NULL) {
                VCALL(v46, 2)(v46);
                v1 = (struct s_1416e29e0_33 *)self->f0xc8_64;
            }
            self->f0xa3_8 = self->f0xa3_8 & 0xbf;
            if (v1 == NULL) break;
            v47 = *(v256_u *)(((char *)((void *)v1)) + 48);
            v48 = *(v256_u *)(((char *)((void *)v1)) + 80);
            v42 = trunc128_256(v48);
            v43 = extract128_256(v48, 128);
            v44 = trunc128_256(v47);
            v45 = extract128_256(v47, 128);
        }
        *(v256_u *)(((char *)((void *)self)) + 256) = concat256_128(v43, v42);
        *(v256_u *)&self->f0xe0_16 = concat256_128(v45, v44);
        return 1;
    default:
        __unreachable();
    }
    return 0;
L_b44:
    v1 = (struct s_1416e29e0_33 *)sub_1441ad820(v2, ((struct s_1404f8150_0 *)(((char *)((void *)self)) + 224)), v29, v30, 1, 0, (uint8_t)v28);
    v49 = (struct s_1416e29e0_33 *)self->f0xc8_64;
    if (__builtin_expect(!!(v49 == v1), 0)) {
        return 1;
    }
    if (v1 == NULL) {
        v50 = v1;
    } else {
        VCALL(v1, 1)(v1,   &v50);
        v49 = (struct s_1416e29e0_33 *)self->f0xc8_64;
    }
    if (v49 != NULL) {
        VCALL(v49, 2)(v49,   &v50);
    }
    self->f0xc8_64 = (uint64_t)v1;
    v1 = v50;
    return 1;
}
