#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b1c160.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/network/network_1458947f0.h"

void *sub_145b1c160(void *a1)
{
    struct s_144fac3c0_0 *v1;
    struct class_14654cf98 *v2;

    v1 = (struct s_144fac3c0_0 *)sub_1414e70e0();
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_14654cf98 *)sub_144fac3c0(v1, 24, 0);
        if (v2 != NULL) {
            ((struct class_14654cf98 *)(v2))->ctor(*(uint64_u *)a1);
        }
    }
    return (void *)v2;
}

struct class_14654cf98 *class_14654cf98::ctor(uint64_t a2)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_16();
    this->f0x10_64 = a2;
    this->vt = ((struct class_14654cf98_vtbl *)((void *)&g_14654cf98));
    return this;
}
