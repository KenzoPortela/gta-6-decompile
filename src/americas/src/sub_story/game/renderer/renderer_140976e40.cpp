#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140976e40.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14067ad80.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_140976e40(struct s_140976e40_0 *a1, void *a2, uint64_t a3)
{
    struct s_14067b160_2 *v1;
    uint64_t v2, v5, v6, v7;
    bool v3;
    uint32_t v4;
    uint64_t local_28;

    v1 = (struct s_14067b160_2 *)VCALL(a1, 2)(a1, a3);
    sub_14067b160(((struct s_14019a870_32 *)(sub_140976f10())), a1, v1);
    sub_1402a5ca0(&local_28, ((struct s_1400bd5f0_0 *)(&g_1498fa980)));
    v2 = local_28;
    v3 = v2 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_145171ec0(v2);
    }
    ((struct class_146501850 *)((struct class_146501850 *)(v2 + 8)))->ctor(v1);
    v5 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a2 = v2;
    if (v5 <= v2) {
        if (v5 + 0x1fffff >= v2) {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)a2 - v6;
            if (__builtin_expect(!!(((v7 > 0xffffff) | ((uint64_t)a2 < v6)) == 0), 0)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            }
        }
    }
    if (!v3) {
        sub_145171ef0(v4);
    }
    return;
}

uint64_t sub_140976f10(void)
{
    struct s_140976f10_32 *v1;

    v1 = (struct s_140976f10_32 *)sub_145121f70();
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_14067aec0(((struct s_1401514d0_33 *)(v1->f0x78_64)))));
}

struct class_146501850 *class_146501850::ctor(void *a2)
{
    struct class_146501850 *self = this;
    uint64_t v1, v2, v3, v4;

    self->vt = ((struct class_146501850_vtbl *)((void *)&g_146501850));
    self->f0x10_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return self;
    }
    v1 = VCALL(a2, 3)(a2);
    self->f0x8_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (__builtin_expect(!!(v2 <= v1 && v2 + 0x1fffff >= v1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&self->f0x8_64 - v3;
        if (__builtin_expect(!!((uint64_t)&self->f0x8_64 >= v3 && v4 <= 0xffffff), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    return self;
}
