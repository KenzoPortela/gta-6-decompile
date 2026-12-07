#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e35060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14080b750.h"
#include "americas/src/sub_story/game/audio/audio_141545b30.h"
#include "americas/src/sub_story/game/audio/audio_141545c40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"

uint64_t sub_142e35060(void *a1)
{
    uint32_t v1, v4, v5;
    struct s_142e35060_33 *v2;
    struct s_142e35060_32 *v3;
    void *v6, *v7;
    struct s_141545b30_0 *v8;
    struct s_141545b30_0 *v9;
    struct s_141545b30_0 *v10;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_142e35060_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v2 = (struct s_142e35060_33 *)sub_144f4a2a0(*(uint8_t *)(v7 + 48), *(uint32_u *)(v7 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v8 = (struct s_141545b30_0 *)sub_141545c40(v2->f0x1c_32);
    if (v8 != NULL) {
        sub_141545b30(v8, v7);
    }
    v9 = (struct s_141545b30_0 *)sub_141545c40(v2->f0xec_32);
    if (v9 != NULL) {
        sub_141545b30(v9, v7);
    }
    v10 = (struct s_141545b30_0 *)sub_141545c40(v2->f0x1bc_32);
    if (v10 != NULL) {
        sub_141545b30(v10, v7);
    }
    return sub_14080b750(v2);
}
