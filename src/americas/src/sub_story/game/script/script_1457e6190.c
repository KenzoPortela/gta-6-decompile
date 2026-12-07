#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457e6190.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/physics/physics_1416d3420.h"
#include "americas/src/sub_story/game/script/script_14196f620.h"
#include "americas/src/sub_story/game/script/script_14196f6b0.h"
#include "americas/src/sub_story/game/script/script_1457e6250.h"

int32_t sub_1457e6190(struct s_1457e6190_0 *a1, void *a2)
{
    uint32_t v1, v2, v7, v10;
    uint64_t v3, v6, v9;
    struct s_14196f6b0_0 *v4;
    void *v5, *v8;
    uint8_t v11;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (uint32_t)sub_14074bdc0(a1->f0x8_8, a2);
    if (v1 != 82) {
        v2 = v1 - 39;
        if (v2 > 36) {
            return (uint64_t)v2;
        }
        if (!(((uint64_t)0x1e02000001 >> ((uint64_t)v2 & 0x3f)) & 1)) {
            return (uint64_t)v2;
        }
    }
    v3 = sub_1416d3480(&local_1c);
    if (local_1c == 0) {
        return v3;
    }
    v4 = *(ptr_u *)&g_14ab5cdf8;
    local_24 = 0;
    sub_14196f6b0(v4, &local_20, &local_24);
    v5 = (void *)a1 + 16;
    v6 = sub_14196f620(v5);
    v7 = local_20;
    if (((v7 == 0) | ((uint32_t)v6 == v7)) == 0) {
        sub_1457e6250(v5, v7);
    }
    v8 = (void *)a1 + 32;
    v9 = sub_14196f620(v8);
    v10 = local_24;
    v11 = (uint32_t)v9 == v10;
    if (((v10 == 0) | v11) == 0) {
        v3 = sub_1457e6250(v8, v10);
    } else {
        v3 = (v9 & 0xffffffffffffff00) | v11;
    }
    return v3;
}
