#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142924ee0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"

int8_t sub_142924ee0(struct s_142924ee0_0 *a1, uint32_t a2)
{
    int32_t v1;
    struct s_142924ee0_32 *v2;
    uint64_t v3, v9;
    void *v4, *v5;
    uint32_t v6, v7, v8;

    v1 = *(uint32_u *)&g_1476b8680;
    if (v1 < 1) {
        return 0;
    }
    v3 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
    v2 = *(ptr_u *)&g_14abbe8c8;
    v4 = (void *)g_1476b8500 + v3;
    v5 = (void *)g_1476b8500;
    do {
        v6 = *(uint32_u *)v5;
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000) && v2->f0x0_64 != 0) goto continue_142924f24;
        }
        if (*(uint32_u *)(v5 + 4) != 0) goto continue_142924f24;
        if (*(uint32_u *)(v5 + 8) != 0) goto continue_142924f24;
        if (v5 == v4) break;
        v8 = (uint32_t)(((uint64_t)v5 + 0xfffffffeb8947b00) >> 2) * 0xaaaaaaab;
        if (v8 == -1) break;
        v9 = (uint64_t)v8 * 12;
        *(uint32_u *)(g_1476b8508 + v9) = a1->f0x8_32;
        *(uint64_u *)(g_1476b8500 + v9) = a1->f0x0_64;
        *(uint32_u *)(g_1476b8684 + ((uint64_t)v8 << 2)) = a2;
        return 1;
    continue_142924f24:
        v5 = v5 + 12;
        v3 = v3 - 12;
    } while (v3 != 0);
    return 0;
}
