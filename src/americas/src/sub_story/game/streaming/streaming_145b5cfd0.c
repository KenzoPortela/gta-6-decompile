#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5cfd0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/stats/stats_141d76cf0.h"
#include "americas/src/sub_story/game/stats/stats_141d76d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26020.h"

void sub_145b5cfd0(void *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint16_t v4;
    uint8_t local_20[12];

    *(uint64_u *)local_20 = 0;
    *(uint32_u *)&local_20[8] = 0;
    sub_145b5d040(a1, local_20);
    if (*(uint16_u *)&local_20[8] != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)(*(uint64_u *)local_20 + v1);
            sub_141d76d50(v3 + 8, v3);
            v2 = v2 + 1;
            v1 = v1 + 128;
        } while (v2 < *(uint16_u *)&local_20[8]);
    }
    v4 = *(uint16_u *)&local_20[10];
    if (v4 != 0) {
        sub_145b5d0c0(*(uint64_u *)local_20, v4);
    }
    return;
}

int8_t sub_145b5d040(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_145b5d0a0(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    return sub_141621a70(local_b0, a1, "zmt", local_98);
}

void sub_145b5d0a0(struct s_145b5d0a0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146bcf730;
    return;
}

void sub_145b5d0c0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6;
    void *v3;
    uint16_t v5;

    v1 = (uint64_t)a2 << 7;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 122) != 0) {
            v4 = *(uint64_u *)(v3 + 112);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = *(uint16_u *)(v3 + 106);
        if (v5 != 0) {
            sub_141d76cf0(*(uint64_u *)(v3 + 96), v5);
        }
        if (*(uint16_u *)(v3 + 90) == 0) goto continue_b9;
        v6 = *(uint64_u *)(v3 + 80);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b9:
        v2 = v2 + 128;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
