#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a76fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/physics/physics_140de80f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/peds/peds_14130d510.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/peds/peds_1425648d0.h"
#include "americas/src/sub_story/game/physics/physics_144891d60.h"
#include "americas/src/sub_story/game/peds/peds_144c7e7d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/peds/peds_1456c8380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe740.h"
#include "americas/src/sub_story/game/peds/peds_145a77590.h"

void class_146701b30::vf40(struct s_14012e780_1 *a2, uint32_t a3)
{
    struct class_146701b30 *self = this;
    void *v1, *v9, *v18;
    struct s_145a76fa0_33 *v2;
    struct s_145a76fa0_34 *v3;
    uint32_t v4, v6, v17, v21, v24, v25, v32, v35, v36, v37;
    struct s_145a76fa0_35 *v5;
    uint64_t v7, v20, v23;
    uint8_t v8, v33, v34;
    struct s_145a76fa0_32 *v10, *v11, *v30;
    struct s_145a76fa0_38 *v12;
    struct s_145a77460_0 *v13;
    struct s_145a76fa0_39 *v14;
    struct s_145a76fa0_40 *v15;
    struct s_1456c8380_0 *v16;
    struct s_145a76fa0_45 *v19;
    struct s_144c7e7d0_0 *v22;
    struct s_145a76fa0_41 *v26;
    struct s_145a76fa0_42 *v27;
    struct s_145a76fa0_43 *v28;
    struct s_145a77460_0 *v29;
    struct s_145a77460_0 *v31;
    uint64_t local_80;
    uint8_t local_78[24];
    uint128_t local_58;

    if ((uint32_t)((uint64_t)a2->f0x50_8 * 3 + 1) != a3) {
        return;
    }
    if (*(uint64_u *)(self->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = ((char *)((void *)self)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_78);
    v2 = ((struct s_144891d60_0 *)(*(ptr_u *)local_78));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145a76fa0_34 *)sub_144eae890(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_145a76fa0_35 *)sub_1450ab0d0(v4);
    if (v5 == NULL) {
        return;
    }
    if (self->f0x118_8 != 1) {
        return;
    }
    v6 = self->f0x11c_32;
    if (__builtin_expect(!!(v6 != 1), 0)) {
        if (__builtin_expect(!!(v6 > 4), 1)) {
            v7 = v4;
            v8 = 0;
            goto L_b11;
        }
        switch ((uint64_t)v6) {
        case 0:
            if (*(uint64_u *)(self->f0x8_64 + 56) == 0) {
                v7 = v4;
                goto L_b10;
            }
            v9 = ((char *)((void *)self)) + 160;
            if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v9)), 4) == 0) {
                v7 = v4;
                goto L_b10;
            }
            sub_145100600(((struct s_1403805c0_0 *)(v9)), local_78);
            v7 = *(uint64_u *)local_78;
            if (v7 == 0) goto L_b10;
            v10 = (struct s_145a76fa0_32 *)sub_1453d5d80(*(uint32_u *)(v7 + 272));
            if (v10 == NULL) goto L_b10;
            v11 = (struct s_145a76fa0_32 *)sub_144eaa5a0(v10->f0x9c_32);
            local_80 = (uint64_t)v11;
            if (v11 == NULL) goto L_b10;
            v12 = ((struct s_144c7ee30_36 *)(*(ptr_u *)(local_80 + 40)));
            if (v12 != NULL) {
                v13 = (struct s_145a77460_0 *)v12->f0x28_64;
                if (v13 != NULL) {
                    self->f0x148_8 = (uint8_t)sub_145a77460(v13);
                }
            }
            v14 = (struct s_145a76fa0_39 *)sub_1450e1520(v3->f0x9c_32);
            if (v14 != NULL) {
                v15 = (struct s_145a76fa0_40 *)sub_14130d510(v14->f0x17c_32, ((void *)(v14->f0x180_64)), v10);
                if (v15 != NULL) {
                    v16 = (struct s_1456c8380_0 *)v14->f0x88_64;
                    if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v16 != NULL ? (uint64_t)v16 : (uint64_t)&g_14ab6c9c8)), ((struct s_1401eb240_34 *)(v15))) != 0) {
                        self->f0x98_8 = self->f0x98_8 | 1;
                    }
                    self->f0x130_64 = v15->f0x10_64;
                    *(uint128_u *)&self->f0x120_64 = *(uint128_u *)v15;
                    goto L_b10;
                }
            }
            v17 = *(uint32_u *)(v7 + 1040);
            if (__builtin_expect(!!(v17 != 0), 0)) {
                sub_1403805c0(((struct s_1403805c0_0 *)(v1)), local_78);
                if (v17 != *(uint32_u *)local_78) {
                    v18 = *(ptr_u *)(local_80 + 840);
                    if (__builtin_expect(!!(v18 == NULL), 0)) {
                        v19 = NULL;
                    } else {
                        v19 = (struct s_145a76fa0_45 *)VCALL(v18, 11)(v18);
                    }
                    v20 = local_80;
                    self->f0x100_64 = (uint64_t)v19;
                    *(uint128_t *)local_78 = *(uint128_u *)sub_1401ec990(((void *)(v20)));
                    if (v19 != NULL) {
                        v21 = v19->f0x9c_32;
                        v22 = (struct s_144c7e7d0_0 *)sub_1404dd470(v21);
                        sub_1425648d0(sub_1450e1520(v21), local_78, 0);
                        local_58 = *(uint128_t *)local_78;
                        sub_144c7e7d0(v22, ((struct s_1401eb240_34 *)(&local_58)));
                        v23 = ((uint64_t)(sub_1451cada0(*(uint32_u *)(self->f0x100_64 + 156))));
                        if (v23 != 0) {
                            sub_140de80f0(((struct s_1401bd0b0_0 *)(v23 + 2240)));
                        }
                    }
                }
            }
            v24 = v3->f0x9c_32;
            v25 = *(uint32_u *)(*(uint64_u *)(self->f0x8_64 + 56) + 44);
            if (__builtin_expect(!!(v25 == 0), 0)) {
                self->sub_144c7eb70(v24, v10);
                goto L_b10;
            }
            self->sub_144c7e820(v24, ((struct s_140003340_34 *)(local_80)), v25);
            goto L_b10;
        case 1:
            v7 = v4;
            v8 = 0;
            goto L_b11;
        case 2:
            self->sub_144c7ee30(((struct s_140001440_32 *)(sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)self)) + 208))))), v3);
            v7 = v4;
            goto L_b10;
        case 3:
            v26 = (struct s_145a76fa0_41 *)sub_1450e1520(v4);
            if (v26 != NULL) {
                v27 = (struct s_145a76fa0_42 *)v26->f0x90_64;
                if (v27 != NULL) {
                    v28 = (struct s_145a76fa0_43 *)v27->f0x20_64;
                    if (v28 != NULL) {
                        v29 = (struct s_145a77460_0 *)v28->f0x28_64;
                        if (__builtin_expect(!!(v29 != NULL), 0)) {
                            self->f0x148_8 = (uint8_t)sub_145a77460(v29);
                        }
                    }
                }
            }
            v8 = (uint8_t)sub_1453597b0(((void *)(v2->f0x8_64)), 40);
            v7 = v4;
            goto L_b11;
        case 4:
            break;
        default:
            __unreachable();
        }
    }
    self->sub_1458fe740(((struct s_140003340_34 *)(local_78)), v3);
    self->f0x130_64 = *(uint64_u *)&local_78[16];
    *(uint128_u *)&self->f0x120_64 = *(uint128_u *)local_78;
    v30 = (struct s_145a76fa0_32 *)sub_141138160(((struct s_1401eb240_34 *)(((char *)((void *)self)) + 288)), ((struct s_1404dd080_0 *)(v5->f0x10_64)));
    if (v30 == NULL) {
        v7 = (uint64_t)local_78;
    } else {
        v31 = (struct s_145a77460_0 *)v30->f0x28_64;
        if (v31 == NULL) {
            v7 = (uint64_t)local_78;
        } else {
            self->f0x148_8 = (uint8_t)sub_145a77460(v31);
            v7 = (uint64_t)local_78;
        }
    }
