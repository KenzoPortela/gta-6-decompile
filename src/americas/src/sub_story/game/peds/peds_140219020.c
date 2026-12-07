#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"

uint64_t class_1465e3950__vf13(uint64_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_144efb860_0 *v3;
    struct s_140219020_34 *v4;

    v1 = *(uint64_u *)a2 + 40;
    v2 = sub_144efb7e0(*(uint64_u *)v1, 1);
    v3 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = (struct s_140219020_34 *)sub_144efb7e0(v3, 2);
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        v4 = *(ptr_u *)(sub_1415cab90(*(uint64_u *)v1) + 512);
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        *(uint8_t *)((void *)v4 + 40) = 0;
        *(uint8_t *)((void *)v4 + 88) = 0;
        *(uint8_t *)((void *)v4 + 136) = 0;
        v4 = (void *)v4 + 184;
    } else {
        v4 = *(ptr_u *)(sub_1415cab80(v3) + 48);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            return (uint64_t)v4;
        }
        v4->f0x108_8 = 0;
        v4 = (void *)v4 + 312;
    }
    *(uint8_t *)v4 = 0;
    return (uint64_t)v4;
}
