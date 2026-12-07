#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14469ae00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_142cdb690.h"
#include "americas/src/sub_story/game/streaming/streaming_14469ac00.h"

struct class_14665fc80 *class_14665fc80::vf4()
{
    struct s_14469ae00_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14;
    bool v6;
    uint32_t v7, v12, v16, v17;
    void *v9;
    struct class_14665fc80 *v10;
    uint8_t v11;
    struct s_14469ae00_33 *v15;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_14665fc80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x178_8;
            v12 = this->f0x148_32;
            v13 = this->f0x160_32;
            if (v12 == 0x1ffff) {
                v14 = 0;
            } else {
                v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v16 = v12 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) {
                    v14 = 0;
                } else if ((v17 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    v14 = 0;
                } else {
                    v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
                }
            }
            ((struct class_14665fc80 *)(v10))->ctor(this->f0x128_32, ((void *)(v14)), v13, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
