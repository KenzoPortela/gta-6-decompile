#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e8230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_1413470d0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415253e0.h"
#include "americas/src/sub_story/game/audio/audio_141fefcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_143c91b30.h"
#include "americas/src/sub_story/game/audio/audio_143c91b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

void sub_1401e8230(struct s_1401e8230_0 *a1, struct s_1401e8230_1 *a2)
{
    uint64_t r14;
    uint8_t v1, v5;
    uint32_t v2, v3, v4, v7, v10;
    struct s_1401e8230_33 *v6;
    uint64_t v8;
    struct s_1401e8230_32 *v9;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = a1->f0x1cf4_8;
    v2 = (r14 & 0xffffffffffffff00) | v1;
    v3 = a1->f0x1cfc_32;
    if (v3 != 0) {
        v4 = *(uint32_u *)(g_1492de780 + ((uint64_t)v1 << 2));
        if ((uint32_t)sub_144dc06c0(v3) < v4) {
            return;
        }
    }
    a1->f0x1cfc_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x168_8 = a1->f0x168_8 & 0xdf;
    if ((uint8_t)sub_144fc0710(a2) == 0) {
        if ((uint8_t)sub_141fefcd0(a2->f0x9c_32) == 0) {
            if ((uint8_t)sub_1415253e0(a2->f0x9c_32) == 0) {
                a1->f0x1cf4_8 = 0;
                a1->f0x1cf8_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
    }
    v5 = (uint8_t)sub_1413470d0(a2, v2);
    if (v1 == v5) {
        if (((v5 | v1) & 1) != 0) {
            return;
        }
        if (v3 != 0) {
            a1->f0x1cf8_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        a1->f0x168_8 = a1->f0x168_8 | 0x20;
        a1->f0x1cf8_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if (v5 == 0) {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        local_4c = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        *(ptr_u *)local_48 = &local_4c;
        *(ptr_u *)&local_48[8] = (void *)sub_143c91b80;
        *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_48);
        a1->f0x168_8 = a1->f0x168_8 | 0x20;
        a1->f0x1cf4_8 = v5;
        a1->f0x1cf8_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v8 = sub_144dc06c0(a1->f0x1cf8_32);
    if ((uint32_t)v8 <= *(uint32_u *)&g_1492de77c) {
        return;
    }
    v9 = *(ptr_u *)&g_14abb6918;
    v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    local_4c = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    *(ptr_u *)local_48 = &local_4c;
    *(ptr_u *)&local_48[8] = (void *)sub_143c91b30;
    *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_48);
    a1->f0x1cf4_8 = v5;
    return;
}
