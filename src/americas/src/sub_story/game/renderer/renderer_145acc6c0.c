#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/camera/camera_140b440c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_145acc6c0(void)
{
    *(uint64_u *)&g_14ab44000 = 0;
    *(uint64_u *)&g_14ab44008 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab44010 = 0;
    *(uint32_u *)&g_14ab44018 = 0;
    *(uint32_u *)&g_14ab44038 = 0;
    *(uint16_u *)&g_14ab4403c = *(uint16_u *)&g_14ab4403c | 0x7ff;
    *(uint8_t *)&g_14ab4403e = (*(uint8_t *)&g_14ab4403e & 0xe0) | 0xf;
    sub_145acc810();
    sub_1401bd1f0(&g_14ab44078, 0, 0);
    sub_145acc730(); return;
}

void sub_145acc730(void)
{
    uint8_t v1;
    bool v2;
    void *v3, *v4;
    struct s_1409519a0_0 *v5;

    *(uint64_u *)&g_14ab44088 = 0xbf800000bf800000;
    *(uint64_u *)((void *)&g_14ab44088 + 8) = 0xbf800000bf800000;
    *(uint128_t *)&g_14ab43ff0 = 0;
    *(uint128_t *)&g_14ab44020 = 0;
    *(uint64_u *)&g_14ab44030 = 0;
    *(uint8_t *)&g_14ab44098 = *(uint8_t *)&g_14ab44098 & 0xf8;
    v1 = *(uint8_t *)&g_14ab44087;
    v2 = v1 < 0;
    if (__builtin_expect(!!(v2 || *(uint16_u *)&g_14ab44082 != 0), 0)) {
        if (v2) {
            *(uint8_t *)&g_14ab44087 = 128;
            v3 = (void *)&g_14ab44078;
            *(uint8_t *)v3 = 0;
        } else {
            *(uint16_u *)&g_14ab44080 = 0;
            *(uint8_t *)&g_14ab44087 = v1;
            v4 = *(ptr_u *)&g_14ab44078;
            if (v4 != NULL) {
                *(uint8_t *)v4 = 0;
            }
        }
    }
    sub_145acc810();
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(&g_14ab44038);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    *(uint32_u *)&g_14ab44018 = 0;
    *(uint64_u *)&g_14ab44000 = 0;
    *(uint64_u *)&g_14ab44008 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab44010 = 0;
    return;
}

void sub_145acc810(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615b840;
    *(uint32_u *)&g_14ab44050 = 0;
    *(uint128_t *)&g_14ab44040 = 0;
    *(uint32_u *)&g_14ab44074 = 0;
    *(v256_u *)&g_14ab44054 = v1;
    return;
}
