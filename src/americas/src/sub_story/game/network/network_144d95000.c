#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d95000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_1412c5da0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/network/network_141dfca40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

void sub_144d95000(void *a1, struct s_144d95000_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v13, *v16;
    uint16_t v2, v9, v12;
    uint64_t v5, v6, v8, v10, v14, v15, v17, v18, v19, v20;
    struct s_144d95000_32 *v11;

    v1 = (void *)sub_144fb5bf0(a1, 0xffffffff);
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        sub_144fb0750(v1); return;
    }
    v3 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        v4 = v3;
        v5 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v4 != 0) {
            if (v5 == 8) {
                sub_144fb0750(v1); return;
            }
            v4 = v4 + 8;
            v5 = v5 - 8;
        }
    } else {
        v4 = v3;
        v6 = (uint64_t)v2 << 3;
        for (;;) {
            v7 = *(ptr_u *)v4;
            if (v7 == v1) break;
            if (v7 != NULL) {
                if ((uint32_t)strcmp(v7, v1) == 0) break;
            }
            if (v6 == 8) {
                sub_144fb0750(v1); return;
            }
            v4 = v4 + 8;
            v6 = v6 - 8;
        }
    }
    v8 = (uint64_t)v4 - (uint64_t)v3;
    if ((uint32_t)(~v8 >> 3) == 0) {
        sub_144fb0750(v1); return;
    }
    v9 = a2->f0xa_16;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v10 = (uint16_t)(v2 - 1);
    sub_140c1b970(v3 + ((uint32_t)v8 & 0x7fff8), *(uint64_u *)(v3 + (v10 << 3)));
    v11 = *(ptr_u *)&g_1492d82e8;
    v12 = v11->f0xa_16;
    v13 = (void *)v11->f0x0_64;
    if (v12 != 0) {
        v14 = (uint64_t)((uint32_t)v12 << 3) * 3;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (*(uint16_u *)(v16 + 18) == 0) goto continue_b18;
            v17 = *(uint64_u *)(v16 + 8);
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        continue_b18:
            v15 = v15 + 24;
        } while (v14 != v15);
    }
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    v11->f0x0_64 = 0;
    v11->f0x8_32 = 0;
    if (v2 != 1) {
        v18 = 0;
        do {
            sub_141dfca40(*(uint64_u *)(v3 + (v18 << 3)));
            v18 = v18 + 1;
        } while (v10 != v18);
    }
    if (v9 == 0) {
        sub_144fb0750(v1); return;
    }
    v19 = (uint32_t)v9 << 3;
    v20 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v3 + v20));
        v20 = v20 + 8;
    } while (v19 != v20);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    sub_144fb0750(v1); return;
}
