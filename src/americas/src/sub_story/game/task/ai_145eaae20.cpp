#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145eaae20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_141f79130.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1461c01c0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_145eaae20_32 *v5;
    struct s_141f79130_0 *v6;

    this->vt = ((struct class_1461c01c0_vtbl *)((void *)&g_1461c01c0));
    v1 = (void *)this->f0xe0_64;
    v2 = this->f0xdc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_145eaae20_32 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b8;
            v6 = (struct s_141f79130_0 *)v5->f0x1008_64;
            if (v6 != NULL) {
                sub_142489320(v6);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
        continue_b8:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0xe0_64;
    }
    this->f0xdc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    return;
}
