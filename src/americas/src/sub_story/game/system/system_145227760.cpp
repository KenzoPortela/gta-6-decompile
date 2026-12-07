#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4c0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/stats/stats_1404f3710.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140754e80.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/renderer/renderer_141120aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/physics/physics_1416f8130.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/text/text_141be4850.h"
#include "americas/src/sub_story/game/renderer/renderer_1427504f0.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/scene/scene_143c84160.h"
#include "americas/src/sub_story/game/scene/scene_143c84170.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde700.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/system/system_145228fb0.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/scene/scene_145386cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145759fc0.h"

void class_146705a30::vf41(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    struct s_145227760_32 *v1;
    struct s_145227760_33 *v2;
    uint64_t v3, v10, v29, v32, v33, v34, v35, v36;
    uint32_t v4, v6, v7, v8, v11, v12, v16, v17, v19, v21, v22, v31;
    uint8_t v5, v28;
    struct s_145227760_36 *v9;
    struct s_145227760_41 *v13;
    struct s_145227760_37 *v14;
    struct s_145227760_38 *v15;
    struct s_14143b0f0_0 *v18;
    struct s_142966f10_0 *v20;
    void *v23;
    struct s_145227760_39 *v24;
    struct s_145227760_40 *v25;
    struct s_145359720_0 *v26;
    struct s_145359720_1 *v27;
    uint128_t v30;
    uint8_t local_90[21];
    uint128_t local_78;
    uint128_t local_68;

    if (a3 <= 8) {
        switch ((uint64_t)a3) {
        case 0:
            if (__builtin_expect(!!(a2->f0x50_8 == 1), 0)) {
                this->f0x151_8 = this->f0x151_8 | 8;
            }
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_90);
            v1 = ((struct s_145227760_32 *)(*(ptr_u *)local_90));
            v2 = (struct s_145227760_33 *)sub_144dd0bd0(v1->f0x110_32);
            v3 = this->f0x8_64 + 136;
            if (__builtin_expect(!!((*(uint32_u *)v3 >> 10) & 1), 0)) {
                v4 = 16;
                v5 = 1;
            } else {
                sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), local_90);
                v6 = (uint32_t)*(uint64_u *)(*(uint64_u *)local_90 + 104) & 0x8000;
                v5 = v6 >> 15;
                v4 = v6 >> 11;
            }
            v7 = this->f0x150_32;
            v8 = (v7 & 0xffffffef) | v4;
            this->f0x150_32 = v8;
            this->f0x150_32 = (((*(uint32_u *)v3 >> 6) ^ v7) & 0x20) ^ v8;
            if ((this->f0x89_8 & 8) != 0) {
                if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(((char *)((void *)this)) + 256))) != 0) {
                    this->f0x151_8 = this->f0x151_8 | 1;
                }
            }
            v9 = (struct s_145227760_36 *)v1->f0x128_64;
            if (__builtin_expect(!!((uint8_t)sub_145227d20(((struct s_140210970_34 *)(v9))) != 0), 0)) {
                this->f0x150_32 = (this->f0x150_32 & 0xffffff7f) | ((v9->f0x0_32 >> 1) & 0x80);
            }
            v10 = sub_145227fa0(((struct class_1463cd890 *)(this)));
            v11 = this->f0x150_32;
            if (__builtin_expect(!!((uint8_t)v10 != 0), 1)) {
                v12 = v11 & 0xffffffbf;
            } else {
                v12 = (v11 & 0xffffffbf) | ((v11 >> 1) & 0x40);
            }
            this->f0x150_32 = v12;
            if (((v5 ^ 1) | (v2 == NULL)) == 0 && v2->f0x30_8 == 3) {
                v13 = (struct s_145227760_41 *)sub_144f12500(v2->f0x9c_32);
                if (v13 != NULL) {
                    v13->f0x21b_8 = v13->f0x21b_8 | 0x10;
                    v12 = this->f0x150_32;
                }
            }
            if (((uint8_t)v12 & 8) == 0) {
                if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(((char *)((void *)this)) + 256))) == 0) {
                    *(uint32_u *)local_90 = 0xbf800000;
                    *(uint16_u *)&local_90[4] = 0;
                    *(uint64_u *)&local_90[8] = 0x3f80000000000000;
                    *(uint32_u *)&local_90[16] = 0;
                    *(uint8_t *)&local_90[20] = 0;
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this, local_90)   != 0) {
                        this->vt->vf50(this, local_90);
                    }
                }
            }
            break;
        case 1:
            this->f0x151_8 = this->f0x151_8 & 0xfb;
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_90);
            v14 = ((struct s_145227760_37 *)(*(ptr_u *)local_90));
            v15 = (struct s_145227760_38 *)sub_144dd0bd0(v14->f0x110_32);
            if (v15 != NULL) {
                v16 = this->f0x150_32;
                if (__builtin_expect(!!(v15->f0x30_8 != 3), 1)) {
                    v17 = v16;
                } else {
                    if ((v16 >> 11) & 1) {
                        if (0.0f >= as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf52)(this))) {
                            if ((uint8_t)sub_145228eb0(((struct s_14023d040_32 *)(this->f0x8_64)), this->f0x150_32) != 0) {
                                v18 = (struct s_14143b0f0_0 *)sub_14531ddb0(v15->f0x9c_32);
                                if (v18 != NULL) {
                                    sub_14143b0f0(v18, 15, 1, 1);
                                    if ((*(uint8_t *)(this->f0x8_64 + 144) & 8) != 0) {
                                        sub_14143b0f0(v18, 0, 1, 1);
                                    }
                                }
                            }
                        }
                    }
                    if ((uint8_t)sub_144da28f0(v15->f0x9c_32) != 0) {
                        *(uint8_t *)&g_14ab43370 = 1;
                    }
                    v19 = this->f0x150_32;
                    if ((v19 >> 23) & 1 && (this->f0x88_8 & 8) == 0) {
                        v20 = (struct s_142966f10_0 *)sub_144f20ff0(v15->f0x9c_32);
                        if (v20 == NULL) {
                            v21 = v19;
                        } else {
                            sub_142966f10(v20);
                            v21 = this->f0x150_32;
                        }
                        v22 = v21 & 0xff7fffff;
                        this->f0x150_32 = v22;
                        v17 = v22;
                    } else {
                        v17 = v19;
                    }
                }
                this->f0x150_32 = (v17 & 0xfffffdff) | ((uint32_t)(uint8_t)sub_145227d30(((struct s_14065dcf0_32 *)(v14->f0x128_64))) << 9);
            }
            break;
        case 2: case 4: case 5: case 6: case 7:
            break;
        case 3:
            v23 = ((char *)((void *)this)) + 80;
            v24 = (struct s_145227760_39 *)sub_145228e00(((struct s_1403805c0_0 *)(v23)));
            if (v24 != NULL && v24->f0x30_8 == 2) {
                if ((uint8_t)sub_14084ae80(this) != 0) {
                    sub_145227d00(((struct s_1403805c0_0 *)(v23)), local_90);
                    v25 = ((struct s_141be4850_34 *)(*(ptr_u *)local_90));
                    local_68 = 0;
                    local_78 = u128(0x3f80000000000000, 0x0);
                    v26 = (struct s_145359720_0 *)v25->f0x8_64;
                    v27 = (struct s_145359720_1 *)v25->f0x48_64;
                    if ((uint8_t)sub_145359720(v26, v27, 13) != 0 || (*(uint8_t *)(this->f0x8_64 + 137) & 1) != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_145359720(v26, v27, 12) != 0), 0)) {
                            v28 = 0;
                        } else {
                            v28 = *(int8_t *)(this->f0x8_64 + 136) > -1;
                        }
                    } else {
                        v28 = 0;
                    }
                    v29 = sub_1413efe20(this);
                    sub_140383690(this, ((uint64_t)(&local_68)), ((uint64_t)(&local_78)), __noarg);
                    v30 = this->vt->vf53(this);
                    v31 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf52)(this);
                    sub_1403837e0(v25->f0x110_32, v25->f0x430_32, ((struct s_1400044d0_16 *)(&local_68)), &local_78, v31, (uint32_t)v30, v28, (uint8_t)v29);
                }
            }
            break;
        case 8:
            if (*(uint64_u *)(this->f0x8_64 + 280) != 0) {
                v32 = (uint64_t)this->vt->vf58;
                if (__builtin_expect(!!(v32 != (uint64_t)class_146705a30__vf58), 0)) {
                    v33 = ((fn_t)v32)(this);
                } else {
                    v33 = class_146705a30__vf58(this);
                }
                if ((uint8_t)v33 != 0) {
                    v34 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                } else {
                    v35 = (uint64_t)this->vt->vf59;
                    if (__builtin_expect(!!(v35 != (uint64_t)class_146705a30__vf59), 0)) {
                        v36 = ((fn_t)v35)(this);
                    } else {
                        v36 = class_146705a30__vf59(this);
                    }
                    v34 = (uint32_t)v36;
                }
                sub_145228000(((struct s_140014c20_0 *)(*(uint64_u *)(this->f0x8_64 + 280))), a2, v34);
            }
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((this->f0x151_8 & 0x20) != 0), 0)) {
        sub_144c51b40(this, a2, a3);
    } else {
        this->sub_145228230(a2, a3);
    }
    return;
}

