#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14308c420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"

int8_t sub_14308c420(struct s_14308c420_0 *a1)
{
    uint32_t v1, v2, v4;
    struct s_14308c420_32 *v3;

    v1 = a1->f0x170_32;
    if (v1 == 4) {
        return 0;
    }
    if (v1 == 5) {
        return a1->f0x20b_8 >> 7;
    }
    v2 = a1->f0x15c_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                return v3->f0x0_64 != 0;
            }
        }
    }
    return 0;
}

int8_t sub_14308c490(void *a1, uint16_t a2)
{
    struct s_14308c490_32 *v1;
    uint64_t v2, v3, v10;
    uint32_t v4, v5, v6, v7;
    void *v8, *v9;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d70;
    v2 = (uint32_t)a2 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(a1 + v3);
        if (v4 == 0x1ffff) goto continue_b3;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v4 ^ v6) > 0x1ffff) goto continue_b3;
        v7 = v1->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b3;
        v8 = (void *)v1->f0x0_64;
        if (v8 == NULL) goto continue_b3;
        v9 = v8 + v5 * v1->f0x8_32;
        if ((uint8_t)sub_140a96620(v9) == 0) goto continue_b3;
        v10 = sub_14308c420(v9);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
    continue_b3:
        v3 = v3 + 4;
    } while (v2 != v3);
    return 0;
}

int8_t sub_14308c530(void *a1, uint16_t a2)
{
    struct s_14308c530_32 *v1;
    uint64_t v2, v3, v10;
    uint32_t v4, v5, v6, v7;
    void *v8, *v9;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d70;
    v2 = (uint32_t)a2 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(a1 + v3);
        if (v4 == 0x1ffff) goto continue_b3;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v4 ^ v6) > 0x1ffff) goto continue_b3;
        v7 = v1->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b3;
        v8 = (void *)v1->f0x0_64;
        if (v8 == NULL) goto continue_b3;
        v9 = v8 + v5 * v1->f0x8_32;
        if ((uint8_t)sub_14114fcc0(v9) == 0) goto continue_b3;
        v10 = sub_14308c420(v9);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
    continue_b3:
        v3 = v3 + 4;
    } while (v2 != v3);
    return 0;
}
