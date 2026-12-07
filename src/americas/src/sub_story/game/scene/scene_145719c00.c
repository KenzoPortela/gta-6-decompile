#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145719c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_1406c9a20.h"
#include "americas/src/sub_story/game/script/script_140e13160.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"

uint64_t sub_145719c00(uint8_t a1)
{
    struct s_145719c00_32 *v1;
    uint64_t v2;
    int64_t v3;

    v1 = (struct s_145719c00_32 *)sub_1406c9a20();
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        if (a1 != 0) {
            if (v1->f0x78_32 == 3) {
                v1->f0x78_32 = 5;
                v1->f0x7c_32 = 3;
            }
            v3 = f32_to_i64_trunc(*(float_u *)&g_147669790);
            *(uint32_u *)&g_1468bba40 = (uint32_t)sub_145719c70(v3, (uint32_t)v3);
        }
        v2 = *(uint64_u *)(v1->f0x70_64 + 8);
    }
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_14a92da38;
    }
    return v2;
}

int32_t sub_145719c70(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_140e13160(a1, a2);
    v2 = *(uint32_u *)&g_1468bba40;
    if (((v2 == (uint32_t)v1) | (v2 == -1)) != 0) {
        return v1;
    }
    v3 = ((uint64_t)v2 << 7) + (uint64_t)g_14766ad80;
    if (*(uint32_u *)v3 != 5 && (*(uint32_u *)v3 == 3 || *(uint32_u *)v3 == 5)) {
        *(uint32_u *)v3 = 4;
    }
    return v1;
}
