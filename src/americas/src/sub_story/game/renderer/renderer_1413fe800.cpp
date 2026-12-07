#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe800.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1401a1ca0_37 *class_14667fa50::vf7(struct s_1401a1ca0_37 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5;
    void *v2;
    struct s_1413fe800_32 *v3;
    float v4;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = a5;
    *(uint128_t *)local_28 = 0;
    v2 = (void *)(uint64_t)this->vt;
    local_30 = (uint64_t)local_28;
    local_38 = v1;
    ((struct class_14667fa50_vtbl *)v2)->vf10(this, v1, a3, 1, a4);
    if (*(uint32_u *)&local_28[4] == 0) {
        v3 = ((struct s_140395ba0_33 *)(*(ptr_u *)&local_28[8]));
        a2->f0x4_32 = 0;
        a2->f0x0_32 = 0xffffffff;
        a2->f0x8_32 = 0x7f7fffff;
        if (v3 == NULL) {
            return a2;
        }
    } else {
        v3 = ((struct s_140395ba0_33 *)(*(ptr_u *)&local_28[8]));
        v4 = this->f0xc4_f32 * v3->f0x4_f32;
        v5 = v3->f0x0_32;
        *(uint32_u *)&local_28[4] = 0;
        a2->f0x0_32 = v5;
        a2->f0x8_f32 = v4;
    }
    sub_144d9c130(((uint64_t)(v3)));
    return a2;
}
