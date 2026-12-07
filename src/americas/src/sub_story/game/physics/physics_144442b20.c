#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144442b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

int8_t sub_144442b20(struct s_144442b20_0 *a1)
{
    struct s_144442b20_0 *v1, *v4;
    float v2;
    bool v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144442b20_0 *)a1->f0x88_64;
    if (v1 == NULL) {
        return 0;
    }
    do {
        if ((a1->f0xce_8 & 0x40) == 0) {
            v2 = a1->f0xc8_f32;
            v3 = f32_unordered(v2, 0.0f);
            if (f32_lessgreater(v2, 0.0f) || v3) goto continue_144442b5a;
        }
        if ((a1->f0xcf_8 & 0x20) != 0) {
            return 1;
        }
    continue_144442b5a:
        v4 = (struct s_144442b20_0 *)v1->f0x88_64;
        a1 = v1;
        v1 = v4;
    } while (v1 != NULL);
    return 0;
}
