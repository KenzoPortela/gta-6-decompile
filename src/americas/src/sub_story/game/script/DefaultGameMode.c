#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/DefaultGameMode.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/script/script_145946390.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6da0.h"

void sub_141b6b6b0(struct s_141b6b6b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    bool v2;
    uint64_t v3, v6;
    int32_t v4, v5;
    uint8_t local_48[24];
    uint8_t local_30[16];

    a1->f0x48_32 = 0x31b22b23;
    sub_142afd3e0(local_48, "DefaultGameMode", 0, 1);
    v1 = (void *)a1 + 80;
    sub_14047eb00(v1, local_48);
    sub_1403c9020(local_48);
    v2 = (uint32_t)sub_145946390() != 1;
    if (!v2 && *(int32_u *)&g_149df77d0 >= 1) {
        a1->f0x1b1_8 = 1;
        sub_142afd480(1);
    }
    sub_142afd3e0(local_48, "Story000", a1->f0x1b1_8 ^ 1, 1);
    sub_14047eb00(v1, local_48);
    sub_1403c9020(local_48);
    *(uint32_u *)local_48 = 0xffffffff;
    *(uint128_u *)&local_48[4] = 0;
    *(uint32_u *)&local_48[20] = 0;
    sub_1401bd1f0(local_30, 0, 0);
    v3 = sub_142930890(v1, local_48);
    v4 = *(uint32_u *)&local_48[4];
    v5 = (uint8_t)v3 != 0 ? v4 : 1532948478;
    a1->f0x48_32 = v5;
    if (v2) {
        if (v5 > -13724705) {
            if (v5 == -13724704 || v5 == 1620763539 || v5 == 1656790214) {
                v6 = (uint32_t)v4;
            } else {
                a1->f0x48_32 = 0xff2e93e0;
                v6 = 0xff2e93e0;
            }
        } else if (v5 == -1925551566 || v5 == -1527289963 || v5 == -996642867) {
            v6 = (uint32_t)v4;
        } else {
            a1->f0x48_32 = 0xff2e93e0;
            v6 = 0xff2e93e0;
        }
    } else {
        v6 = (uint32_t)v5;
    }
    sub_142afc890(a1, v6, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1b1_8, 0);
    sub_145bb6da0(local_48);
    return;
}
