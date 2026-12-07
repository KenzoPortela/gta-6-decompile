#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140340450.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

void sub_140340450(struct s_140340450_0 *a1)
{
    uint32_t v1, v2, v4, v10, v11, v12;
    void *v3, *v8, *v9;
    uint64_t v5, v7;
    struct s_140340450_33 *v6;

    v1 = a1->f0x20e6c_32;
    if (v1 == 0) {
        return;
    }
    for (;;) {
        v2 = atomic_add32((uint64_t)&a1->f0x20e78_32, 1);
        if (v2 >= v1) break;
        v3 = (void *)a1->f0x20e70_64;
        v4 = *(uint32_u *)(v3 + ((uint64_t)v2 << 2));
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) == (uint16_t)(v4 >> 16)) {
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                if ((v6->f0x1c_8 & 8) == 0) {
                    if (v2 != 0) {
                        v7 = 0;
                        do {
                            if (v4 == *(uint32_u *)(v3 + (v7 << 2))) goto L_b13;
                            v7 = v7 + 1;
                        } while (v2 != v7);
                    }
                    v8 = (void *)v6->f0x20_64;
                    if (v8 != NULL && (*(uint8_t *)(v8 + 622) & 2) != 0) {
                        v9 = v8 + 1376;
                        if ((*(uint8_t *)v9 & 1) != 0) {
                            sub_14023a890(v6, v8 + 1344, v8 + 1348, v8 + 1360);
                            *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfe;
                        }
                    }
                }
            }
        }
    L_b13:
        v10 = atomic_add32((uint64_t)&a1->f0x20e7c_32, 1);
        v11 = v10 + 1;
        if (v11 != v1) continue;
        v12 = atomic_add32((uint64_t)&a1->f0x20e80_32, 0x80000000);
        if (v12 != 0) {
            a1->f0x20e84_32 = v12;
            sub_144daa220(a1->f0x20e88_64, v12);
        }
    }
    return;
}