uint64_t sub_145227d00(struct s_145100600_0 *a1, void *a2)
{
    return sub_145227d10(a1, a2);
}

uint64_t sub_145227d10(struct s_145100600_0 *a1, void *a2)
{
    return ((uint64_t)(sub_145100600(a1, a2)));
}

int8_t sub_145227d20(struct s_145227d20_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x2d_8;
}

int8_t sub_145227d30(struct s_145227d30_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x2c_8;
}

uint64_t sub_145227d40(struct s_145100c20_0 *a1, void *a2)
{
    struct s_145227d40_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_145100c20(a1, &local_18);
    v1 = (struct s_145227d40_32 *)local_18;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    *(uint64_u *)a2 = v2;
    return v2;
}

int8_t sub_145227d70(struct s_145227d70_0 *a1)
{
    uint8_t v1;
    uint8_t local_30[24];

    sub_144dd57c0(((struct s_1401850f0_32 *)(local_30)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    v1 = (uint8_t)sub_145227dc0(a1->f0x20_64, a1->f0x30_64, *(uint64_u *)local_30, *(uint64_u *)&local_30[16]) ^ 1;
    return v1;
}

int8_t sub_145227dc0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return ((a1 ^ a3) | (a2 ^ a4)) == 0;
}

int32_t class_146705a30__vf58(struct class_146705a30 *self)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145227dd0_32 *v3;
    struct s_1400be6b0_0 *v4;

    v1 = ((struct class_146712b10 *)((struct class_146712b10 *)self))->vf58();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_145227dd0_32 *)self->f0x158_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = (struct s_1400be6b0_0 *)v3->f0x50_64;
            if (v4 != NULL) {
                return sub_1400be6b0(v4, 0xa73ac439);
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_146705a30__vf59(struct class_146705a30 *self)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145227e20_32 *v3;
    struct s_1400be6b0_0 *v4;

    v1 = ((struct class_146712b10 *)((struct class_146712b10 *)self))->vf59();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_145227e20_32 *)self->f0x158_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = (struct s_1400be6b0_0 *)v3->f0x50_64;
            if (v4 != NULL) {
                return sub_1400be6b0(v4, 0x9acf9318);
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_146712b10::vf58()
{
    uint64_t v1, v2, v3;

    v1 = (uint64_t)this->vt->vf57;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146705a30__vf57), 0)) {
        v2 = ((fn_t)v1)(this, class_146705a30__vf57);
    } else {
        v2 = ((uint64_t)(((void * (*)(FD_ANYARGS))class_146705a30__vf57)((struct class_146705a30 *)this, 192)));
    }
    if (v2 == 0) {
        v3 = v2;
    } else {
        v3 = sub_145227f10(((struct s_1402018a0_1 *)(*(uint64_u *)v2)));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != 0) & (uint8_t)v3);
}

