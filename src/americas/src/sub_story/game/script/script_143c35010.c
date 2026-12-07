#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c35010.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

int8_t sub_143c35010(struct s_143c35010_0 *a1)
{
    struct s_143c35010_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143c35010_32 *)a1->f0x28_64;
        if (v1 != NULL) {
            return v1->f0x8_64 != 0;
        }
    }
    return 0;
}
