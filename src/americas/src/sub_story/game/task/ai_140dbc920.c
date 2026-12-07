#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dbc920.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"

int8_t sub_140dbc920(struct s_140dbc920_0 *a1)
{
    uint8_t v1;
    struct s_140dbc920_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140dbc920_32 *)a1->f0x10_64;
        if (__builtin_expect(!!((v2->f0x35e_8 & 8) != 0), 0)) {
            v1 = 1;
        } else {
            v1 = v2->f0x2c_32 == 0xb7bbd827;
        }
    }
    return v1;
}
