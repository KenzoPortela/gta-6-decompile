#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f738f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140187a40.h"
#include "americas/src/sub_story/game/script/script_142f736a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142f738f0(uint32_t a1, uint64_t a2, struct s_142f738f0_2 *a3)
{
    uint64_t v1, v7, v8, v9;
    uint32_t v2, v5;
    void *v3, *v6;
    struct s_142f738f0_32 *v4;

    v1 = sub_142f736a0(a1, a2, 5);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL || *(uint64_u *)&g_147efe988 == 0) {
            return 0;
        }
        v4 = (struct s_142f738f0_32 *)VCALL(v3, 1)(v3);
        if ((((void *)v4 == a3) | (v4 == NULL)) != 0) {
            return (uint32_t)(v4 != NULL);
        }
        a3->f0x4_32 = 0;
        v5 = v4->f0x4_32;
        if (v5 == 0) {
            return 1;
        }
        v6 = (void *)v4->f0x8_64;
        v7 = (uint64_t)v5 << 3;
        if (a3->f0x0_32 < v5) {
            v8 = a3->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a3->f0x8_64 = 0;
            a3->f0x0_32 = 0;
            v9 = sub_144d9c140(8, v7);
            a3->f0x8_64 = v9;
            if (v9 == 0) {
                __trap("bp");
            }
            a3->f0x0_32 = v5;
        }
        memcpy(a3->f0x8_64, v6, v7);
        a3->f0x4_32 = v5;
        v2 = 1;
    }
    return v2;
}
