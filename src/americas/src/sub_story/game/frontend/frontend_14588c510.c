#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588c510.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_141b98350.h"
#include "americas/src/sub_story/game/scene/scene_141e405f0.h"

int32_t sub_14588c510(struct s_14588c510_0 *a1)
{
    if ((uint8_t)sub_14588c570(a1, 0) != 0) {
        if ((a1->f0x1f8_8 & 0x10) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14588c570(a1, 1) != 0) {
            if ((uint8_t)sub_14588c570(a1, 2) != 0) {
                return 0;
            }
        }
    }
    return 2;
}

int32_t sub_14588c570(void *a1, uint32_t a2)
{
    void *v1, *v2, *v4;
    uint64_t v3, v5;

    v1 = a1 + ((uint64_t)a2 << 4);
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    if ((uint8_t)sub_141b98350(*(int8_t *)(v1 + 23) < 0 ? (uint64_t)v2 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3))   == 0) {
        return 0;
    }
    v4 = v1 + 64;
    v5 = *(uint64_u *)v4;
    return sub_141b98350(*(int8_t *)(v1 + 79) < 0 ? (uint64_t)v4 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb));
}