L_b10:
    v8 = 0;
L_b11:
    if ((self->f0x98_8 & 1) != 0) {
        return;
    }
    v32 = self->f0x11c_32;
    v33 = self->f0x118_8;
    v34 = v33;
    if (__builtin_expect(!!((v33 & (v32 == 3)) == 0 && (self->f0x120_64 == 0 || self->f0x128_64 == 0)), 1)) {
        if ((uint8_t)sub_144fc2ca0(self->f0x130_32) != 0) {
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(self->f0x8_64 + 56) + 9) == 1), 0)) {
        sub_14166aa10(v3);
        v34 = self->f0x118_8;
        v35 = self->f0x11c_32;
        v36 = 2;
    } else {
        v35 = v32;
        v36 = 0;
    }
    if (__builtin_expect(!!((v34 & 1) == 0 || v35 != 3), 1)) {
        v37 = *(uint32_u *)(*(uint64_u *)(self->f0x8_64 + 56) + 40);
        if (__builtin_expect(!!(v37 != 0), 0)) {
            sub_144c7f430(v2, v37);
        }
        sub_145a77590(self, v2, 1);
        self->sub_145a774d0(v2, v36);
    } else {
        if (__builtin_expect(!!(v8 == 0), 0)) {
            sub_145a77590(self, v2, 0);
        }
        self->sub_144c7f270(v2, v36);
    }
    return;
}

