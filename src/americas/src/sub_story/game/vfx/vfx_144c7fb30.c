#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c7fb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/camera/camera_141a42080.h"
#include "americas/src/sub_story/game/camera/camera_141a420b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_144c7fb30(struct s_144c7fb30_0 *a1)
{
    void *v1, *v8;
    struct s_144c7fb30_33 *v2;
    uint32_t v3, v5, v6, v7;
    struct s_144c7fb30_34 *v4;
    struct s_144c7fb30_36 *v9;
    uint8_t local_20[16];

    v1 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144c7fb30_33 *)a1->f0x0_64;
    v3 = a1->f0x8_32;
    if (v3 == 0x1ffff) {
        v2->f0x13c_32 = 0x1ffff;
        return (uint64_t)v1;
    }
    v4 = *(ptr_u *)&g_14abbe940;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) <= 0x1ffff) {
        v7 = v4->f0x30_32;
        if ((v6 & v7) == v7) {
            v8 = (void *)v4->f0x0_64;
            if (v8 != NULL) {
                v9 = *(ptr_u *)(*(uint64_u *)(v8 + v5 * v4->f0x8_32 + 40) + 40);
                sub_141a42080(v1 + 8144, local_20, *(uint32_u *)(v9->f0x10_64 + 48), v9->f0x20_32);
                v1 = (void *)sub_141a420b0((void *)v2 + 264, local_20);
            }
        }
    }
    v2->f0x13c_32 = 0x1ffff;
    return (uint64_t)v1;
}
