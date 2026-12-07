#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d34a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_142975870.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int32_t sub_140d34a30(struct s_140d34a30_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v7;
    struct s_140d34a30_32 *v3;
    void *v6;
    struct s_140d34a30_33 *v8;

    if ((uint8_t)sub_1412eb0d0((void *)a1 + 1128, a2) == 0) {
        return 0;
    }
    v1 = a1->f0x10_32;
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = *(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156);
    if ((uint8_t)sub_144da28f0(v7) == 0) {
        return v2;
    }
    v8 = (struct s_140d34a30_33 *)sub_140529da0(v7);
    if (v8 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_142975870(v8->f0x4b0_32, v8->f0x4b4_32) != 0) {
        return v2;
    }
    return 0;
}
