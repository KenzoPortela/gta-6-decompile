#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fcb5a0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150de40.h"
#include "americas/src/sub_story/game/peds/peds_142badac0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb5d50.h"
#include "americas/src/sub_story/game/animation/animation_142bc5470.h"
#include "americas/src/sub_story/game/system/system_142bc55a0.h"
#include "americas/src/sub_story/game/animation/animation_142bc56c0.h"
#include "americas/src/sub_story/game/peds/peds_142bc57c0.h"
#include "americas/src/sub_story/game/peds/peds_142bc5900.h"
#include "americas/src/sub_story/game/animation/animation_142bc5950.h"
#include "americas/src/sub_story/game/animation/animation_142bc5a70.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

void sub_141fcb5a0(uint32_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v10;
    void *v2, *v4, *v5, *v9;
    uint64_t v3, v6, v7, v8;
    uint8_t local_80[48];
    uint8_t local_50[12];

    sub_140b56a70(a1, a2, local_50);
    v1 = *(uint32_u *)&local_50[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_50;
    v3 = (uint64_t)v1 << 3;
    v4 = a3 + 72;
    *(ptr_u *)&local_80[16] = a3 + 24;
    v5 = a3 + 88;
    *(ptr_u *)&local_80[40] = a3 + 8;
    *(ptr_u *)&local_80[32] = a3 + 40;
    *(ptr_u *)&local_80[24] = a3 + 56;
    v6 = 0;
    v7 = (uint64_t)local_50;
    v8 = a4;
    for (;;) {
        v9 = v2 + v6;
        v10 = *(uint32_u *)(v9 + 4);
        if (v10 <= 6) {
            switch ((uint64_t)v10) {
            case 0:
                *(uint32_u *)local_80 = 0;
                *(uint8_t *)&local_80[4] = 0;
                sub_1402e3f60(local_80, *(uint32_u *)v9, 1, (v8 & 0xffffffffffff0000) | 0xffff);
                if (*(uint32_u *)local_80 != 0) {
                    sub_142bc5470(*(uint64_u *)&local_80[40], local_80, __noarg, __noarg);
                }
                sub_145376d50(local_80);
                v7 = __clobbered_r8;
                v8 = __clobbered_r9;
                break;
            case 1:
                if ((uint8_t)a4 != 0) {
                    *(uint64_u *)local_80 = 0;
                    *(uint8_t *)&local_80[8] = 0;
                    sub_1400f7a40(local_80, *(uint32_u *)v9, (v7 & 0xffffffffffff0000) | 0xffff);
                    if (*(uint64_u *)local_80 != 0) {
                        sub_142bc55a0(*(uint64_u *)&local_80[16], local_80, __noarg);
                    }
                    sub_144de8220(local_80);
                    v7 = __clobbered_r8;
                    v8 = __clobbered_r9;
                }
                break;
            case 2:
                *(uint32_u *)local_80 = 0;
                *(uint8_t *)&local_80[4] = 0;
                sub_142bb5f90(local_80, *(uint32_u *)v9);
                if (*(uint32_u *)local_80 != 0) {
                    sub_142bc56c0(*(uint64_u *)&local_80[32], local_80);
                }
                sub_140b2ab70(local_80);
                v7 = __clobbered_r8;
                v8 = __clobbered_r9;
                break;
            case 3:
                *(uint32_u *)local_80 = 0;
                *(uint8_t *)&local_80[4] = 0;
                sub_142bc57c0(local_80, *(uint32_u *)v9);
                if (*(uint32_u *)local_80 != 0) {
                    sub_142bc5800(*(uint64_u *)&local_80[24], local_80);
                }
                sub_142badb70(local_80);
                v7 = __clobbered_r8;
                v8 = __clobbered_r9;
                break;
            case 4:
                *(uint64_u *)local_80 = 0;
                *(uint8_t *)&local_80[8] = 0;
                sub_142bc5900(local_80, *(uint32_u *)v9);
                if (*(uint64_u *)local_80 != 0) {
                    sub_142bc5950(v4, local_80);
                }
                sub_140018d40(local_80);
                v7 = __clobbered_r8;
                v8 = __clobbered_r9;
                break;
            case 5:
                break;
            case 6:
                *(uint32_u *)local_80 = 0;
                *(uint8_t *)&local_80[4] = 0;
                sub_142bb6000(local_80, *(uint32_u *)v9);
                if (*(uint32_u *)local_80 != 0) {
                    sub_142bc5a70(v5, local_80);
                }
                sub_14150de40(local_80);
                v7 = __clobbered_r8;
                v8 = __clobbered_r9;
                break;
            default:
                __unreachable();
            }
        }
        v6 = v6 + 8;
        if (v3 == v6) break;
    }
    return;
}
