#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144322ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/control/control_140df7970.h"
#include "americas/src/sub_story/game/task/ai_1412f13b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/script/script_142aa4240.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_1436530c0.h"
#include "americas/src/sub_story/game/peds/peds_143653130.h"
#include "americas/src/sub_story/game/physics/physics_14430f560.h"
#include "americas/src/sub_story/game/peds/peds_144311db0.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e93c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_145d2ac30.h"

uint64_t class_1465c5c40::vf1(void *a2)
{
    struct s_144322ce0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c54b0 *)((struct class_1465c54b0 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465c5c40__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x462fbedc) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xb1094316) | (a2 == 0xc4f455ef);
    }
    return v1;
}

void *class_1465c5c40__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x462fbedc;
    return a2;
}

struct class_1465c54b0 *class_1465c54b0::ctor(struct class_1465c5c40 *a2, void *a3)
{
    ((struct class_14647de40 *)((struct class_14647de40 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_1465c54b0_vtbl *)((void *)&g_1465c54b0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 64)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 88)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 112)));
    return this;
}

int8_t class_1465c54b0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x9166ac98 && a2 != 0xbf6fbd46) {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c54b0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbf6fbd46;
    return a2;
}

struct class_1465c54b0 *class_1465c54b0::vf3(uint32_t a2)
{
    struct s_144322e60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465c54b0::vf4()
{
    ((struct class_14647de40 *)((struct class_14647de40 *)this))->vf4();
    return sub_144323750(((struct s_144323750_0 *)(this)));
}

uint64_t class_1465c54b0::vf13()
{
    uint64_t v1, v2, v3, v5;
    struct s_144322f50_32 *v4;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_144323750)), 0, &local_60)));
    v1 = local_68;
    *(uint64_u *)&local_28[8] = local_60;
    *(uint64_u *)local_28 = v1;
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), local_28);
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_144323890)), 0, &local_60)));
    v2 = local_68;
    *(uint64_u *)&local_38[8] = local_60;
    *(uint64_u *)local_38 = v2;
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), local_38);
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_144323910)), 0, &local_60)));
    v3 = local_68;
    *(uint64_u *)&local_48[8] = local_60;
    *(uint64_u *)local_48 = v3;
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), local_48);
    v4 = (struct s_144322f50_32 *)this->f0x8_64;
    if (v4->f0x38_8 == 1) {
        local_60 = 0;
        local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1443239b0)), 0, &local_60)));
        v5 = local_68;
        *(uint64_u *)&local_58[8] = local_60;
        *(uint64_u *)local_58 = v5;
        v4 = (struct s_144322f50_32 *)sub_140bdcb40(((struct s_14016e410_0 *)(this)), local_58);
    }
    return (uint64_t)v4;
}

int32_t class_1465c54b0::vf15()
{
    struct s_144323060_32 *v1;
    struct s_144323060_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_144323060_34 *v7;

    v1 = (struct s_144323060_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144323060_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   != 0) {
                return sub_144314dc0(((struct s_14002dec0_36 *)(sub_1412f13b0(((struct s_140014c60_34 *)(this->f0x10_64)), ((struct s_14111a9c0_0 *)(v7))))));
            }
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_144323060_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}

