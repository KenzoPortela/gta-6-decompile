#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429507c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

int8_t sub_1429507c0(struct s_1429507c0_0 *a1)
{
    int32_t v1, v2;
    uint32_t v3, v7, v11;
    uint64_t v4, v6, v8;
    void *v5, *v14, *v15;
    struct s_1429507c0_32 *v9;
    uint16_t v10;
    uint8_t v12, v13;

    v1 = a1->f0x9c_32;
    v2 = a1->f0x88_32;
    if (v2 <= v1) {
        return 0;
    }
    v3 = v2 - v1;
    v4 = ((int64_t)v1 << 2) + a1->f0x68_64;
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v4 + (v6 << 2));
        v8 = (uint64_t)v7 & 0xffff;
        if (v8 == 0xffff || (uint32_t)v8 > 4799) goto continue_142950855;
        v9 = *(ptr_u *)(v5 + (v8 << 3) + 3120);
        if (v9 == NULL) goto continue_142950855;
        v10 = v9->f0x8_16;
        v11 = v7 >> 16;
        v12 = v10 != 0;
        v13 = v9->f0x48_16 != 0;
        if (v11 >= v10) goto continue_142950855;
        if ((v12 | v13) == 0) goto continue_142950855;
        v14 = (void *)v9->f0x0_64;
        if (v14 == NULL) goto continue_142950855;
        v15 = v14 + (uint64_t)v11 * 52;
        if ((*(uint8_t *)(v15 + 48) & 0x40) != 0) break;
        if ((*(uint8_t *)(v15 + 12) & 0x10) != 0) {
            return 1;
        }
    continue_142950855:
        v6 = v6 + 1;
    } while (v3 != (uint32_t)v6);
    return 0;
}
