#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed40.h"

struct s_140004850_16 *class_14646f1b0__vf4(uint64_t a1, struct s_140004850_1 *a2)
{
    struct s_140004850_16 *v1;

    v1 = (struct s_140004850_16 *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_144d9ed40(v1->f0x5c_32);
    }
    return v1;
}
