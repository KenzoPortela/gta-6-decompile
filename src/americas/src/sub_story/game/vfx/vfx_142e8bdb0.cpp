#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142e8bdb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/audio/audio_1436f6650.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

void *sub_142e8bdb0(struct s_140d24360_0 *a1, uint32_t a2, struct s_140d22bb0_2 *a3, uint32_t a4)
{
    void *v1, *v12;
    struct class_1464bcd30 *v2;
    struct s_141a289f0_2 *v3;
    struct s_142e8bdb0_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    uint8_t v13, v14;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_39 = 0;
    local_3a = 0;
    v2 = (struct class_1464bcd30 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), a2, a3, &local_39, ((uint64_t)(&local_3a)));
    if (local_3a == 1) {
        v3 = (struct s_141a289f0_2 *)sub_140417e10(a2);
        if (v3 == NULL) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v2;
        }
        if ((uint8_t)sub_140d229d0() != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v2;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v2 = ((struct class_1464bcd30 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v2);
                }
                ((struct class_1464bcd30 *)(v2))->ctor(a2, v3, a3, a4);
                *(uint8_t *)(((char *)((void *)v2)) + 577) = 1;
                v13 = local_3a;
                sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_39, v13 & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    if (v2 != NULL) {
        v14 = 0;
        sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_39, v14 & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v2;
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v2;
}
