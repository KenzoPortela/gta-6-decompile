#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c0dba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/physics/physics_140c0dc70.h"

int8_t sub_140c0dba0(void)
{
    uint32_t v1, v2, v5, v7, v9, v10, v12;
    uint64_t v3, v4;
    void *v6, *v11;
    struct s_140c0dba0_32 *v8;

    v1 = *(uint32_u *)&g_14a4a0444;
    v2 = *(uint32_u *)&g_14a4a0440;
    if (v2 > v1) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14926a99c;
    v4 = v2;
    v5 = *(uint32_u *)&g_14926a988;
    v6 = *(ptr_u *)&g_14926a990;
    do {
        v7 = *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v3 - ((uint32_t)(v3 + v4) < v5 ? 0 : v5) + (uint32_t)v4) << 2));
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_140c0dc70(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
            v3 = *(uint32_u *)&g_14926a99c;
            v5 = *(uint32_u *)&g_14926a988;
            v6 = *(ptr_u *)&g_14926a990;
        }
    continue_b7:
        v12 = (uint32_t)v4 + 1;
        v4 = v12;
    } while (v12 <= v1);
    return 1;
}
