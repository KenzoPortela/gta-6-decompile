#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14159e370.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"

int8_t sub_14159e370(struct s_14159e370_0 *a1, struct s_14159e370_1 *a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_14159e370_32 *v3;

    if (__builtin_expect(!!((a1->f0x10_8 & 8) != 0), 0)) {
        v1 = a1->f0x2298_64;
        v2 = (v1 == a1->f0x2290_64) & (v1 != 0);
    } else {
        v2 = 0;
    }
    if (a2 == NULL || v2 != 0) {
        return 0;
    }
    v3 = (struct s_14159e370_32 *)a2->f0x350_64;
    if (v3 != NULL) {
        if (v3->f0x30_32 != 0) {
            return 1;
        }
    }
    v4 = sub_14182f020((void *)a2 + 864);
    if ((uint8_t)v4 != 0) {
        if (a2->f0x390_32 != 0) {
            return 1;
        }
    }
    return 0;
}
