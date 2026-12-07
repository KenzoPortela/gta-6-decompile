#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140654190.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/physics/physics_140654450.h"
#include "americas/src/sub_story/game/physics/physics_1407ba980.h"
#include "americas/src/sub_story/game/physics/physics_142125420.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"

void sub_140654190(struct s_140654190_0 *a1, uint64_t a2)
{
    uint64_t v1, v6;
    struct s_140654190_32 *v2;
    uint32_t v3, v8;
    void *v4, *v5, *v7;

    sub_1400fd6e0(&g_149fe5f10);
    v1 = a1->f0x10_64 + ((uint32_t)(uint16_t)a2 << 4);
    v2 = *(ptr_u *)v1;
    if ((v2->f0x14_8 & 0x1f) != 17) {
        sub_142125420(a1, v2, 0);
        sub_142125420(a1, v2, 1);
    } else {
        sub_1402b3450(v2);
    }
    if ((uint8_t)sub_140654310(a1->f0x10_64, a1->f0x58_16, (uint16_t)a2) != 0) {
        sub_1406543d0(a1, (uint16_t)a2);
    }
    sub_140654450(a1, (uint16_t)a2, (uint16_t)(a1->f0x1c_32 - 1));
    v3 = a1->f0x2c_32;
    v4 = (void *)a1->f0x20_64;
    v5 = (void *)a1->f0x30_64;
    v6 = a1->f0x1c_32 - 1;
    a1->f0x2c_32 = v3 + 1;
    *(uint16_u *)(v5 + ((uint64_t)v3 << 1)) = *(uint16_u *)(v4 + (v6 << 1));
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    *(uint32_u *)(*(uint64_u *)v1 + 16) = 0;
    sub_1407ba980(*(uint64_u *)v1);
    v7 = (void *)(v1 + 8);
    v8 = *(uint32_u *)v7 + 1;
    *(uint16_u *)v7 = v8 + ((uint16_t)v8 == 0);
    *(uint64_u *)v1 = 0;
    sub_140522430(&g_149fe5f10); return;
}

void sub_140654290(struct s_140654290_0 *a1, uint16_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = sub_140654310(v1, a1->f0x58_16, a2);
    v3 = (uint32_t)a2 << 4;
    v4 = sub_140654320(*(uint64_u *)(v1 + v3));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if ((uint8_t)v4 == 0) {
            sub_1406543d0(a1, a2);
        }
    } else if ((uint8_t)v4 != 0) {
        sub_140654410(a1, a2);
    }
    *(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + v3) + 23) = 0;
    return;
}

int8_t sub_140654310(void *a1, uint16_t a2, uint16_t a3)
{
    return *(uint16_u *)(a1 + ((uint32_t)a3 << 4) + 10) < a2;
}

int8_t sub_140654320(struct s_140654320_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v4;
    struct s_140654320_32 *v3;
    uint64_t v6, v7;
    struct s_140654320_33 *v8;
    struct s_140654320_34 *v9;
    struct s_140654320_35 *v10;

    if ((a1->f0x15_8 & 0x40) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x14_8 & 0x1f) == 17), 1)) {
        v1 = a1->f0x24_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x28_64;
        v3 = (struct s_140654320_32 *)sub_145033d30();
        v4 = (void *)v3->f0x8_64;
        v5 = v3->f0x14_32;
        v6 = (uint64_t)v1 << 1;
        v7 = 0;
        for (;;) {
            v8 = (struct s_140654320_33 *)sub_14507deb0(*(uint64_u *)(v4 + *(uint16_u *)(v2 + v7) * v5 + 56));
            if (v8 != NULL && v8->f0x20_64 != 0) break;
            v7 = v7 + 2;
            if (v6 == v7) {
                return 0;
            }
        }
        return 1;
    }
    v9 = (struct s_140654320_34 *)sub_145353ce0(a1->f0x18_64);
    if (v9 != NULL) {
        if (v9->f0x20_64 != 0) {
            return 1;
        }
    }
    v10 = (struct s_140654320_35 *)sub_140472c10(a1->f0x20_64);
    if (v10 != NULL) {
        return v10->f0x20_64 != 0;
    }
    return 0;
}

void sub_1406543d0(struct s_1406543d0_0 *a1, uint16_t a2)
{
    sub_1400fd6e0(&g_149fe5f10);
    sub_140654450(a1, a2, (uint16_t)(a1->f0x58_32 - 1));
    a1->f0x58_16 = a1->f0x58_16 - 1;
    sub_140522430(&g_149fe5f10); return;
}

void sub_140654410(struct s_140654410_0 *a1, uint16_t a2)
{
    sub_1400fd6e0(&g_149fe5f10);
    sub_140654450(a1, a2, a1->f0x58_16);
    a1->f0x58_16 = a1->f0x58_16 + 1;
    sub_140522430(&g_149fe5f10); return;
}
