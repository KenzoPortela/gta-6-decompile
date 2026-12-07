#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be51b0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"

void *sub_141be51b0(uint32_t a1, uint32_t a2)
{
    struct s_140c05810_0 *v1;
    void *v2;

    v1 = (struct s_140c05810_0 *)sub_140c05930(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_140c05810(v1, a2, 1);
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}