void *class_146705a30__vf57(struct class_146705a30 *self)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145227ef0(((struct class_1466cb1e0 *)(self->f0x160_64)))));
    return (void *)(v1 != 0 ? v1 + 2496 : v1);
}

void *sub_145227ef0(struct s_145227ef0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (a1->f0xd0_32 & 0x7ff) == 1 ? (void *)a1 : NULL;
}

int32_t sub_145227f10(struct s_145227f10_0 *a1)
{
    struct s_1400be6b0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1400be6b0_0 *)a1->f0x50_64;
        if (v1 != NULL) {
            return sub_1400be6b0(v1, 0xc2f17434);
        }
    }
    return 0;
}

int32_t class_146712b10::vf59()
{
    uint64_t v1, v2, v3;

    v1 = (uint64_t)this->vt->vf57;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146705a30__vf57), 0)) {
        v2 = ((fn_t)v1)(this, class_146705a30__vf57);
    } else {
        v2 = ((uint64_t)(((void * (*)(FD_ANYARGS))class_146705a30__vf57)((struct class_146705a30 *)this, 192)));
    }
    if (v2 == 0) {
        v3 = v2;
    } else {
        v3 = sub_145227f80(((struct s_1402018a0_1 *)(*(uint64_u *)v2)));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != 0) & (uint8_t)v3);
}

int32_t sub_145227f80(struct s_145227f80_0 *a1)
{
    struct s_1400be6b0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1400be6b0_0 *)a1->f0x50_64;
        if (v1 != NULL) {
            return sub_1400be6b0(v1, 0x1cffc0f6);
        }
    }
    return 0;
}

int8_t sub_145227fa0(struct class_1463cd890 *a1)
{
    struct s_145100c20_0 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_145100c20_0 *)a1->f0x48_64;
    sub_145100c20(v1, &local_28);
    sub_1453588a0(v1, &local_30);
    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_38);
    return sub_145228140(((struct s_14023f840_35 *)(local_38)), ((struct s_1404f3b40_0 *)(local_30)), ((struct s_1400010f0_32 *)(local_28)));
}

void sub_145228000(struct s_145228000_0 *a1, struct s_145228000_1 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_145228000_32 *v2;
    uint64_t v3;
    uint64_t local_28;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    sub_140240750(((struct class_1463cd830 *)(a2)), &local_28, v1, 1, 0);
    v2 = (struct s_145228000_32 *)local_28;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 48);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_145386cc0), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(v2)   != 5) {
            return;
        }
    }
    if ((uint8_t)a3 == 0) {
        v4 = v2->f0x110_32;
        if (v4 == (uint32_t)sub_145228e90(a2->f0x497_8)) {
            return;
        }
    }
    sub_145228090(v2, a3, 1); return;
}

void sub_145228090(struct s_145228090_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    struct s_145228090_32 *v2;

    if (__builtin_expect(!!(a1->f0x10a_8 != 0), 1)) {
        return;
    }
    v1 = a1->f0x108_8;
    a1->f0x108_8 = a2;
    a1->f0x109_8 = 1;
    v2 = (struct s_145228090_32 *)a1->f0x48_64;
    a1->f0x10b_8 = (v2->f0x494_8 >> 3) & 1;
    a1->f0x110_32 = (uint32_t)sub_145228e90(v2->f0x497_8);
    if (v1 == a2) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x78_32 == 1), 0)) {
        sub_140385840(((struct s_140385840_0 *)(a1)), a2);
        v2 = (struct s_145228090_32 *)a1->f0x48_64;
    }
    v2->f0xe60_8 = 1;
    if (a3 != 0) {
        sub_140381130(a1, a2, ((struct class_1463cd830 *)(v2))); return;
    }
    return;
}

