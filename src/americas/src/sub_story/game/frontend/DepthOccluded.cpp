#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"
#include "americas/src/sub_story/game/frontend/frontend_141d4ac70.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e13b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dbad0.h"

void class_146568df0::vf60(struct s_140b833e0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v10, v12, v27;
    struct s_140b833e0_32 *v6;
    uint128_t v7, v9;
    uint64_t v8, v11, v16, v18, v19, v23, v24, v25, v29, v31, v32, v33;
    void *v13, *v15, *v17, *v20;
    struct s_141d4b050_0 *v14, *v28, *v30;
    float v21, v22;
    uint8_t v26;
    uint8_t local_98[16];
    uint8_t local_88[12];
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x38_32;
    v2 = a2->f0x20_32;
    v3 = a2->f0x24_32;
    v4 = a2->f0x28_32;
    if (((uint8_t)~v1 & 9) != 0) {
        if (((uint8_t)v1 & 0x10) == 0) {
            return;
        }
        v5 = a2->f0x10_32;
        this->f0x9fe8_32 = v2;
        this->f0x9fec_32 = v3;
        this->f0x9ff0_32 = v4;
        this->f0x9ff4_32 = v5;
        v6 = ((struct s_140b833e0_32 *)(((char *)((void *)this)) + 0x9fe0));
    } else {
        if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
            v7 = a2->f0x10_32;
        } else {
            v7 = 0x3f000000;
        }
        v8 = a2->f0x30_64;
        v9 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)a2->f0x2c_32, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v7, 0, 1, 2, 4);
        if ((uint32_t)sub_140b83810(((void *)((a2->f0x18_64 & 0xfffffffffffffffc) + 12)), ((void *)("DepthOccluded"))) == 0) {
            v10 = v1 & 0x10;
            v11 = (v10 >> 4 << 7) + (uint64_t)this;
            v6 = (struct s_140b833e0_32 *)(v11 + 0x9f80);
            if (v10 != 0) {
                v12 = a2->f0x10_32;
                this->f0xa020_32 = v2;
                this->f0xa024_32 = v3;
                this->f0xa028_32 = v4;
                this->f0xa02c_32 = v12;
            }
            v13 = (void *)(v11 + 0x9f88);
            if (*(uint64_u *)v13 == 0) {
                v14 = (struct s_141d4b050_0 *)this->f0x9e90_64;
                *(uint64_u *)local_88 = 0;
                *(uint64_u *)v13 = ((uint64_u)(sub_141d4b050(v14, 0x5320d0a6, local_88, 0)));
            }
            local_68 = v9;
            sub_144041510(((struct s_140704910_1 *)(v6)), ((struct s_14007c4d0_32 *)(&local_68)));
        } else {
            if (__builtin_expect(!!((uint32_t)sub_140b83810(((void *)((a2->f0x18_64 & 0xfffffffffffffffc) + 12)), ((void *)("StencilOccluded"))) != 0), 0)) {
                v15 = (void *)((a2->f0x18_64 & 0xfffffffffffffffc) + 12);
                if ((uint32_t)strncmp(v15, ((void *)("Swatch_")), 7) != 0) {
                    if ((uint32_t)sub_140b83810(v15, ((void *)("LiveRenderer"))) != 0) {
                        return;
                    }
                    v16 = (int32_t)this->f0x1228_32;
                    v17 = ((char *)((void *)this)) + 0xa0c0;
                    v18 = v16 + 1;
                    this->f0x1228_32 = v18;
                    if (this->f0x1218_64 == v18) {
                        sub_1458dbc50(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 4624)), ((uint64_t)(((char *)((void *)this)) + 4624)), v16 + 2);
                        *(ptr_u *)(this->f0x1210_64 + (this->f0x1218_64 << 3) - 8) = v17;
                        return;
                    }
                    *(ptr_u *)(this->f0x1210_64 + (v16 << 3) + 8) = v17;
                    return;
                }
                v19 = *(uint64_u *)&g_14999a138;
                *(uint32_u *)&local_98[8] = a2->f0x34_32;
                *(uint64_u *)local_98 = a2->f0x2c_64;
                *(uint32_u *)&local_98[12] = a2->f0x10_32;
                if (v19 != 0) {
                    *(ptr_u *)local_88 = local_98;
                    *(uint32_u *)&local_88[8] = 4;
                    sub_1435e4790(local_88);
                }
                v20 = ((char *)((void *)this)) + 0xa080;
                sub_140ee4d50(local_98, local_88, ((char *)((void *)this)) + 0xa088);
                v21 = (float)(int64_t)(uint64_t)a2->f0x28_32;
                v22 = 1.0f / (as_f32((uint32_t)sub_145389d90(1.0f)) * v21);
                this->f0xa0a0_f32 = v22;
                *(uint128_u *)(((char *)((void *)this)) + 0xa0a4) = 0;
                this->f0xa0b4_f32 = v22;
                this->f0xa0b8_64 = 0;
                this->f0xa098_32 = 101;
                v23 = (int32_t)this->f0x1228_32;
                v24 = v23 + 1;
                this->f0x1228_32 = v24;
                if (this->f0x1218_64 == v24) {
                    sub_1458dbc50(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 4624)), ((uint64_t)(((char *)((void *)this)) + 4624)), v23 + 2);
                    v25 = this->f0x1210_64 + (this->f0x1218_64 << 3) - 8;
                } else {
                    v25 = (v24 << 3) + this->f0x1210_64;
                }
                *(ptr_u *)v25 = v20;
                return;
            }
            v26 = (uint8_t)v1 & 0x10;
            v6 = (struct s_140b833e0_32 *)(v26 == 0 ? (uint64_t)this + 0x9fa0 : (uint64_t)this + 0xa030);
            if (__builtin_expect(!!(v26 != 0), 0)) {
                v27 = a2->f0x10_32;
                this->f0xa070_32 = v2;
                this->f0xa074_32 = v3;
                this->f0xa078_32 = v4;
                this->f0xa07c_32 = v27;
            }
            if (v6->f0x8_64 == 0 || v6->f0x10_64 == 0) {
                v28 = (struct s_141d4b050_0 *)this->f0x9e90_64;
                *(uint64_u *)local_88 = 0;
                v29 = ((uint64_t)(sub_141d4b050(v28, 0xbe86c25c, local_88, 0)));
                v30 = (struct s_141d4b050_0 *)this->f0x9e90_64;
                *(uint64_u *)local_88 = 0;
                v31 = ((uint64_t)(sub_141d4b050(v30, 0x3ce45750, local_88, 0)));
                v6->f0x8_64 = v29;
                v6->f0x10_64 = v31;
            }
            local_78 = v9;
            sub_140b83830(v6, ((struct s_1401a3360_32 *)(&local_78)));
        }
    }
    v32 = (int32_t)this->f0x1228_32;
    v33 = v32 + 1;
    this->f0x1228_32 = v33;
    if (this->f0x1218_64 == v33) {
        sub_1458dbc50(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 4624)), ((uint64_t)(((char *)((void *)this)) + 4624)), v32 + 2);
        *(ptr_u *)(this->f0x1210_64 + (this->f0x1218_64 << 3) - 8) = v6;
    } else {
        *(ptr_u *)(this->f0x1210_64 + (v32 << 3) + 8) = v6;
    }
    return;
}

int32_t sub_140b83810(void *a1, void *a2)
{
    return _stricmp(a1, a2);
}

void sub_140b83830(struct s_140b83830_0 *a1, struct s_140b83830_1 *a2)
{
    void *v1;
    uint64_t local_20;

    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 6)(v1, &local_20, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_shuffle64x2(*(uint128_t *)a2, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(local_20) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), 0, 2);
    a1->f0x20_32 = a2->f0x8_32;
    a1->f0x24_32 = a2->f0xc_32;
    a1->f0x28_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_146c6fee0;
    return;
}
