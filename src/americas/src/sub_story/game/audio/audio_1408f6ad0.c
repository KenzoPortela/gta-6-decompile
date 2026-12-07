#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408f6ad0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/task/ai_1403ac7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cfaa0.h"

void sub_1408f6ad0(struct s_1408f6ae0_1 *a1)
{
    sub_1408f6ae0((void *)a1 + 0x6120, a1); return;
}

void sub_1408f6ae0(struct s_1408f6ae0_0 *a1, struct s_1408f6ae0_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v6;
    struct s_1408f6ae0_32 *v4;
    struct s_144ef62d0_0 *v5;

    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144e72540(v3) != 0) {
        v4 = (struct s_1408f6ae0_32 *)sub_144ef6110(v3);
        v5 = (struct s_144ef62d0_0 *)sub_144e59150(v3);
        if ((uint8_t)sub_144ef62d0(v5, 0) == 0) {
            if (v4 == NULL) {
                return;
            }
            if (sub_144f81f90(v4->f0x128_32) == 0) {
                return;
            }
        }
    }
    v6 = *(uint32_u *)v2;
    if ((uint8_t)sub_144da28f0(v6) != 0 || (a2->f0x6118_8 & 1) == 0) {
        return;
    }
    if (sub_144f20050(v6) == 0) {
        return;
    }
    sub_1404adea0(a1, a2, sub_144fc0450(v1));
    sub_1451cfaa0(a1, v1);
    if (a1->f0x4_32 == 0) {
        return;
    }
    sub_1403ac7f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1048), a2); return;
}