int8_t sub_145228140(struct s_145228140_0 *a1, struct s_145228140_1 *a2, struct s_145228e40_1 *a3)
{
    uint64_t v1, v3, v8, v9, v10;
    uint32_t v2, v6, v7;
    uint8_t v4;
    struct s_145228140_32 *v5;

    if (__builtin_expect(!!(a2 == NULL || a1 == NULL), 0)) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 144);
    if (v1 != (uint64_t)sub_144f6f700) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(a1, a2, a3, sub_144f6f700)   == 0) {
            return 0;
        }
    }
    v2 = a1->f0x110_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
                v4 = 0;
            } else {
                v8 = v5->f0x0_64;
                if (v8 == 0) {
                    v4 = 0;
                } else {
                    v9 = v8 + (uint32_t)v3 * v5->f0x8_32;
                    v10 = ((uint64_t)(sub_145228e40(a2->f0xa60_32, a3)));
                    v4 = v9 == v10;
                }
            }
        }
    }
    return v4;
}

void class_146705a30::sub_145228230(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint64_t r13;
    uint64_t r12;
    uint32_t v1, v13, v18, v20, v22, v25, v26, v28, v36, v40, v41, v43, v45, v49, v50, v55, v59, v61,
        v79, v80, v97, v100, v101;
    int8_t v2, v6, v33, v60, v62, v63, v64, v69, v70, v71, v72, v73, v74, v75, v82, v83, v84, v86, v90;
    void *v3, *v16, *v53, *v68, *v89;
    struct s_145228230_36 *v4, *v5;
    struct s_145228230_37 *v7;
    struct s_145228230_52 *v8;
    struct s_145228230_47 *v9;
    struct s_145228230_34 *v10, *v57, *v95;
    uint64_t v11, v12, v23, v27, v35, v37, v39, v44, v46, v66, v67, v81, v85, v87, v88, v96, v98;
    bool v14, v58;
    struct s_145228230_49 *v15;
    struct s_145228230_50 *v17;
    struct s_145228230_39 *v19;
    struct s_145228230_40 *v21;
    struct s_145228230_46 *v24;
    struct s_145228230_43 *v29;
    struct s_145228230_44 *v30;
    struct s_145228230_41 *v31;
    struct class_14633ab50 *v32;
    uint128_t v34, v77, v91, v92, v93;
    struct s_145228230_42 *v38;
    struct s_1403831d0_1 *v42;
    struct s_145228230_51 *v47;
    struct s_1452290f0_2 *v48, *v51, *v52;
    struct s_145228230_32 *v54;
    struct s_145228230_33 *v56, *v65;
    struct s_1451470c0_0 *v76;
    struct s_145228230_35 *v78;
    float v94;
    struct s_145228230_45 *v99;
    struct s_1452290f0_2 *v102;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[79];

    v1 = (r12 & 0xffffffffffffff00) | (uint8_t)((int16_t)this->f0x150_32 < 0);
    if (!(a3 == 0)) {
        if (a3 == 1) {
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_d8);
            v54 = ((struct s_14003d350_40 *)(*(ptr_u *)local_d8));
            v55 = v54->f0x110_32;
            *(ptr_u *)local_108 = v54;
            v56 = (struct s_145228230_33 *)sub_144dd0bd0(v55);
            v57 = (struct s_145228230_34 *)this->f0x160_64;
            local_100 = (uint64_t)v56;
            v58 = v57 == NULL;
            if (v58) {
                v59 = 0;
                v60 = 0;
                v61 = 0;
                v62 = 0;
            } else {
                if (v56 == NULL) {
                    v63 = 0;
                    v59 = 0;
                    v60 = 0;
                    v61 = 0;
                    v62 = 0;
                } else {
                    v64 = v56->f0x30_8;
                    v63 = v64 == 3;
                    if (v64 != 3) {
                        v59 = 0;
                        v61 = 0;
                        v60 = 0;
                        v62 = 0;
                        sub_140380930(this);
                    } else {
                        if (!(a2->f0x468_f32 > 0.0f)) {
                            if (!(a2->f0x474_f32 * a2->f0x470_f32 > 0.0f)) {
                                v65 = v56;
                                goto L_b14;
                            }
                        }
                        v66 = sub_144d9fa40(v56->f0x9c_32);
                        if (v66 != 0) {
                            v67 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
                            v68 = (void *)(v66 + v67);
                            v69 = *(uint8_t *)(((char *)(v68)) + 24);
                            if (v69 == 30) {
                                v70 = *(uint8_t *)(((char *)(v68)) + 25);
                                if (v70 != 30) {
                                    v71 = v70;
                                } else {
                                    v72 = *(uint8_t *)(((char *)(v68)) + 26);
                                    if (v72 != 30) {
                                        v71 = v72;
                                    } else {
                                        v73 = *(uint8_t *)(((char *)(v68)) + 27);
                                        if (v73 != 30) {
                                            v71 = v73;
                                        } else {
                                            v74 = *(uint8_t *)(((char *)(v68)) + 28);
                                            if (v74 != 30) {
                                                v71 = v74;
                                            } else {
                                                v75 = *(uint8_t *)(((char *)(v68)) + 29);
                                                if (v75 == 30) goto L_b11;
                                                v71 = v75;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v71 = v69;
                            }
                            v76 = ((struct s_140003730_35 *)(*(ptr_u *)(v66 + ((uint64_t)v71 << 3) + 160)));
                            if (v76 != NULL) {
                                *(uint64_u *)local_d8 = 0;
                                if ((uint8_t)sub_1451470c0(v76, 0xe8703510, local_d8) != 0) {
                                    v65 = ((struct s_140521680_34 *)(*(ptr_u *)local_d8));
                                    if (v65 != NULL) goto L_b127;
                                }
                            }
                        }
                    L_b11:
                        v65 = (struct s_145228230_33 *)sub_145228df0((struct class_1466cb1e0 *)v57);
                        if (v65 != NULL && v65->f0x50_64 != 0) {
                            v65 = (struct s_145228230_33 *)sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)v57) + 80))), 0xe8703510);
                            if (v65 == NULL) goto L_b14;
                        L_b127:
                            ((void (*)(FD_ANYARGS))sub_1403bdf80)(v65,   &v77);
                            sub_140e28390(v57, v77, 8);
                            v65 = (struct s_145228230_33 *)sub_1413f1060(v57, 0, 0, 0);
                        }
                    L_b14:
                        v78 = (struct s_145228230_35 *)v57->f0x18_64;
                        if (__builtin_expect(!!(v78 != NULL), 0)) {
                            v79 = v78->f0xd0_32;
                            if (__builtin_expect(!!((v79 & 0x7ff) != 348), 1)) {
                                v80 = (int32_t)(v79 << 21) >> 21;
                                if (v80 != 7) {
                                    v65 = (struct s_145228230_33 *)(uint64_t)v80;
                                    v78 = NULL;
                                    goto L_b18;
                                }
                                if ((v57->f0xb2d_8 & 4) != 0) {
                                    v81 = v78->f0x130_64;
                                    if ((int8_t)v81 < 0) {
                                        v65 = (struct s_145228230_33 *)(v81 >> 33);
                                        goto L_b135;
                                    }
                                }
                                v82 = 0;
                                goto L_b19;
                            }
                            if ((v57->f0xb2d_8 & 4) == 0) {
                                v65 = (struct s_145228230_33 *)(uint64_t)v79;
                                v78 = NULL;
                                goto L_b18;
                            }
                            v65 = (struct s_145228230_33 *)sub_140754e80(((struct s_140754e20_0 *)(v78->f0x150_64)));
                            if ((uint8_t)(uint64_t)v65 == 0) {
                                v78 = NULL;
                                goto L_b18;
                            }
                            v65 = (struct s_145228230_33 *)(v78->f0x7f0_64 >> 46);
                            v78 = NULL;
                        L_b135:
                            if (((uint8_t)(uint64_t)v65 & 1) != 0) {
                                v59 = (r13 & 0xffffffffffffff00) | 1;
                                v61 = 0;
                                v60 = 0;
                                v62 = 0;
                                sub_140380930(this);
                                goto L_b23;
                            }
                        }
                    L_b18:
                        v83 = v57->f0xb2d_8;
                        v84 = v78 == NULL;
                        if ((v84 & v83) == 1) {
                            v85 = (r13 & 0xffffffffffffff00) | (uint8_t)((int8_t)v57->f0xb2c_8 > -1);
                            v61 = ((uint64_t)v56 & 0xffffffffffffff00) | 1;
                            v60 = (v83 & 2) >> 1;
                            v59 = (v85 & 0xffffffffffffff00) | (((uint8_t)v85 ^ 1) | (uint8_t)v61);
                            v62 = v59;
                            sub_140380930(this);
                            goto L_b23;
                        }
                        v82 = v84;
                    L_b19:
                        v86 = (int8_t)v57->f0xb2c_8 > -1;
                        if ((v82 | v86) == 0) {
                            v87 = (uint32_t)sub_1417dee00(((struct class_1462e6510 *)(v78->f0x10_64)), v78->f0x130_64);
                            v61 = 0;
                            v60 = 0;
                            v59 = (v87 & 0xffffffffffffff00) | (((uint8_t)v87 ^ 1) | (uint8_t)v61);
                            v62 = v59;
                        } else {
                            v88 = (r13 & 0xffffffffffffff00) | v86;
                            v61 = 0;
                            v60 = 0;
                            v59 = (v88 & 0xffffffffffffff00) | (((uint8_t)v88 ^ 1) | (uint8_t)v61);
                            v62 = v59;
                        }
                        sub_140380930(this);
                    }
                }
            L_b23:
                if ((uint8_t)sub_140380670(this, a2, v63) != 0) {
                    sub_145759fc0(v57, 1);
                }
            }
            if (local_100 == 0) {
                sub_145228ee0(this, ((struct s_145228ee0_1 *)(this->f0x160_64))); return;
            }
            if ((((this->f0x151_8 >> 1) | (uint8_t)v59) & 1) == 0) {
                sub_145228ee0(this, ((struct s_145228ee0_1 *)(this->f0x160_64))); return;
            }
            v89 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
            if (v89 == NULL) {
                sub_145228ee0(this, ((struct s_145228ee0_1 *)(this->f0x160_64))); return;
            }
            this->vt->vf64(this);
            if (!v58) {
                v57->f0xb2b_8 = v57->f0xb2b_8 | 0x10;
            }
            v90 = (uint8_t)v59 ^ 1;
            v91 = this->vt->vf53(this);
            if ((uint8_t)v59 != 0) {
                v92 = 0;
            } else {
                v92 = sub_1402ba4c0(((struct s_140040480_32 *)(*(uint64_u *)(*(uint64_u *)local_108 + 296))));
            }
            v93 = ((struct class_146712b10 *)(this))->sub_144c4bff0(this->f0xf8_32);
            v94 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v89, 4))(v89));
            this->sub_1413ef620(a2, ((struct s_1400016d0_33 *)(local_100)), (uint128_t)(uint32_t)-(int32_t)(0.0f < v94) & insert128(v93, as_u32(as_f32((uint32_t)v93) / v94), 0, 32), (uint32_t)v92, (uint32_t)v91, v90);
            this->sub_141120aa0(v62, (__clobbered_r8 & 0xffffffffffffff00) | 1, v61, v60);
            if ((this->f0x151_8 & 2) != 0) {
                sub_14065dcf0(((struct s_14065dcf0_0 *)(*(uint64_u *)local_108)), 0);
                this->f0x151_8 = this->f0x151_8 | 4;
            }
            sub_14065dd50(this, ((struct s_1400016d0_33 *)(local_100)));
            sub_145228ee0(this, ((struct s_145228ee0_1 *)(this->f0x160_64))); return;
        }
        if (a3 != 5) {
            return;
        }
        v95 = (struct s_145228230_34 *)this->f0x160_64;
        if (v95 == NULL) {
            return;
        }
        if ((*(uint8_t *)(this->f0x8_64 + 137) & 0x10) == 0) {
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_e8);
            if (sub_145228e40(a2->f0xa60_32, ((struct s_1400010f0_32 *)(local_e8))) == 0) {
                return;
            }
        }
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
        *(uint128_t *)&local_d8[48] = 0;
        *(uint32_u *)&local_d8[64] = 0x1ffff;
        *(uint64_u *)&local_d8[68] = 0;
        *(uint16_u *)&local_d8[76] = 255;
        *(uint8_t *)&local_d8[78] = 0;
        if ((uint8_t)sub_1403814f0(this, a2, ((struct s_1403814f0_2 *)(local_d8))) == 0) {
            return;
        }
        v96 = sub_144fde700(((struct s_144fde700_0 *)(local_d8)));
        v97 = *(uint32_u *)&local_d8[64];
        v98 = (uint64_t)v97 & 0x1ffff;
        if (v98 != 0x1ffff) {
            v99 = ((struct s_145228230_45 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v97 >> 17) & 0x1f) << 3))));
            if (v99 != NULL) {
                v100 = v99->f0x30_32;
                v101 = *(uint32_u *)(v99->f0x28_64 + (v98 << 2));
                v102 = (struct s_1452290f0_2 *)((((v97 >> 22) ^ ((v101 >> 17) & 0x3ff)) | ((v101 & v100) ^ v100)) == 0 ? v99->f0x8_32 * (uint32_t)v98 + v99->f0x0_64 : 0);
                sub_140380fd0(((struct s_140380fd0_0 *)(v95)), local_d8, v102, (uint32_t)v96);
                return;
            }
        }
        v102 = NULL;
        sub_140380fd0(((struct s_140380fd0_0 *)(v95)), local_d8, v102, (uint32_t)v96);
    } else {
        v2 = this->f0x88_8;
        v3 = ((char *)((void *)this)) + 80;
        local_100 = (uint64_t)v3;
        v4 = (struct s_145228230_36 *)sub_145228e00(((struct s_1403805c0_0 *)(v3)));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v4->f0xe8_8 = v4->f0xe8_8 | 8;
            v6 = v4->f0x30_8;
            v7 = (struct s_145228230_37 *)a2->f0x8_64;
            v5 = v6 == 3 ? v4 : NULL;
            if ((uint8_t)sub_145228e20(v7, a2->f0x48_32) != 0 || (v7 != NULL && (v7->f0x158_8 & 0x20) != 0) || (a2->f0x80_8 & 8) != 0) {
                if (v5 == NULL) {
                    if (v6 != 4) {
                        v5 = NULL;
                    } else {
                        v8 = (struct s_145228230_52 *)sub_1405e5f00(v4->f0x9c_32);
                        if (v8 == NULL) {
                            v5 = NULL;
                        } else {
                            v8->f0x1da_8 = v8->f0x1da_8 | 0x10;
                            v5 = NULL;
                        }
                    }
                } else {
                    v9 = (struct s_145228230_47 *)sub_144f12500(v5->f0x9c_32);
                    if (v9 == NULL) {
                        v5 = v4;
                    } else {
                        v9->f0x21b_8 = v9->f0x21b_8 | 4;
                        v5 = v4;
                    }
                }
            }
        }
        v10 = (struct s_145228230_34 *)this->f0x160_64;
        if (v10 == NULL) {
            return;
        }
        v11 = sub_145228eb0(((struct s_14023d040_32 *)(this->f0x8_64)), this->f0x150_32);
        v12 = (uint32_t)v11;
        v13 = v10->f0x500_32;
        v14 = (uint8_t)v11 == 0;
        if (v14) {
            if ((v13 >> 8) & 1) {
                v10->f0x500_32 = v13 & 0xfffffeff;
                goto L_145228aba;
            }
        } else if (!((v13 >> 8) & 1)) {
            v10->f0x500_32 = v13 | 0x100;
            v15 = (struct s_145228230_49 *)v10->f0x588_64;
            if (v15 == NULL) goto L_145228aba;
            v15->f0x1a5_8 = v15->f0x1a5_8 | 1;
            goto L_145228aba;
        }
        if (v5 == NULL) goto L_b46;
        goto L_b37;
    L_145228aba:
        if ((v10->f0x510_8 & 1) == 0) {
            v16 = (void *)v10->f0xa10_64;
            if (v16 != NULL) {
                VCALL(v16, 5)(v16, v12);
            }
        }
        if (v5 != NULL) {
            v17 = (struct s_145228230_50 *)sub_144e63d10(v5->f0x9c_32);
            if (v17 != NULL) {
                v17->f0x234_32 = (v17->f0x234_32 & 0xefffffff) | ((uint32_t)(uint8_t)v11 << 28);
            }
        L_b37:
                                if (__builtin_expect(!!(v80 != 7), 0)) {
                v1 = v1;
                v18 = v5->f0x9c_32;
                v19 = (struct s_145228230_39 *)sub_1450ed6c0(v18);
                if (v19 == NULL) {
                    v20 = v18;
                } else {
                    *(uint8_t *)local_108 = v11;
                    v21 = (struct s_145228230_40 *)v19->f0x10_64;
                    if (v21 != NULL) {
                        if (v21->f0x30_8 != 2) {
                            v20 = v18;
                            v12 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)local_108;
                        } else {
                            v22 = v10->f0x8a0_32;
                            v23 = (uint64_t)v22 & 0x1ffff;
                            if (v23 != 0x1ffff) {
                                v24 = ((struct s_145228230_46 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                                if (v24 != NULL) {
                                    v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                                    if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                                        v26 = v24->f0x30_32;
                                        if ((v25 & v26) == v26) {
                                            if (v24->f0x0_64 != 0) {
                                                v20 = v18;
                                                v12 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)local_108;
                                                goto L_b41;
                                            }
                                        }
                                    }
                                }
                            }
                            v27 = ((uint64_t)(sub_144f12500(v18)));
                            v28 = v21->f0x9c_32;
                            local_f8 = v27;
                            v29 = (struct s_145228230_43 *)sub_14522c450(v28);
                            v30 = (struct s_145228230_44 *)local_f8;
                            if (v30 == NULL) {
                                v20 = v18;
                                v12 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)local_108;
                            } else {
                                v12 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)local_108;
                                if (v29 == NULL || v29->f0x10_64 == 0) {
                                    v20 = v18;
                                } else {
                                    v30->f0x21b_8 = v30->f0x21b_8 | 4;
                                    v20 = v5->f0x9c_32;
                                }
                            }
                        }
                    } else {
                        v20 = v18;
                        v12 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)local_108;
                    }
                }
            L_b41:
                v31 = (struct s_145228230_41 *)sub_144fa1860(v20);
                if (v31 != NULL && (v5->f0x31_8 & 1) != 0) {
                    v31->f0xe69_8 = v31->f0xe69_8 | 8;
                    sub_1427504f0(((struct s_1400016d0_33 *)(v5)), 0);
                }
            }
            if (v10->f0xaf0_16 != 0) {
                sub_140380750(v10);
            } else if (v10->f0xad8_8 != 0) {
                sub_140380750(v10);
            }
        }
    L_b46:
        v32 = (struct class_14633ab50 *)sub_145228df0((struct class_1466cb1e0 *)v10);
        if (v32 != NULL && v32->f0x50_64 != 0) {
            sub_1403805c0(((struct s_1403805c0_0 *)(local_100)), &local_ec);
            sub_140380600(v10, local_ec, ((struct class_1463cd830 *)(a2)));
        }
        sub_145228e10(v10, a2->f0x470_f32 * *(float_u *)(this->f0x8_64 + 92) * a2->f0x474_f32);
        if ((int32_t)(v10->f0xd0_32 << 7) < 33554432 || (v10->f0xc0_8 & 4) != 0) {
            return;
        }
        v33 = ((v2 & 0x20) >> 5) | (uint8_t)v1;
        if (((uint8_t)sub_145228e70(a2->f0x497_8, a2->f0xaac_32) & v33) == 1) {
            ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v34);
            this->f0xf8_32 = v34;
        } else {
            if ((uint8_t)v12 == 0) {
                return;
            }
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_e0);
            v35 = ((uint64_t)(sub_145228e40(a2->f0xa60_32, ((struct s_1400010f0_32 *)(local_e0)))));
            v36 = v10->f0x8a0_32;
            v37 = (uint64_t)v36 & 0x1ffff;
            if (v37 != 0x1ffff) {
                v38 = ((struct s_145228230_42 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                if (v38 == NULL) {
                    v39 = 0;
                } else {
                    v40 = v38->f0x30_32;
                    v41 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                    v39 = (((v36 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64 : 0;
                }
            } else {
                v39 = 0;
            }
            if (v35 != v39) {
                v42 = (struct s_1403831d0_1 *)sub_145228fb0(v10);
            } else {
                v43 = a2->f0x48_32;
                v42 = (struct s_1403831d0_1 *)sub_145228fb0(v10);
                if (!((v43 >> 23) & 1)) goto L_b57;
            }
            *(uint64_u *)local_d8 = 0;
            *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
            *(uint128_t *)&local_d8[16] = 0;
            *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
            *(uint128_t *)&local_d8[48] = 0;
            *(uint32_u *)&local_d8[64] = 0x1ffff;
            *(uint64_u *)&local_d8[68] = 0;
            *(uint16_u *)&local_d8[76] = 255;
            *(uint8_t *)&local_d8[78] = 0;
            if ((uint8_t)sub_1403814f0(this, a2, ((struct s_1403814f0_2 *)(local_d8))) != 0) {
                v44 = sub_144fde700(((struct s_144fde700_0 *)(local_d8)));
                v45 = *(uint32_u *)&local_d8[64];
                v46 = (uint64_t)v45 & 0x1ffff;
                if (v46 != 0x1ffff) {
                    v47 = ((struct s_145228230_51 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3))));
                    if (v47 == NULL) {
                        v48 = NULL;
                        sub_140380fd0(((struct s_140380fd0_0 *)(v10)), local_d8, v48, (uint32_t)v44);
                    } else {
                        v49 = v47->f0x30_32;
                        v50 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                        v51 = (struct s_1452290f0_2 *)((((v45 >> 22) ^ ((v50 >> 17) & 0x3ff)) | ((v50 & v49) ^ v49)) == 0 ? v47->f0x8_32 * (uint32_t)v46 + v47->f0x0_64 : 0);
                        sub_140380fd0(((struct s_140380fd0_0 *)(v10)), local_d8, v51, (uint32_t)v44);
                    }
                } else {
                    v52 = NULL;
                    sub_140380fd0(((struct s_140380fd0_0 *)(v10)), local_d8, v52, (uint32_t)v44);
                }
            }
            v53 = ((char *)((void *)v42)) + 320;
            sub_140380920(((struct s_140380920_0 *)(v53)), sub_141120f90(this, a2));
        L_b57:
            if (*(uint64_u *)(this->f0x8_64 + 184) != 0) {
                sub_1403831d0(this, v42, __noarg, __noarg);
            }
        }
    }
    return;
}

