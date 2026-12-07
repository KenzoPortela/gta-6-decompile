#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140fed440.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"

int8_t sub_140fed440(struct s_140fed470_0 *a1)
{
    struct s_140fed440_32 *v1;

    v1 = (struct s_140fed440_32 *)sub_140fed470(a1);
    if (v1 != NULL && v1->f0x130_32 != 0) {
        if (v1->f0x135_8 != 0) {
            return 1;
        }
    }
    return 0;
}
