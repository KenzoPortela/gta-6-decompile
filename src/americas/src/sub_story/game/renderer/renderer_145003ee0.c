#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"

uint64_t sub_145003ee0(struct s_145003f30_0 *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return sub_145003f30(0, (a2 & 0xffffffffffffff00) | 1);
    }
    return sub_145003f30(a1, (a2 & 0xffffffffffffff00) | 1);
}
