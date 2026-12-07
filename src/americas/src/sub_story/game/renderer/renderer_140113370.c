#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14014ba70.h"
#include "americas/src/sub_story/game/system/system_144e73f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1455af510.h"

void sub_140113370(struct s_140113370_0 *a1, void *a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint16_t v3;
    uint32_t v4, v6;
    void *v5;
    uint8_t v7;

    v1 = sub_144e73f70(a2, a3);
    if (a4 == 1) {
        v2 = *(uint16_u *)&g_148769c7e;
        v3 = *(uint16_u *)&g_148769c7a;
        v4 = 64;
    } else if (a4 == 5) {
        v3 = *(uint16_u *)&g_149dd6f40;
        v4 = 255;
        v2 = sub_14014ba70();
    } else if (a4 != 2) {
        if ((a4 & 0xfffffffe) != 6) {
            if (a4 - 8 > 1) {
                if (a4 == 13) {
                    v3 = *(uint16_u *)&g_14909ebc0;
                    v4 = 255;
                    v2 = sub_1455af510();
                    goto L_b8;
                }
                if ((uint32_t)v1 == 2) {
                    v5 = (void *)&g_149dd8f12;
                    v4 = 255;
                } else if ((uint32_t)v1 != 1) {
                    v5 = (void *)&g_14909ebc0;
                    v4 = 255;
                } else {
                    v5 = (void *)&g_149dd8f10;
                    v4 = 255;
                }
            } else {
                v5 = (void *)&g_149dd6f40;
                v4 = 255;
            }
        } else {
            v5 = (void *)&g_149c3d7e6;
            v4 = 64;
        }
        v3 = *(uint16_u *)v5;
        v6 = a4 - 5;
        if (v6 > 8) {
            v2 = *(uint16_u *)&g_149dd8f14;
        } else {
            switch ((uint64_t)v6) {
            case 0:
                v2 = sub_14014ba70();
                break;
            case 1: case 2:
                v2 = *(uint16_u *)&g_1490a2e7a;
                break;
            case 3: case 4:
                v2 = *(uint16_u *)&g_149ab399a;
                break;
            case 5:
                v2 = *(uint16_u *)&g_149dd8f16;
                break;
            case 6:
                v2 = *(uint16_u *)&g_149dd8f14;
                break;
            case 7:
                v2 = ((int16_t (*)(FD_ANYARGS))sub_14010a0b0)(184);
                break;
            case 8:
                v2 = sub_1455af510();
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v2 = *(uint16_u *)&g_148769c96;
        v3 = *(uint16_u *)&g_148769b78;
        v4 = 64;
    }
L_b8:
    v7 = *(uint8_t *)(a4 == 5 ? (uint64_t)&g_1485f9bf0 : (uint64_t)&g_14a9583d8);
    a1->f0x0_16 = v2;
    a1->f0x2_16 = v3;
    a1->f0x4_8 = v7;
    a1->f0x5_8 = 0;
    a1->f0x8_32 = v4;
    return;
}
