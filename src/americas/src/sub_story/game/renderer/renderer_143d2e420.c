#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d2e420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14080b750.h"
#include "americas/src/sub_story/game/audio/audio_141545b30.h"
#include "americas/src/sub_story/game/audio/audio_141545c40.h"
#include "americas/src/sub_story/game/renderer/renderer_142e35060.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"

void sub_143d2e420(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143d2e420_32 *v2;
    void *v5, *v6;
    struct s_143d2e420_33 *v7;
    struct s_141545b30_0 *v8;
    struct s_141545b30_0 *v9;
    struct s_141545b30_0 *v10;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = (struct s_143d2e420_33 *)sub_144f4a2a0(*(uint8_t *)(v6 + 48), *(uint32_u *)(v6 + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_141545b30_0 *)sub_141545c40(v7->f0x1c_32);
    if (v8 != NULL) {
        sub_141545b30(v8, v6);
    }
    v9 = (struct s_141545b30_0 *)sub_141545c40(v7->f0xec_32);
    if (v9 != NULL) {
        sub_141545b30(v9, v6);
    }
    v10 = (struct s_141545b30_0 *)sub_141545c40(v7->f0x1bc_32);
    if (v10 != NULL) {
        sub_141545b30(v10, v6);
    }
    sub_14080b750(v7); return;
}
