#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f289c0.h"

int8_t class_146660100::vf21()
{
    struct s_1414bf9c0_32 *v1;
    uint32_t v2, v5, v6, v7;
    struct s_1403e5eb0_0 *v3;
    void *v4;
    uint32_t v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1414bf9c0_32 *)this->f0x10_64;
    sub_1414bfb50(this);
    if (__builtin_expect(!!((uint8_t)sub_1414bfb00(this->f0x124_32, ((void *)(this->f0x128_64))) != 0), 0)) {
        *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    }
    if ((uint8_t)sub_1451565c0(this->f0x980_32, this->f0x998_32) != 0) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v2);
        if (v3 != NULL) {
            v4 = ((char *)((void *)this)) + 2368;
            if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(v4))) != 0) {
                v5 = v2;
            } else {
                if ((uint8_t)sub_1403e5eb0(v3, ((struct class_1461bf888 *)(v4))) == 0) goto L_b5;
                v5 = v1->f0x9c_32;
            }
            *(uint8_t *)(((char *)(sub_144e371c0(v5))) + 98) = 1;
        }
    }
L_b5:
    if (__builtin_expect(!!(this->f0x37c_8 == 1), 0)) {
        if (__builtin_expect(!!(this->f0x37d_8 != 0), 0)) {
            v6 = *(uint32_u *)&g_14abbef40;
            this->f0x374_32 = v6;
            this->f0x37d_8 = 0;
            v7 = v6;
            v8 = v6;
        } else {
            v7 = this->f0x374_32;
            v8 = *(uint32_u *)&g_14abbef40;
        }
        if ((int32_t)(v7 + this->f0x378_32) <= v8) {
            *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
        }
    }
    sub_1414bfbf0(this, v1->f0x9c_32, v1->f0xf8_16);
    sub_144ecf9b0();
    return 1;
}

int32_t sub_1414bfb00(uint32_t a1, void *a2)
{
    int64_t v1, v2, v4;
    struct s_1414bfb00_32 *v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        for (;;) {
            v3 = ((struct s_1414bfb00_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            v4 = sub_1414bfbe0(v3->f0x28_32, ((void *)(v3->f0x30_64)));
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 8;
            if (__builtin_expect(!!(v1 == v2), 1)) {
                return v4;
            }
        }
    }
    return 0;
}

void sub_1414bfb50(struct class_146660100 *a1)
{
    int32_t v1;
    int64_t v2, v8;
    void *v3;
    uint64_t v4;
    struct s_1414bfb50_32 *v5;
    uint32_t v6, v7;

    v1 = a1->f0x124_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = (void *)a1->f0x128_64;
        v4 = (uint64_t)v3 + (v2 << 3) - 8;
        v5 = ((struct s_1414bfb50_32 *)(*(ptr_u *)v4));
        if (__builtin_expect(!!(v5->f0x28_32 == 2), 0)) {
            if ((uint8_t)sub_1414bfbe0(2, ((void *)(v5->f0x30_64))) == 0) {
                v6 = a1->f0x124_32;
                if ((uint32_t)v2 != v6) {
                    *(uint64_u *)v4 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v6 - 1) << 3));
                    v7 = a1->f0x124_32;
                } else {
                    v7 = v2;
                }
                a1->f0x124_32 = v7 - 1;
                VCALL(v5, 0)(v5, 1);
            }
        }
        v8 = v2 - 1;
        if (v2 < 2) break;
        v2 = v8;
    }
    return;
}

int8_t sub_1414bfbe0(uint32_t a1, void *a2)
{
    return (a2 != NULL) & (a1 == 2);
}

void sub_1414bfbf0(struct class_146660100 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x928_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = sub_144dc06c0(v1);
    if (__builtin_expect(!!((uint8_t)sub_144f982f0(v1) == 0 && (uint32_t)v2 >= *(uint32_u *)&g_14a4a00c0), 0)) {
        sub_145f289c0(a1); return;
    }
    if (*(uint32_u *)&g_14abbef44 % 5 == (uint16_t)((uint32_t)a3 - (uint32_t)((uint64_t)((uint16_t)a3 / 5) * 5))) {
        *(uint8_t *)(((char *)(sub_144e371c0(a2))) + 98) = 1;
    }
    return;
}