int32_t class_1465c54b0::vf16(uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v5, v14, v20;
    struct s_1443230f0_32 *v2;
    struct s_144314fb0_0 *v3;
    struct s_1443230f0_33 *v4;
    void *v6, *v15, *v21;
    uint64_t v7, v8, v16, v17, v22, v23;
    struct s_1443230f0_34 *v9;
    struct s_1443230f0_36 *v10;
    struct s_1443230f0_37 *v11;
    struct s_1443230f0_40 *v12;
    struct s_1443230f0_41 *v13;
    struct s_1443230f0_39 *v18;
    struct s_1443230f0_38 *v19;
    struct s_144314fb0_1 *v24;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = (struct s_1443230f0_32 *)this->f0x10_64;
    v3 = (struct s_144314fb0_0 *)sub_144db7a60(v2);
    if (v3 == NULL || v2 == NULL) {
        return 0;
    }
    v4 = (struct s_1443230f0_33 *)v2->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b9;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x24e7293a)   == 0) goto continue_b8;
            v10 = (struct s_1443230f0_36 *)sub_144f96a30(*(uint64_u *)(sub_1412f13b0(((struct s_140014c60_34 *)(this->f0x10_64)), ((struct s_14111a9c0_0 *)(v9))) + 128));
            if (v10 == NULL) {
                return 0;
            }
            v11 = (struct s_1443230f0_37 *)v10->f0x18_64;
            if (v11 == NULL) {
                v12 = (struct s_1443230f0_40 *)v10->f0x10_64;
                if (v12 == NULL) {
                    return 0;
                }
                v13 = (struct s_1443230f0_41 *)v12->f0x20_64;
                for (;;) {
                    v14 = v13->f0xc_32;
                    if (v14 == 0) goto continue_b28;
                    v15 = (void *)v13->f0x10_64;
                    v16 = (uint64_t)v14 << 3;
                    v17 = 0;
                    do {
                        v18 = ((struct s_1443230f0_39 *)(*(ptr_u *)(((char *)(v15)) + v17)));
                        if (v18 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0x9515e90a)   != 0) goto break_b30;
                        }
                        v17 = v17 + 8;
                    } while (v16 != v17);
                continue_b28:
                    v13 = (struct s_1443230f0_41 *)v13->f0x28_64;
                    if (v13 == NULL) {
                        return 0;
                    }
                }
            } else {
                v19 = (struct s_1443230f0_38 *)v11->f0x20_64;
                for (;;) {
                    v20 = v19->f0xc_32;
                    if (v20 == 0) goto continue_b19;
                    v21 = (void *)v19->f0x10_64;
                    v22 = (uint64_t)v20 << 3;
                    v23 = 0;
                    do {
                        v18 = ((struct s_1443230f0_39 *)(*(ptr_u *)(((char *)(v21)) + v23)));
                        if (v18 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0x9515e90a)   != 0) goto break_b30;
                        }
                        v23 = v23 + 8;
                    } while (v22 != v23);
                continue_b19:
                    v19 = (struct s_1443230f0_38 *)v19->f0x28_64;
                    if (v19 == NULL) {
                        return 0;
                    }
                }
            }
        break_b30:
            v24 = (struct s_144314fb0_1 *)v18->f0x30_64;
            if (v24 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_144314fb0(v3, v24) != 0) {
                return v1;
            }
            return 0;
        continue_b8:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b9:
        v4 = (struct s_1443230f0_33 *)v4->f0x28_64;
    } while (v4 != NULL);
    return 0;
}