struct class_14633ab50 *sub_145228df0(struct class_1466cb1e0 *self)
{
    return (struct class_14633ab50 *)self->f0x1f8_64;
}

uint64_t sub_145228e00(struct s_145100600_0 *a1)
{
    return ((uint64_t)(sub_14503fab0(a1)));
}

void sub_145228e10(struct s_145228e10_0 *a1, float a2)
{
    a1->f0xa90_32 = as_u32(a2);
    return;
}

int32_t sub_145228e20(struct s_145228e20_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL || (a1->f0x158_8 & 8) == 0), 1)) {
        v1 = (a2 >> 21) & 1;
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}

void *sub_145228e40(uint32_t a1, struct s_145228e40_1 *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)sub_144de7c70(a2->f0x130_32);
        if (v1 != NULL) {
            return v1;
        }
    }
    return ((void *)(sub_144de7c70(a1)));
}

int8_t sub_145228e70(uint8_t a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_145228e90(a1) - 1 == a2;
    return v1;
}

int32_t sub_145228e90(uint8_t a1)
{
    return *(uint32_u *)((a1 & 0x40) != 0 ? (uint64_t)&g_1492d7d78 : (uint64_t)&g_148002ef4);
}

int8_t sub_145228eb0(struct s_145228eb0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((a1->f0x88_8 & 1) == 0 || (a2 & 0x40) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x98_32;
        if (((uint8_t)v2 & 1) != 0) {
            v1 = 0;
        } else {
            v1 = !((v2 >> 20) & 1);
        }
    }
    return v1;
}

