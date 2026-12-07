#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0b830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/physics/physics_14525ef80.h"
#include "americas/src/sub_story/game/physics/physics_14525f1f0.h"

int32_t sub_140f0b830(struct s_140f0b850_0 *a1, struct s_14525f1f0_1 *a2, void *a3)
{
    uint32_t local_c;

    local_c = 0;
    sub_140f0b850(a1, a2, a3, &local_c);
    return local_c;
}

void sub_140f0b850(struct s_140f0b850_0 *a1, struct s_14525f1f0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v7;
    struct s_140f0b850_32 *v2;
    int32_t v3, v4, v8;
    void *v5;
    uint64_t v6, v10, v12, v13;
    struct s_140f0b850_33 *v9;
    uint16_t v11;

    v1 = *(uint32_u *)a4;
    if (v1 > 95) {
        return;
    }
    v2 = (struct s_140f0b850_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v1;
        v5 = a3 + ((uint64_t)v1 << 3);
        do {
            if (v4 > 95) {
                return;
            }
            v6 = v2->f0x0_64;
            v7 = v4 + 1;
            *(uint64_u *)v5 = v6;
            *(uint32_u *)a4 = v7;
            v2 = (struct s_140f0b850_32 *)v2->f0x8_64;
            v4 = v7;
            v5 = v5 + 8;
        } while (v2 != NULL);
        v8 = *(uint32_u *)a4;
        if (v8 > 95) {
            return;
        }
        v3 = v8;
    }
    v9 = *(ptr_u *)&g_149f148f0;
    v10 = 0;
    do {
        v11 = *(uint16_u *)((void *)a1 + (v10 << 1) + 24);
        if (__builtin_expect(!!(v11 != 0xffff), 0)) {
            if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & v9->f0x30_32) == 0) {
                v12 = v9->f0x0_64;
                if (v12 != 0) {
                    v13 = v11 * v9->f0x8_32;
                    if ((uint8_t)sub_14525f1f0(a1, a2, (uint32_t)v10) != 0) {
                        sub_140f0b850(v12 + v13, a2, a3, a4);
                        v3 = *(uint32_u *)a4;
                    }
                }
            }
        }
        if (v10 > 2) {
            return;
        }
        v10 = v10 + 1;
    } while (v3 < 96);
    return;
}
