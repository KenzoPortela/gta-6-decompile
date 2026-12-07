#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_1401bbfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_1457741c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774220.h"
#include "americas/src/sub_story/game/renderer/renderer_145774290.h"

void class_1461b5c70::vf7()
{
    ((struct class_1461b5af0 *)((struct class_1461b5af0 *)this))->vf7();
    if (__builtin_expect(!!((uint8_t)sub_1415b9180(this) != 0), 0)) {
        sub_1457743e0(this); return;
    }
    return;
}

uint64_t class_1461b5af0::vf7()
{
    uint64_t v1;

    class_1461b4fa0__vf7((struct class_1461b4fa0 *)this);
    this->sub_1415b9130();
    v1 = this->vt->vf30(this);
    if ((uint8_t)v1 == 0) {
        v1 = this->vt->vf28(this);
        if ((uint8_t)v1 != 0) {
            return this->sub_145774220();
        }
    }
    return v1;
}

int8_t class_1461b5c70::vf30()
{
    if ((uint8_t)this->vf28() == 0) {
        return ((struct class_1461b5af0 *)((struct class_1461b5af0 *)this))->vf30();
    }
    return this->f0x171_8;
}

int8_t class_1461b5c70::vf28()
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_140299090(((void *)(this->f0xf8_64)));
    v2 = sub_140299090(((void *)(this->f0x100_64)));
    v3 = 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0 && (uint8_t)v2 == 0), 0)) {
        v3 = this->f0xe0_32 != -1;
    }
    return v3;
}

void class_1461b5af0::sub_1415b9130()
{
    if (this->f0xe4_8 != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf30)(this)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf31)(this)   != 0) {
            if ((uint8_t)sub_1457741c0(((struct s_140669d40_32 *)(this->f0x30_64))) != 0) {
                this->f0xe4_8 = 1;
            }
        }
    }
    return;
}

int8_t sub_1415b9180(struct class_1461b5c70 *a1)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint64_t local_30;

    if (__builtin_expect(!!(a1->f0x171_8 != 1), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(((char *)(sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 72);
        sub_1415b91f0(a1, &local_30);
        v3 = v_fcmp_une32x4((uint128_t)local_30, v2);
        v1 = (v_shuffle32x4(v3, v3, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
    }
    return v1;
}

int8_t sub_1415b91e0(struct s_1415b91e0_0 *a1)
{
    return a1->f0xe5_8;
}

void sub_1415b91f0(struct class_1461b5c70 *a1, void *a2)
{
    struct s_1415b92b0_1 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_1415b91f0_32 *v4;
    uint8_t local_20[8];

    *(uint64_u *)a2 = 0;
    v1 = (struct s_1415b92b0_1 *)a1->f0xf8_64;
    if (__builtin_expect(!!((uint8_t)sub_140299090(v1) == 0), 0)) {
        v2 = a1->f0x100_64;
        if ((uint8_t)sub_140299090(((void *)(v2))) == 0) {
            v3 = a1->f0xe0_32;
            if (v3 == -1) {
                return;
            }
            v4 = (struct s_1415b91f0_32 *)sub_142616710(v3);
            if (v4 == NULL) {
                return;
            }
            *(uint64_u *)a2 = v_sitof32x4(v_zext16to32x4((uint64_t)v4->f0x38_32));
            return;
        }
        sub_1426177e0(((struct s_140089a50_32 *)(local_20)), v2, a1->f0x108_32);
        v5 = (uint64_t)local_20;
    } else {
        sub_1415b92b0(((struct s_140089a50_32 *)(local_20)), v1, a1->f0x108_32);
        v5 = (uint64_t)local_20;
    }
    *(uint64_u *)a2 = *(uint64_u *)v5;
    return;
}

int8_t class_1461b5af0::vf30()
{
    return this->f0xe0_32 != 0;
}

void sub_1415b92b0(struct s_1415b92b0_0 *a1, struct s_1415b92b0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_1415b92b0_32 *v2;
    int32_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v19, v21, v22, v25, v27, v28, v29, v33;
    struct s_1415b92b0_33 *v5;
    uint64_t v6, v15, v16, v17, v30, v35;
    void *v18, *v23, *v26;
    uint128_t v20, v24;
    bool v31;
    float v32;
    struct s_1415b92b0_34 *v34;

    if (a2 == NULL) {
        a1->f0x0_64 = 0;
        return;
    }
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        a1->f0x0_64 = 0;
        return;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    if (v5 == NULL) {
        a1->f0x0_64 = 0;
        return;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22) {
        a1->f0x0_64 = 0;
        return;
    }
    v9 = v5->f0x30_32;
    if ((v7 & v9) != v9 || v5->f0x0_64 == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147663cc0)));
    if (a3 <= 3) {
        v10 = *(uint32_u *)&g_147661198;
        if (v10 != 0) {
            v11 = v10 - 1;
            v12 = (v4 << 17) | (v8 & 0xffc00000) | v3;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = v15 * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = *(ptr_u *)&g_1476611a0;
            v19 = (v17 >> 33) ^ v17;
            v20 = (uint8_t)v19 & 0x7f;
            v21 = v19 >> 7;
            for (;;) {
                v22 = v21 & v11;
                v23 = ((char *)(v18)) + (uint64_t)v22 * 8464;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = ((char *)(v23)) + 16;
                    v27 = (uint16_t)v25;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint64_u *)(((char *)(v26)) + (uint64_t)v28 * 528) != v15) goto continue_1415b9452;
                        v29 = (v22 << 4) | v28;
                        if (v29 == -1) goto break_b18;
                        v30 = ((uint64_t)a3 << 7) + ((uint64_t)v18 + (uint64_t)(v28 & 0xf) * 528 + (uint64_t)(v29 >> 4) * 8464);
                        v31 = *(uint8_t *)(v30 + 137) != 1;
                        v32 = (float)*(int32_u *)(v31 ? v30 + 76 : (uint64_t)&g_14615c524);
                        a1->f0x0_f32 = (float)*(int32_u *)(v31 ? v30 + 72 : (uint64_t)&g_14615b480);
                        a1->f0x4_f32 = v32;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
                    continue_1415b9452:
                        v33 = (v27 - 1) & v27;
                        v27 = v33;
                    } while (v27 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                v21 = v22 + 1;
            }
        }
    }
break_b18:
    v34 = (struct s_1415b92b0_34 *)a2->f0x20_64;
    if (v34 == NULL) {
        v35 = 0;
    } else {
        v35 = v34->f0x60_64;
    }
    sub_1426177e0(a1, v35, a3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
}
