#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145d07f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3af40.h"

uint64_t class_146362760__vf19(uint64_t a1, struct s_145d07f40_1 *a2)
{
    struct s_145d07f40_32 *v1;
    uint32_t v2, v4, v5;
    struct s_145d07f40_33 *v3;
    void *v6, *v10;
    uint64_t v7;
    struct s_145d07f40_34 *v8;
    struct s_143b6ba40_0 *v9;

    v1 = (struct s_145d07f40_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return (uint64_t)v1;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = (struct s_145d07f40_34 *)v1->f0x1018_64;
    v1 = (struct s_145d07f40_32 *)sub_144f3af40(v2, v8, 0);
    if (v1 != NULL && v8 != NULL) {
        v9 = (struct s_143b6ba40_0 *)v8->f0x40_64;
        if (v9 != NULL) {
            v10 = v6 + v7;
            v1 = (struct s_145d07f40_32 *)sub_140af88c0(v10);
            if ((void *)v1 != v9) {
                return ((uint64_t (*)(FD_ANYARGS))sub_143b6ba40)(v9, v10, 0);
            }
        }
    }
    return (uint64_t)v1;
}
