#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142556790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b6b50.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_142556790(struct s_142556790_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_142556790_32 *v2;
    uint64_t v5, v7;
    struct s_142556790_33 *v8;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    v7 = sub_1450e1520(v6);
    v8 = (struct s_142556790_33 *)sub_1451cada0(v6);
    if (v7 != 0 && v8 != NULL) {
        if ((uint8_t)sub_1416b6b50(v7 + 88, a1->f0x4_32 == 0x2159bc64, (v5 & 0xffffffffffffff00) | 1) != 0) {
            v8->f0x898_8 = v8->f0x898_8 & 0x7f;
        }
    }
    return;
}
