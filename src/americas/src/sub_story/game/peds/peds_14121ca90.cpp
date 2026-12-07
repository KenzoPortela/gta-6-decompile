#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121ca90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"

uint64_t class_1466731a0::vf2()
{
    this->f0x30_32 = *(uint32_u *)&g_14abbef40;
    this->f0x3d_8 = 0;
    return sub_14121cab0(this);
}

uint64_t sub_14121cab0(struct class_1466731a0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v5;
    struct s_14121cab0_32 *v4;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = v1;
        a1->f0x38_32 = v2;
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v2 = sub_14121cb40(v3);
    } else {
        v4 = (struct s_14121cab0_32 *)a1->f0x10_64;
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = (void *)v4->f0x18_64;
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v2 = sub_14121cb00(v5);
            }
        }
    }
    a1->f0x38_32 = v2;
    return v2;
}

uint64_t sub_14121cb00(void *a1)
{
    return sub_140660310(VCALL(a1, 11)(a1));
}

float class_1463247f0::vf11()
{
    return this->f0x20_f32 * 8.0f * this->f0x24_f32 * this->f0x28_f32;
}

uint64_t sub_14121cb40(void *a1)
{
    return sub_140660310(VCALL(a1, 25)(a1));
}
