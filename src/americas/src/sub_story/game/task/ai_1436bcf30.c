#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bcf30.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t class_1464a0e70__vf59(uint64_t a1, void *a2)
{
    struct s_1436bcf30_33 *v1;

    v1 = (struct s_1436bcf30_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1436bcf30_33 *)v1->f0x1098_64;
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 16) = *(uint8_t *)((void *)v1 + 16) & 0xfe;
        }
    }
    return (uint64_t)v1;
}
