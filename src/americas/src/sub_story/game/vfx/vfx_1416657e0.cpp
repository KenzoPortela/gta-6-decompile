#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1416657e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_1416657e0(struct s_1416657e0_0 *a1)
{
    struct s_1416657e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1416657e0_32 *)a1->f0x0_64;
    v2 = sub_141665810(((struct s_14020a340_34 *)(v1->f0x0_64)), v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_141665810(struct s_1412d19e0_1 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141665810_32 *v1;
    uint64_t v2;
    uint64_t local_30;

    sub_1402a5ca0(&local_30, ((struct s_1400bd5f0_0 *)(&g_1498cb7e0)));
    v1 = (struct s_141665810_32 *)local_30;
    if (v1 == NULL) {
        ((struct class_1465503e0 *)((struct class_1465503e0 *)8))->ctor(a1, a2, a3);
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1465503e0 *)((struct class_1465503e0 *)((uint64_t)v1 + 8)))->ctor(a1, a2, a3);
        sub_145171ef0((uint32_t)v2);
    }
    return v1->f0x10_64;
}
