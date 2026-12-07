#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144456180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"

uint64_t sub_144456180(struct s_144456180_0 *a1, uint16_t a2)
{
    struct s_144456180_32 *v1;
    uint64_t v2;
    void *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144456180_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0xfffe || v1->f0x10_8 != 6) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x88_64;
        if (v3 == NULL || v1->f0x9a_16 <= a2) {
            return 0;
        }
        v2 = *(uint64_u *)(v3 + ((uint32_t)a2 << 4));
    }
    return v2;
}
