#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f3f0.h"

int8_t class_1463fdfb0__vf4(uint64_t a1, struct s_14373f3f0_1 *a2)
{
    struct s_14373f3f0_32 *v1;

    v1 = (struct s_14373f3f0_32 *)a2->f0x58_64;
    if (v1 != NULL && a2->f0x50_64 != 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 114) {
            if (v1->f0x748_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
