#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14170eca0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/script/script_14154b860.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14170eca0(struct s_14170eca0_0 *a1, struct class_146308290 *a2)
{
    int64_t v1;

    sub_140004b40(&g_147bc8290);
    if ((int32_t)a1->f0xb78_32 >= 1) {
        v1 = 0;
        do {
            sub_14170ed00(*(uint64_u *)((void *)a1 + (v1 << 3) + 2648), a2);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0xb78_32);
    }
    sub_144d9dab0(&g_147bc8290); return;
}

void sub_14170ed00(void *a1, struct class_146308290 *a2)
{
    sub_14154b860(a1 + 304, a2); return;
}
