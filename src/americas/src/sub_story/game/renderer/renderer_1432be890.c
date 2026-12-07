#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432be890.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_1432be890(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    struct s_14236ed60_0 *v3;
    uint64_t v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;
    struct class_146197d60 *v7;
    struct class_146197d60 *v8;
    struct class_146197d60 *v9;
    struct class_146197d60 *v10;

    if (a1 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_148562598;
    v2 = *(uint32_u *)&g_148562594;
    if (v2 != 0) {
        v3 = v1 + 16;
        v4 = (uint64_t)v2 * 680;
        do {
            sub_14236ed60(v3);
            v3 = (void *)v3 + 680;
            v4 = v4 - 680;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_148562598;
    }
    *(uint32_u *)&g_148562594 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    v5 = *(ptr_u *)&g_148562560;
    *(uint64_u *)&g_148562598 = 0;
    *(uint32_u *)&g_148562590 = 0;
    if (v5 != NULL) {
        sub_14529c130(v5);
        *(uint64_u *)&g_148562560 = 0;
    }
    v6 = *(ptr_u *)&g_148562568;
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_148562568 = 0;
    }
    v7 = *(ptr_u *)&g_148562570;
    if (v7 != NULL) {
        sub_14529c130(v7);
        *(uint64_u *)&g_148562570 = 0;
    }
    v8 = *(ptr_u *)&g_148562578;
    if (v8 != NULL) {
        sub_14529c130(v8);
        *(uint64_u *)&g_148562578 = 0;
    }
    v9 = *(ptr_u *)&g_148562580;
    if (v9 != NULL) {
        sub_14529c130(v9);
        *(uint64_u *)&g_148562580 = 0;
    }
    v10 = *(ptr_u *)&g_148562588;
    if (v10 != NULL) {
        sub_14529c130(v10);
        *(uint64_u *)&g_148562588 = 0;
    }
    return;
}
