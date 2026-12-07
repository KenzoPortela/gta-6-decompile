#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5b80.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/control/control_1414e8cd0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void *sub_143ef5b80(uint64_t a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fee488)));
    v1 = (void *)local_20;
    if (v1 == NULL) {
        ((struct class_14655e138 *)((struct class_14655e138 *)8))->ctor(((void *)(a1)));
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v1 + 8)))->ctor(((void *)(a1)));
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

void *sub_143ef5be0(struct s_143ef5be0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143ef5be0_32 *v2;
    void *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143ef5be0_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143ef5be0_32 *)local_10;
        }
    }
    v5 = (void *)sub_143ef5b80(*(uint64_u *)(v2->f0x10_64 + 24));
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}
