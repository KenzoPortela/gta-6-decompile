#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332e010.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

struct class_1463eeba0 *class_1463eeba0::ctor(void *a2)
{
    struct s_141228130_0 *v1;
    uint32_t v2, v5;
    void *v3, *v6;
    struct s_141228130_0 *v4;
    uint8_t v7;
    uint64_t v8;
    uint32_t local_28;
    uint32_t local_24;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eeba0_vtbl *)((void *)&g_1463eeba0));
    this->f0x10_8 = 0;
    if (a2 == NULL) {
        return this;
    }
    v1 = ((struct class_1463a0480 *)(*(ptr_u *)&g_149dc62b8));
    VCALL(a2, 2)(a2, &local_28, &g_1463eeba0);
    v2 = local_28;
    v3 = (void *)sub_141228130(v1, 0xe6f09714);
    if (v3 != NULL) {
        if (VCALL(v3, 10)(v3, v2)   != 0) {
            return this;
        }
    }
    this->f0x8_8 = 1;
    v4 = ((struct class_1463a0480 *)(*(ptr_u *)&g_149dc62b8));
    VCALL(a2, 2)(a2, &local_24);
    v5 = local_24;
    v6 = (void *)sub_141228130(v4, 0x3bc8bcb8);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = VCALL(v6, 10)(v6, v5);
        v7 = v8 != 0;
    }
    this->f0x10_8 = v7;
    return this;
}
