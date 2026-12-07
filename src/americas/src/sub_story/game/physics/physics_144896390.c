#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144896390.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_145030c60.h"

int8_t sub_144896390(struct s_144896390_0 *a1)
{
    uint32_t v1, v2, v9, v11, v13, v15;
    bool v3, v4, v12, v17, v21;
    struct s_144896390_32 *v5;
    int32_t v6;
    uint64_t v7, v8, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149fe5ba8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149fe5ba8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x60_32 != 0;
            if (!v4) {
                a1->f0x60_32 = 1;
            }
            sub_140323580(&g_149fe5ba8);
            v5 = (struct s_144896390_32 *)a1->f0x50_64;
            v6 = v5->f0x770_32;
            if (!v4) {
                v7 = v5->f0x0_64;
                v8 = a1->f0x58_64;
                ((fn_t)*(uint64_u *)&g_149fd6ac8)(&g_149fd6ab0);
                ((fn_t)v7)(v8);
                ((fn_t)*(uint64_u *)&g_149fd6af8)(&g_149fd6ae0);
                a1->f0x60_32 = 2;
                sub_144896540((void *)v5 + 1696, a1);
                if (v5->f0x694_8 == 0) {
                    v9 = atomic_add32((uint64_t)&v5->f0x690_32, 0xffffffff);
                    if (v9 == 1) {
                        SetEvent(*(uint64_u *)v5->f0x688_64);
                    }
                }
            }
            if (v6 >= 0) {
                sub_145030c60(v5);
            }
            return 1;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&g_149fe5ba8, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_149fe5bb0 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = *(uint64_u *)&g_149fe5bb0;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = *(uint64_u *)&g_149fe5bb0;
                } else {
                    v16 = atomic_cas64((uint64_t)&g_149fe5bb0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = *(uint64_u *)&g_149fe5bb0;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(&g_149fe5bb0, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&g_149fe5bb0, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

void sub_144896540(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4, v5;
    bool v6;

    for (;;) {
        v1 = *(uint32_u *)a1;
        for (;;) {
            v2 = (uint32_t)v1 & 0xf;
            v3 = (uint64_t)a1 + (v2 << 2) + 8;
            if (*(uint32_u *)v3 != (uint32_t)v1) break;
            v4 = v1 + 1;
            v5 = atomic_cas32((uint64_t)a1, (uint32_t)v1, v4);
            v6 = (uint32_t)v1 == v5;
            v7 = v6 ? (uint64_t)(uint32_t)v1 : (uint64_t)v5;
            if ((uint32_t)v1 == (uint32_t)v7) {
                *(ptr_u *)(a1 + (v2 << 3) + 72) = a2;
                *(uint32_u *)v3 = v4;
                return;
            }
            v1 = v7;
        }
    }
}
