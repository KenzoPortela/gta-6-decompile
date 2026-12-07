#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab32d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_144ab32d0(struct s_144ab32d0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_144ab32d0_32 *v3;
    struct s_144ab32d0_33 *v4;
    struct s_144ab32d0_34 *v5;
    struct s_144ab3340_0 *v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144ab32d0_32 *)sub_14133bbd0(local_18);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144ab32d0_33 *)sub_144eaa5a0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_144ab32d0_34 *)v4->f0x28_64;
        if (v5 != NULL) {
            v6 = (struct s_144ab3340_0 *)v5->f0x28_64;
            if (v6 != NULL) {
                return sub_144ab3340(v6, a2);
            }
        }
    }
    return 0;
}

int8_t sub_144ab3340(struct s_144ab3340_0 *a1, void *a2)
{
    uint16_t v1;
    struct s_144ab3340_32 *v2;
    bool v3;
    void *v4;
    uint64_t v5;
    struct s_144ab3340_33 *v6;

    v1 = a1->f0x118_16;
    v2 = *(ptr_u *)a2;
    if (v2 != NULL) {
        if (v2->f0xc_32 >= v1) {
            v2->f0x8_32 = v1;
            goto L_b4;
        }
    }
    sub_1414a2360(a2, sub_140aeb590(v1, v1, &g_14abc4288));
    v2 = *(ptr_u *)a2;
L_b4:
    *(ptr_u *)a2 = v2;
    v3 = v2 != NULL;
    if (((v1 != 0) & v3) != 1) {
        return v3;
    }
    v4 = (void *)a1->f0x110_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 != NULL) {
            *(uint32_u *)((void *)v2 + v2->f0x10_32 * (uint32_t)v5 + 40) = v6->f0x20_32;
        }
        v5 = v5 + 1;
    } while (v1 != v5);
    return v3;
}

int32_t sub_144ab33e0(uint32_t a1, struct s_1410ff7b0_0 *a2, void *a3)
{
    struct s_144ab33e0_32 *v1;
    struct s_144ab33e0_33 *v2;
    struct s_144ab33e0_34 *v3;
    struct s_144ab33e0_35 *v4;
    struct s_144ab3340_0 *v5;
    uint32_t v6;
    uint8_t local_38[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144ab33e0_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_1450e1440(local_38, 0);
    sub_1410ff7b0(a2, local_38);
    v2 = (struct s_144ab33e0_33 *)v1->f0x10_64;
    v3 = (struct s_144ab33e0_34 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, local_38);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144ab33e0_35 *)v3->f0x78_64;
    if (v4 != NULL) {
        v5 = (struct s_144ab3340_0 *)v4->f0x28_64;
        if (v5 != NULL) {
            v6 = (uint32_t)sub_144ab3340(v5, a3);
            return v6;
        }
    }
    return 0;
}
