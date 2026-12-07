#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05730.h"

uint64_t sub_143a05730(struct s_143a05730_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1 == NULL) {
        return (uint64_t)a1;
    }
    do {
        v1 = (void *)a1->f0x0_64;
        if (v1 != NULL && *(uint32_u *)(*(uint64_u *)v1 + 220) == a2) {
            return (uint64_t)a1;
        }
        a1 = (struct s_143a05730_0 *)a1->f0x20_64;
    } while (a1 != NULL);
    a1 = NULL;
    return (uint64_t)a1;
}
