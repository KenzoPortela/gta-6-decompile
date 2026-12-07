#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbfb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1409a4b60.h"

int32_t sub_140bbfb40(void *a1)
{
    uint32_t v1, v2, v4, v5, v8, v12, v13, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v6;
    uint64_t v7, v9, v10, v14;
    struct s_140bbfb40_32 *v11;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a996520;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a996520, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a996574;
            if (((a1 == NULL) | (v4 == 0)) != 0) {
                v5 = 0xffffffff;
                sub_140323580(&g_14a996520);
                return v5;
            }
            v6 = *(ptr_u *)&g_14a996578;
            v7 = (uint64_t)v4 << 4;
            do {
                v8 = *(uint32_u *)v6;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    v10 = 0;
                } else {
                    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                    if (v11 == NULL) {
                        v10 = 0;
                    } else {
                        v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                        v13 = v11->f0x30_32;
                        v10 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v13) ^ v13)) != 0 ? 0 : v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64;
                    }
                }
                if (v10 == (uint64_t)a1) {
                    v5 = *(uint32_u *)(v6 + 4);
                    sub_140323580(&g_14a996520);
                    return v5;
                }
                v6 = v6 + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
            v5 = 0xffffffff;
            sub_140323580(&g_14a996520);
            return v5;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_14a996520, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_14a996528 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_14a996528;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = *(uint64_u *)&g_14a996528;
            } else {
                v20 = atomic_cas64((uint64_t)&g_14a996528, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v21 = v18 == v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) {
                    v1 = v14;
                    goto continue_b1;
                }
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_14a996528;
        do {
            local_48 = v23;
            for (; v23 <= 4294967295; v23 = local_48) {
                if ((uint8_t)sub_140006180(&g_14a996528, 1, &local_48) != 0) {
                    v1 = v14;
                    goto continue_b1;
                }
            }
            v24 = atomic_cas64((uint64_t)&g_14a996528, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_48 != (uint64_t)v23);
        v1 = v14;
    }
}
