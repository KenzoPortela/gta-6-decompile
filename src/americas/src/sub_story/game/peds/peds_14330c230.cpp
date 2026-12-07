#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14330c230.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_14330c100.h"

uint64_t class_1463eacc0::vf2()
{
    return sub_14330c280(((uint64_t)(((char *)((void *)this)) + 16)), 12);
}

int8_t class_1463eacc0::vf5()
{
    int32_t v1;
    bool v2;

    v1 = this->f0x18_32;
    v2 = v1 == 0;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        if (v2 || v1 == 466163071 || v1 == 2035612051) {
            return 1;
        }
    } else if (v1 == -1722884127 || v1 == -1373418305 || v1 == -704052597) {
        return 1;
    }
    return 0;
}

uint64_t sub_14330c280(uint64_t a1, uint32_t a2)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 7)(v2, a1, a2);
}