int8_t class_1465c54b0::vf17()
{
    struct s_144323270_32 *v1;
    struct s_144323270_33 *v2, *v9;
    uint32_t v3, v10;
    void *v4, *v11;
    uint64_t v5, v6, v12, v13;
    struct s_144323270_34 *v7;
    struct s_144323270_35 *v8;
    struct s_144323270_36 *v14;

    v1 = (struct s_144323270_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_144323270_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            v1 = (struct s_144323270_32 *)VCALL(v7, 0)(v7, 0x24e7293a);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b6;
            v8 = (struct s_144323270_35 *)sub_1412f13b0(((struct s_140014c60_34 *)(this->f0x10_64)), ((struct s_14111a9c0_0 *)(v7)));
            if (__builtin_expect(!!((uint8_t)sub_1443235f0(v8->f0x80_64, *(uint32_u *)&g_149aa2918) == 0), 0)) {
                return 0;
            }
            v1 = (struct s_144323270_32 *)this->f0x10_64;
            if (v1 == NULL) {
                return 1;
            }
            v9 = (struct s_144323270_33 *)v1->f0x20_64;
            do {
                v10 = v9->f0xc_32;
                if (v10 == 0) goto continue_b17;
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v14 = ((struct s_144323270_36 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (v14 == NULL) goto continue_b16;
                    v1 = (struct s_144323270_32 *)VCALL(v14, 0)(v14, 0x9515e90a);
                    if ((uint8_t)(uint64_t)v1 == 0) goto continue_b16;
                    v1 = (struct s_144323270_32 *)v14->f0x30_64;
                    if (v1 == NULL || (v1->f0x2d_8 & 0x10) == 0) {
                        return 1;
                    }
                    return 0;
                continue_b16:
                    v13 = v13 + 8;
                } while (v12 != v13);
            continue_b17:
                v9 = (struct s_144323270_33 *)v9->f0x28_64;
            } while (v9 != NULL);
            return 1;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_144323270_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 1;
}

__regs_t class_1465c54b0::vf19(uint8_t a2)
{
    uint128_t v1;
    struct s_144323370_33 *v2;
    struct s_142da48a0_0 *v3;
    uint32_t v4, v6, v8, v15, v21;
    struct s_144323370_34 *v5;
    struct s_144323370_36 *v7;
    void *v9, *v16, *v22;
    uint64_t v10, v11, v17, v18, v23, v24;
    struct s_144323370_37 *v12;
    struct s_144323370_40 *v13;
    struct s_144323370_44 *v14;
    struct s_144323370_42 *v19;
    struct s_144323370_41 *v20;

    ((struct class_14647de40 *)((struct class_14647de40 *)this))->vf19(a2, (uint64_t)(&v1));
    v2 = (struct s_144323370_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   v1);
    }
    v3 = (struct s_142da48a0_0 *)((void * (*)(FD_ANYARGS))sub_14282f270)(v2,   &v1);
    if (v3 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_142da48a0)(v3, a2,   &v1);
    }
    v4 = v2->f0x9c_32;
    v5 = (struct s_144323370_34 *)sub_144e371c0(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v5->f0x62_8 = 1;
        v6 = v2->f0x9c_32;
    }
    v2 = (struct s_144323370_33 *)sub_144f12500(v6);
    if (v2 != NULL) {
        *(uint8_t *)(((char *)((void *)v2)) + 539) = *(uint8_t *)(((char *)((void *)v2)) + 539) | 2;
    }
    if (a2 == 0) {
        return __regs(  (uint64_t)v2,   v1);
    }
    v2 = (struct s_144323370_33 *)this->f0x10_64;
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   v1);
    }
    v7 = ((struct s_140212fd0_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 32)));
    do {
        v8 = v7->f0xc_32;
        if (v8 == 0) goto continue_b15;
        v9 = (void *)v7->f0x10_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v9)) + v11)));
            if (v12 == NULL) goto continue_b14;
            v2 = (struct s_144323370_33 *)VCALL(v12, 0)(v12, 0x24e7293a,   &v1);
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b14;
            v2 = (struct s_144323370_33 *)sub_144f96a30(*(uint64_u *)(sub_1453e93c0(((struct s_140014c60_34 *)(this->f0x10_64)), v12) + 128));
            if (v2 == NULL) {
                return __regs(  (uint64_t)v2,   v1);
            }
            v13 = ((struct s_144323370_40 *)(*(ptr_u *)(((char *)((void *)v2)) + 24)));
            if (v13 == NULL) {
                v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 16)));
                if (v2 == NULL) {
                    return __regs(  (uint64_t)v2,   v1);
                }
                v14 = ((struct s_144323370_44 *)(*(ptr_u *)(((char *)((void *)v2)) + 32)));
                for (;;) {
                    v15 = v14->f0xc_32;
                    if (v15 == 0) goto continue_b34;
                    v16 = (void *)v14->f0x10_64;
                    v17 = (uint64_t)v15 << 3;
                    v18 = 0;
                    do {
                        v19 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v16)) + v18)));
                        if (v19 != NULL) {
                            v2 = (struct s_144323370_33 *)VCALL(v19, 0)(v19, 0x9515e90a,   &v1);
                            if ((uint8_t)(uint64_t)v2 != 0) {
                                return __tailcall(sub_144311e90(((struct s_144311e90_0 *)(v19))));
                            }
                        }
                        v18 = v18 + 8;
                    } while (v17 != v18);
                continue_b34:
                    v14 = (struct s_144323370_44 *)v14->f0x28_64;
                    if (v14 == NULL) {
                        return __regs(  (uint64_t)v2,   v1);
                    }
                }
            }
            v20 = (struct s_144323370_41 *)v13->f0x20_64;
            do {
                v21 = v20->f0xc_32;
                if (v21 == 0) goto continue_b25;
                v22 = (void *)v20->f0x10_64;
                v23 = (uint64_t)v21 << 3;
                v24 = 0;
                do {
                    v19 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v22)) + v24)));
                    if (v19 != NULL) {
                        v2 = (struct s_144323370_33 *)VCALL(v19, 0)(v19, 0x9515e90a,   &v1);
                        if ((uint8_t)(uint64_t)v2 != 0) {
                            return __tailcall(sub_144311e90(((struct s_144311e90_0 *)(v19))));
                        }
                    }
                    v24 = v24 + 8;
                } while (v23 != v24);
            continue_b25:
                v20 = (struct s_144323370_41 *)v20->f0x28_64;
            } while (v20 != NULL);
            return __regs(  (uint64_t)v2,   v1);
        continue_b14:
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_b15:
        v7 = (struct s_144323370_36 *)v7->f0x28_64;
    } while (v7 != NULL);
    return __regs(  (uint64_t)v2,   v1);
}

