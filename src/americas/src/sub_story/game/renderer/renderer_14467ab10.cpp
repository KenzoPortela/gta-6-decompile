#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14467ab10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"

struct class_146673230 *sub_14467ab10(void *a1)
{
    struct s_14467ab10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_146673230 *v10;
    uint16_t v12;
    uint8_t local_20[9];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(ptr_u *)local_20 = (void *)&g_146674730;
    *(uint8_t *)&local_20[8] = 1;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146673230 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146673230 *)(v10))->ctor(a1, ((struct s_145bf6240_1 *)(local_20)));
            v11 = ((char *)((void *)v10)) + 352;
            v12 = *(uint16_u *)v11;
            if ((~(uint32_t)v12 & 0x406) != 0) {
                *(uint16_u *)v11 = v12 | 0x406;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
