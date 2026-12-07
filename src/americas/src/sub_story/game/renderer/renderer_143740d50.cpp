#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143740d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecf60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecfd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t class_1465eec60::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740d50_32 *v1;
    uint16_t v2, v7;
    void *v3, *v4, *v5, *v8;
    uint32_t v6;
    uint64_t v9, v10, v11;
    uint32_t local_44;

    v1 = (struct s_143740d50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x30_16;
    if (v2 == 0) {
        return 0;
    }
    if (this->f0x20_16 == 0) {
        return 0;
    }
    v3 = (void *)sub_1450e1520(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)this->f0x28_64;
    v5 = ((char *)(v4)) + ((uint64_t)v2 << 2);
    do {
        sub_1406ecfd0(&local_44, v3, *(uint32_u *)v4);
        v6 = local_44;
        if ((~v6 & 0x3fffff) == 0) goto continue_b10;
        v7 = this->f0x20_16;
        if (v7 == 0) goto continue_b10;
        v8 = (void *)this->f0x18_64;
        v9 = (uint32_t)v7 << 2;
        v10 = 0;
        do {
            v11 = sub_1406ecf60(v6, *(uint32_u *)(((char *)(v8)) + v10));
            if ((uint8_t)v11 != 0) {
                return 1;
            }
            v10 = v10 + 4;
        } while (v9 != v10);
    continue_b10:
        v4 = ((char *)(v4)) + 4;
    } while (v4 != v5);
    return 0;
}