int8_t class_1465c54b0::vf20(uint8_t a2)
{
    struct s_144323530_32 *v1;
    struct s_144323530_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6;
    float v8;
    struct s_144323530_34 *v9;
    uint128_t v10;

    v1 = (struct s_144323530_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144323530_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x9515e90a)   == 0) goto continue_b6;
            v8 = *(float_u *)(((char *)(v7)) + ((uint64_t)a2 << 2) + 72);
            if (!(v8 >= 0.0f)) {
                return 0;
            }
            v9 = (struct s_144323530_34 *)sub_1406d1f40(((void *)(this->f0x10_64)));
            if (v9 == NULL) {
                return 0;
            }
            v10 = sub_1406d1ee0(v9->f0x4c_32);
            if (as_f32((uint32_t)v10) >= v8) {
                return 1;
            }
            return 0;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_144323530_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}

int8_t sub_1443235f0(uint64_t a1, float a2)
{
    struct s_1443235f0_32 *v1;
    struct s_1443235f0_33 *v2, *v3;
    struct s_1443235f0_36 *v4;
    struct s_1443235f0_37 *v5;
    uint32_t v6, v12;
    void *v7, *v13;
    uint64_t v8, v9, v14, v15;
    struct s_1443235f0_35 *v10;
    struct s_1443235f0_34 *v11;
    float v16, v18;
    int64_t v17;

    v1 = (struct s_1443235f0_32 *)sub_144f96a30(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443235f0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x30141933)   == 0) {
        return 0;
    }
    v3 = (struct s_1443235f0_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1443235f0_36 *)v1->f0x10_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_1443235f0_37 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b19;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_1443235f0_35 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x9515e90a)   != 0) goto break_b21;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b19:
            v5 = (struct s_1443235f0_37 *)v5->f0x28_64;
            if (v5 == NULL) {
                return 0;
            }
        }
    } else {
        v11 = (struct s_1443235f0_34 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b10;
            v13 = (void *)v11->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v10 = ((struct s_1443235f0_35 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                if (v10 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x9515e90a)   != 0) goto break_b21;
                }
                v15 = v15 + 8;
            } while (v14 != v15);
        continue_b10:
            v11 = (struct s_1443235f0_34 *)v11->f0x28_64;
            if (v11 == NULL) {
                return 0;
            }
        }
    }
break_b21:
    v16 = v10->f0x50_f32;
    if (!(v16 >= 0.0f)) {
        return 0;
    }
    v17 = (uint32_t)sub_144dc06c0(v10->f0x54_32);
    v18 = (float)v17 * 0.001f;
    if (v18 >= v16) {
        return 1;
    }
    if (!(1.0f > a2) || !(v16 > 0.0f)) {
        return 0;
    }
    return v18 / v16 > a2;
}

