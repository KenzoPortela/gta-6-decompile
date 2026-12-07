#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140047cf0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144e62550.h"
#include "americas/src/sub_story/game/peds/peds_1450711d0.h"
#include "americas/src/sub_story/game/audio/audio_145108e10.h"

void sub_144e622b0(struct s_144dc9cb0_0 *a1, struct s_144e624d0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t local_c;

    if (__builtin_expect(!!((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0), 0)) {
        sub_144e624d0(a2, local_c); return;
    }
    return;
}

int8_t sub_144e622f0(struct s_144e62380_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_9;

    v1 = sub_144e62330(a1, a3, a5, &local_9);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = local_9;
        *(uint8_t *)(a2 + 156) = 1;
        *(uint8_t *)(a2 + 157) = v2;
        v1 = (v1 & 0xffffffffffffff00) | v2;
    }
    return v1;
}

int8_t sub_144e62330(struct s_144e62380_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144e62380(a1, a2, a3, a4);
}

int8_t sub_144e62340(struct s_144dc9cb0_0 *a1, struct s_144e62340_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t local_c;

    v1 = sub_144dc9ca0(a1, a3, a5, &local_c);
    if ((uint8_t)v1 != 0) {
        a2->f0x98_32 = local_c;
    }
    return v1;
}

int8_t sub_144e62380(struct s_144e62380_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    void *v2;
    uint64_t local_48;

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_144e62410(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, &local_48, a2, 2);
        v2 = (void *)local_48;
    } else {
        sub_144dc9d50(a1->f0x10_64, &local_48, a2, 2);
        v2 = (void *)local_48;
    }
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        sub_140047cf0(*(uint8_t *)v2, a4);
        return 1;
    }
    return sub_144e62410(a1, a2, a3, a4);
}

int8_t sub_144e62410(struct s_144e62410_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144e62410_32 *v1;
    uint32_t v2, v3, v6;
    uint8_t v4;
    struct s_144e62410_33 *v5;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x18_8 & 2) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_144e62410_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = ((int16_t)v1->f0x2a_16 < 0) & ((v3 != 0) & (v2 != 0));
    if (a3 != 0) {
        if (a3 == 2) goto L_b4;
        if (a3 == 1 && v4 == 0) {
            return 0;
        }
    } else if (v4 == 0) goto L_b4;
    local_38 = insert128((uint128_t)v2, v3, 32, 32);
    v5 = (struct s_144e62410_33 *)sub_14000ed20(v1, a2, 2, &local_38);
    if (v5 != NULL) {
        v6 = v5->f0xc_16;
        *(uint8_t *)a4 = (uint8_t)(v6 >> 13) & 1;
        return 1;
    }
L_b4:
    v5 = (struct s_144e62410_33 *)sub_144e28fc0(v1, a2, 2);
    if (v5 != NULL) {
        v6 = v5->f0xc_16;
        *(uint8_t *)a4 = (uint8_t)(v6 >> 13) & 1;
        return 1;
    }
    return 0;
}

void sub_144e624d0(struct s_144e624d0_0 *a1, float a2)
{
    struct class_14655f280 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (struct class_14655f280 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (uint64_t)v1->vt->vf4__purecall;
    if (__builtin_expect(!!(v2 != (uint64_t)class_14655f280__vf4), 0)) {
        if (v2 != (uint64_t)class_14655f2f0__vf4) {
            v3 = ((fn_t)v2)(v1, class_14655f2f0__vf4);
        } else {
            v3 = ((float (*)(FD_ANYARGS))class_14655f2f0__vf4)((struct class_14655f2f0 *)v1, 208);
        }
    } else {
        v3 = ((float (*)(FD_ANYARGS))class_14655f280__vf4)(v1, 16);
    }
    sub_144e62550((void *)a1 + 64, as_f32((uint32_t)v3) * a2, 1); return;
}