__regs_t sub_145228ee0(struct class_146705a30 *a1, struct s_145228ee0_1 *a2)
{
    uint128_t xmm0;
    struct s_145228ee0_32 *rax;
    void *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = ((char *)((void *)a1)) + 80;
    rax = (struct s_145228ee0_32 *)((int8_t (*)(FD_ANYARGS))sub_14503fa60)(v1, 2,   &xmm0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    ((void * (*)(FD_ANYARGS))sub_145100600)(v1, &local_20,   &xmm0);
    rax = (struct s_145228ee0_32 *)local_20;
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (rax->f0x460_32 == 0) {
        v2 = rax->f0x45c_32;
        if (v2 != 0 && (rax->f0x561_8 & 2) == 0) {
            return __tailcall(sub_143c84160(((struct s_1402ba4e0_33 *)(((char *)((void *)a2)) + 2304)), v2));
        }
        return __tailcall(sub_145228fa0(((struct s_1402ba4e0_33 *)(((char *)((void *)a2)) + 2304))));
    }
    if (a2->f0x940_32 == 0) {
        return __tailcall(sub_143c84170(((struct s_1402ba4e0_33 *)(((char *)((void *)a2)) + 2304)), rax->f0x464_32));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_145228fa0(struct s_145228fa0_0 *a1)
{
    a1->f0x38_32 = 0;
    return;
}