int8_t sub_144323750(struct s_144323750_0 *a1)
{
    struct s_14430fa60_0 *v1;
    uint128_t v2;
    void *v3, *v7;
    struct s_144323750_32 *v4;
    struct s_144323750_33 *v5;
    uint32_t v6;
    uint64_t v8, v9;
    struct s_144323750_34 *v10;
    struct s_144323750_35 *v11;
    uint32_t local_68;
    uint8_t local_58[25];

    if ((uint8_t)sub_144323ed0(a1) == 0) {
        sub_144323ff0(a1);
    } else {
        sub_144323f70(a1);
        *(uint8_t *)local_58 = 1;
        sub_1404b8f10(((struct class_146400d50 *)(((char *)((void *)a1)) + 64)), ((uint64_t)(local_58)));
        v1 = (struct s_14430fa60_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 1;
        }
        v2 = sub_14430fa60(v1, (__clobbered_rdx & 0xffffffffffff0000) | 2048);
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        sub_144e2d0f0(local_58, v2);
        v3 = ((char *)((void *)a1)) + 88;
        sub_144fb8210(((struct s_140030e40_0 *)(local_58)), &local_68, 0);
        sub_1404ddea0(((struct class_146400d50 *)(v3)), ((uint64_t)(&local_68)));
        local_68 = 0;
        v4 = (struct s_144323750_32 *)a1->f0x10_64;
        if (v4 == NULL) {
            sub_145d2ac30(((struct class_146400d50 *)(((char *)((void *)a1)) + 112)), ((uint64_t)(&local_68)));
            return 1;
        }
        v5 = (struct s_144323750_33 *)v4->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b9;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_144323750_34 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 == NULL) goto continue_b8;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x9515e90a)   == 0) goto continue_b8;
                v11 = (struct s_144323750_35 *)v10->f0x30_64;
                if (__builtin_expect(!!(v11 == NULL), 0)) {
                    sub_145d2ac30(((struct class_146400d50 *)(((char *)((void *)a1)) + 112)), ((uint64_t)(&local_68)));
                    return 1;
                }
                local_68 = v11->f0x4c_32;
                sub_145d2ac30(((struct class_146400d50 *)(((char *)((void *)a1)) + 112)), ((uint64_t)(&local_68)));
                return 1;
            continue_b8:
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b9:
            v5 = (struct s_144323750_33 *)v5->f0x28_64;
        } while (v5 != NULL);
        sub_145d2ac30(((struct class_146400d50 *)(((char *)((void *)a1)) + 112)), ((uint64_t)(&local_68)));
    }
    return 1;
}

int8_t sub_144323890(struct s_144323890_0 *a1)
{
    struct s_144323890_32 *v1, *v2, *v3;
    uint32_t v4;

    v1 = (struct s_144323890_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_144323890_32 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_144323890_32 *)sub_144323df0(v1, 1);
        v4 = v2->f0x10_32;
        if ((uint8_t)(uint64_t)v3 != (uint8_t)((v4 >> 11) & 1)) {
            v2->f0x10_32 = (v4 & 0xfffff7ff) | ((uint32_t)(uint8_t)(uint64_t)v3 << 11);
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 11);
            }
        }
    }
    return 1;
}

int8_t sub_144323910(struct s_144323910_0 *a1)
{
    struct s_144323910_33 *v1;
    struct s_144323910_32 *v2, *v3;
    uint8_t local_14[4];

    if (a1->f0x38_8 != 1) {
        return 1;
    }
    v1 = (struct s_144323910_33 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v2 = (struct s_144323910_32 *)sub_144313760(v1);
    if (v2 != NULL && (v2->f0x0_32 & 0x180) == 128) {
        v3 = (struct s_144323910_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x14ec_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a954e40)), v1, local_14, 0, 0);
            v3->f0x14f0_32 = 0x3f000000;
            sub_1409072e0(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296)));
        }
    }
    return 1;
}

