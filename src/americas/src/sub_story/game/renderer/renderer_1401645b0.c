#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401645b0.h"

uint64_t sub_1401645b0(struct s_1401645b0_0 *a1)
{
    if (a1 == NULL) {
        return (uint64_t)a1;
    }
    do {
        if (a1->f0x68_32 == 0) {
            return (uint64_t)a1;
        }
        if (a1->f0x20_64 == 0) {
            return (uint64_t)a1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 141))(a1)   != 0) {
            return (uint64_t)a1;
        }
        if (a1->f0x68_32 == 0) break;
        a1 = (struct s_1401645b0_0 *)a1->f0x20_64;
    } while (a1 != NULL);
    a1 = NULL;
    return (uint64_t)a1;
}
