#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141207980.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/renderer/renderer_141323420.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_1452e1b20.h"

int32_t class_1464a4f80::vf50(void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)(*(uint64_u *)a2 + 112);
    v1 = sub_141323420(this, &local_28);
    if (__builtin_expect(!!((uint8_t)sub_1412079e0(((struct s_140fed470_0 *)(this->f0x980_64)), this->f0x988_8, (uint8_t)v1) != 0), 0)) {
        return 30;
    }
    return ((struct class_1464a4a60 *)((struct class_1464a4a60 *)this))->vf50(a2);
}

int8_t sub_1412079e0(struct s_140fed470_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    if ((a2 & 1) != 0 || a1 == NULL) {
        return 0;
    }
    v1 = sub_141207a30(a1);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = sub_1430b8fc0(a1);
        if ((uint8_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_141207a30(struct s_140fed470_0 *a1)
{
    struct s_141207a30_32 *v1;

    v1 = (struct s_141207a30_32 *)sub_140fed470(a1);
    if (v1 != NULL && v1->f0x130_32 != 0) {
        if (__builtin_expect(!!(v1->f0x134_8 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t class_1464a4a60::vf50(void *a2)
{
    uint32_t v1, v3, v4;
    struct s_141207a60_32 *v2;
    uint8_t local_1e8[176];

    sub_1452e1b20(((struct s_1452e1b20_0 *)(local_1e8)));
    this->vt->vf71(this, local_1e8, a2);
    if (__builtin_expect(!!(*(uint8_t *)&local_1e8[175] != 0), 0)) {
        v1 = 1;
    } else if (this->f0x989_8 != 0 || this->f0x98a_8 != 0) {
        v1 = 296;
    } else {
        v1 = 1;
    }
    v2 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1e8[72]));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            v1 = v1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    return v1;
}