int8_t sub_1443239b0(struct s_1443239b0_0 *a1)
{
    struct s_1443239b0_32 *v1, *v8, *v9, *v10;
    struct s_1443239b0_33 *v2;
    uint32_t v3;
    void *v4, *v11;
    uint64_t v5, v6;
    struct s_1443239b0_34 *v7;
    float v12, v13, v15;
    uint128_t v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint128_t local_118;
    uint8_t local_108[32];
    uint8_t local_e8[64];
    uint8_t local_a8[20];

    if (__builtin_expect(!!(a1->f0x38_8 != 0), 0)) {
        return 1;
    }
    v1 = (struct s_1443239b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1443239b0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1443239b0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x9515e90a)   == 0) goto continue_b7;
            v8 = (struct s_1443239b0_32 *)v7->f0x30_64;
            if (v8 == NULL || (v8->f0x2c_8 & 0x20) == 0) {
                return 1;
            }
            v9 = (struct s_1443239b0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
            if (v9 == NULL) {
                return 1;
            }
            v10 = (struct s_1443239b0_32 *)sub_14520f7a0(v9->f0x9c_32);
            if (v10 == NULL) {
                return 1;
            }
            v11 = ((char *)((void *)v10)) + 3008;
            if ((uint8_t)sub_144fde3f0(v11) != 0) {
                return 1;
            }
            v12 = as_f32((uint32_t)sub_14430fa60(((struct s_1400016d0_33 *)(v9)), 0));
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v14 = fmodf(v13 + v12, 6.2831855f);
            v15 = as_f32((uint32_t)v14) - v13;
            v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
            local_118 = *(uint128_t *)(((char *)((void *)v9)) + 112);
            sub_144dc3790(&local_118, local_a8);
            v17 = (uint32_t)v16;
            *(ptr_u *)local_e8 = v9;
            *(ptr_u *)local_108 = local_e8;
            *(ptr_u *)&local_108[8] = (void *)sub_144323ce0;
            *(ptr_u *)&local_108[16] = (void *)sub_1424f6b80;
            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
            v18 = (uint128_t)as_u32(as_f32((uint32_t)v16) * 0.63661975f);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
            v22 = v_sitof32x4(v21);
            v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
            v24 = v_fmul32x4(v23, v23);
            v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
            v26 = v21 & u128(0x100000001, 0x100000001);
            v27 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = v_select32x4(v_eq32x4(v26, 0), v25, v27);
            v29 = v_select32x4(v_sub32x4(0, v26), v25, v27);
            v30 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
            v31 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_shuffle32x4(0, v31, 4, 1, 2, 3), v30, 0, 4, 1, 5);
            *(uint128_t *)&local_e8[32] = v_shuffle32x4(v_shuffle32x4(0, v30 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v31, 0, 4, 1, 5);
            *(uint64_u *)&local_e8[48] = 0;
            *(uint64_u *)&local_e8[56] = 0x3f8000003f800000;
            *(uint32_u *)&local_a8[16] = v16;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
            return 1;
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b8:
        v2 = (struct s_1443239b0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 1;
}

uint64_t sub_144323ce0(struct s_144323ce0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144323ce0_32 *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint64_t v8;
    void *v9;
    int32_t v10;
    uint8_t local_58[64];

    v1 = (struct s_144323ce0_32 *)a1->f0x0_64;
    v2 = *(v256_u *)(((char *)((void *)v1)) + 64);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(v256_u *)&local_58[32] = *(v256_u *)(((char *)((void *)v1)) + 96);
    *(v256_u *)local_58 = v2;
    *(uint128_t *)local_58 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v4));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
    *(uint128_t *)&local_58[16] = v_shuffle32x4(v5, *(uint128_u *)&local_58[16], 0, 1, 2, 7);
    *(uint128_t *)&local_58[32] = v_shuffle32x4(v6, *(uint128_u *)&local_58[32], 0, 1, 2, 7);
    VCALL(v1, 46)(v1, local_58, 1, 1, 0);
    v9 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v9 != NULL) {
        v10 = a1->f0x50_32;
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        sub_144e2d0f0(local_58, v10);
        v9 = (void *)sub_144e2c700(v9, ((struct s_144e2c710_1 *)(local_58)));
    }
    return (uint64_t)v9;
}

