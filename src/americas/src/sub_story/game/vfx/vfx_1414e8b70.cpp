#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/control/control_1414e8cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8d20.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

int8_t sub_1414e8b70(struct s_1414e8b70_0 *a1)
{
    struct s_1414e8b70_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1414e8b70_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1414e8b70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1414e8b70_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1414e8b70_32 *)a1->f0x0_64;
            v3 = (struct s_1414e8b70_33 *)local_10;
        }
    }
    v6 = sub_1414e8c10(((struct s_140d2e760_0 *)(v3->f0x10_64)), v3->f0x20_8, v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1414e8c10(struct s_1414e8c10_0 *a1, uint8_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v5;
    struct s_1414e8c10_32 *v2;
    void *v4;
    uint64_t local_30;
    uint64_t local_28;

    local_30 = 0;
    if ((a2 & 1) != 0) {
        v1 = sub_145147090(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x648_32 * 48 + 1616)), a3, &local_30);
    } else {
        v2 = (struct s_1414e8c10_32 *)VCALL(a1, 2)(a1);
        if (v2 == NULL) {
            return 0;
        }
        v1 = sub_1414e8d20(((struct s_14036ed20_0 *)(v2->f0x10_64)), a3, &local_30);
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v3 = local_30;
    sub_1402a5ca0(&local_28, ((struct s_1400bd5f0_0 *)(&g_149fee488)));
    v4 = (void *)local_28;
    if (v4 == NULL) {
        ((struct class_14655e138 *)((struct class_14655e138 *)8))->ctor(((void *)(v3)));
    } else {
        v5 = sub_145171ec0(((uint64_t)(v4)));
        ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v4 + 8)))->ctor(((void *)(v3)));
        sub_145171ef0((uint32_t)v5);
    }
    *(ptr_u *)a4 = v4;
    return 1;
}
