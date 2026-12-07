#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414bf530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146632c50 *class_146632c50::ctor(struct class_14663fa40 *a2, uint64_t x1)
{
    uint64_t v1, v5;
    struct s_1414bf530_32 *v2;
    uint32_t v3, v7;
    struct class_14663bde0 *v4;
    struct s_1414bf530_33 *v6;
    struct class_14663bde0 *v8;
    uint8_t local_48[38];

    this->f0x8_32 = 1;
    this->vt = ((struct class_146632c50_vtbl *)((void *)&g_146632c50));
    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    this->f0x10_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 33) = v256(0, 0, 0, 0);
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 1;
    *(uint128_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[30] = 0;
    v1 = ((uint64_t)(sub_140eb2e60(a2, ((struct s_140eb2a30_32 *)(local_48)))));
    v2 = (struct s_1414bf530_32 *)this->f0x30_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v2)));
            v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4->vt->vf12__purecall(v4, v2);
        }
    }
    this->f0x30_64 = v1;
    sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_48)));
    v5 = ((uint64_t)(sub_140eafd40(a2, ((struct s_140ead6a0_1 *)(((char *)((void *)a2)) + 56)))));
    v6 = (struct s_1414bf530_33 *)this->f0x38_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            sub_140eaf320(v6);
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v6);
        }
    }
    this->f0x38_64 = v5;
    return this;
}
