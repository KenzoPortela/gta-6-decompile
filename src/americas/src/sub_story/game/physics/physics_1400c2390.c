#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c2390.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_144f5b4e0.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"

struct s_1400c2390_16 *sub_1400c2390(struct s_1400c2390_0 *a1)
{
    struct s_1400c2390_16 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_1400c2390_32 *v5;
    uint8_t local_28[24];

    v1 = (struct s_1400c2390_16 *)VCALL(a1, 4)(a1, 0);
    sub_1450354d0(v1);
    sub_145035af0(v1, 1);
    if (a1->f0x15_8 == 0) {
        sub_144f5b4e0(v1, local_28);
    }
    v2 = v1->f0x9a_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)v1->f0x70_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL) {
            v5->f0x11_8 = v5->f0x11_8 | 8;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return v1;
}