int8_t sub_144323df0(struct s_144323df0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v7;
    struct s_144323df0_32 *v2;
    uint64_t v3, v6, v9;
    uint8_t v5;
    struct s_144323df0_33 *v8;
    uint8_t local_19;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144323df0_32 *)sub_14520f7a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144fde3f0(((char *)((void *)v2)) + 3008) == 0), 1)) {
            v3 = ((uint64_t)(sub_144fde3f0(((char *)((void *)v2)) + 3376)));
            if ((uint8_t)v3 != 0) {
                v4 = v2->f0x10_32;
                v5 = (v2->f0x16_8 & 0x20) >> 5;
                goto L_b9;
            }
        }
    }
    v6 = sub_144e52850(v1);
    v7 = v2->f0x10_32;
    if ((uint8_t)v6 == 0 || ((v2->f0x58_32 & 4) | (v7 & 0x10)) != 0) {
        v4 = v7;
        v5 = (v7 >> 12) & 1;
    } else {
        v8 = (struct s_144323df0_33 *)sub_144f3a1d0(v1);
        if (v8 == NULL) {
            if ((v7 >> 19) & 1) {
                v4 = v7;
                goto L_b15;
            }
            return 0;
        }
        v4 = v7;
        v5 = v8->f0x17e8_32 == -1;
    }
L_b9:
    if (!((v4 >> 19) & 1)) {
        if (v5 != 0) goto L_b16;
        return 0;
    }
L_b15:
    if ((v4 >> 12) & 1) {
        return 0;
    }
L_b16:
    local_19 = 0;
    v9 = sub_142da8e60(v2, &local_19, 0);
    return (uint8_t)v9 & local_19;
}

int8_t sub_144323ed0(struct s_144323ed0_0 *a1)
{
    struct s_144323ed0_33 *v1;
    struct s_14430f970_1 *v2;
    struct s_144323ed0_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_144323ed0_32 *v8;
    uint8_t v9;
    struct s_14430f970_0 *v10;

    v1 = (struct s_144323ed0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_144323ed0_34 *)v1->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b7;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_14430f650_36 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x9515e90a)   != 0) {
                    v2 = (struct s_14430f970_1 *)v8->f0x30_64;
                    v9 = a1->f0x38_8;
                    v10 = (struct s_14430f970_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
                    return sub_14430f970(v10, v2, v9);
                }
            continue_b6:
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b7:
            v3 = (struct s_144323ed0_34 *)v3->f0x28_64;
        } while (v3 != NULL);
        v2 = NULL;
    }
    v9 = a1->f0x38_8;
    v10 = (struct s_14430f970_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    return sub_14430f970(v10, v2, v9);
}

void sub_144323f70(struct s_144323f70_0 *a1)
{
    struct s_14004cf50_2 *v1;

    v1 = (struct s_14004cf50_2 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x54_32 != 1) {
        sub_14004cf50(((struct class_146400d50 *)(((char *)((void *)a1)) + 64)), 0x17adb7b, v1);
    }
    if (a1->f0x6c_32 != 1) {
        sub_140c3e170(((struct class_146400d50 *)(((char *)((void *)a1)) + 88)), 0x7e2ebc56, v1);
    }
    if (a1->f0x84_32 != 1) {
        sub_140df7970(((struct class_146400d50 *)(((char *)((void *)a1)) + 112)), 0x858fcca3, v1); return;
    }
    return;
}

void sub_144323ff0(struct s_144323ff0_0 *a1)
{
    if (a1->f0x54_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 64)));
    }
    if (a1->f0x6c_32 == 1) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 88)));
    }
    if (a1->f0x84_32 != 1) {
        return;
    }
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 112))); return;
}

void class_1465c54b0::ctor_2()
{
    this->vt = ((struct class_1465c54b0_vtbl *)((void *)&g_1465c54b0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_144323ff0(((struct s_144323750_0 *)(this)));
    sub_1443240a0(((struct s_140214df0_32 *)(this->f0x10_64)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 112)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 88)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 64)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}

void sub_1443240a0(struct s_144db7a60_0 *a1)
{
    struct s_1443240a0_32 *v1;
    struct s_1443240a0_33 *v2;

    v1 = (struct s_1443240a0_32 *)sub_144db7a60(a1);
    if (v1 != NULL) {
        v2 = (struct s_1443240a0_33 *)sub_1451cada0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x17e4_64 = 0;
        }
    }
    return;
}