int32_t sub_145a77460(struct s_145a77460_0 *a1)
{
    uint64_t rax;
    struct s_145a77460_32 *v1;
    uint32_t v2, v3;
    struct s_145a77460_33 *v4;

    v1 = (struct s_145a77460_32 *)a1->f0x10_64;
    v2 = (rax & 0xffffffffffffff00) | 1;
    v3 = v1->f0x348_32;
    if (__builtin_expect(!!((~v3 & 0x410) == 0), 1)) {
        return v2;
    }
    if (a1->f0x118_16 == 0) {
        if ((v1->f0x35e_8 & 0x20) != 0) {
            return (v3 >> 10) & 1;
        }
        return 0;
    }
    v4 = ((struct s_145a77460_33 *)(*(ptr_u *)a1->f0x110_64));
    if (v4 != NULL && (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) == 2 && (v3 >> 10) & 1) {
        return v2;
    }
    if (__builtin_expect(!!((v1->f0x35e_8 & 0x20) != 0), 0)) {
        v2 = (v3 >> 10) & 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void class_146701b30::sub_145a774d0(struct s_144891d60_0 *a2, uint32_t a3)
{
    struct s_145a774d0_32 *v1;
    uint32_t v2;
    uint8_t local_60[8];
    uint8_t local_58[20];
    uint8_t local_40[32];

    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_60);
    v1 = (struct s_145a774d0_32 *)sub_144eae890(a2->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e59120(v2) != 0) {
        return;
    }
    if ((uint8_t)sub_144e70fe0(v2) != 0) {
        return;
    }
    if (__builtin_expect(!!(this->f0x120_64 == 0 || this->f0x128_64 == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(this->f0x130_32) != 0), 0)) {
            return;
        }
    }
    *(ptr_u *)local_40 = local_58;
    *(ptr_u *)&local_40[8] = (void *)sub_144c7f4d0;
    *(ptr_u *)local_58 = this;
    *(ptr_u *)&local_58[8] = a2;
    *(uint32_u *)&local_58[16] = a3;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_140242550(local_40);
    return;
}
