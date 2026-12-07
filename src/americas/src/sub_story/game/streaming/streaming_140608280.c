#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140608280.h"
#include "americas/src/sub_story/game/renderer/renderer_145336970.h"

void sub_140608280(struct s_140608280_0 *a1)
{
    struct s_145336970_0 *v1;
    struct s_145336970_0 *v2;
    struct s_145336970_0 *v3;
    struct s_145336970_0 *v4;

    v1 = (struct s_145336970_0 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_145336970(v1);
    }
    v2 = (struct s_145336970_0 *)a1->f0x60_64;
    if (v2 != NULL) {
        sub_145336970(v2);
    }
    v3 = (struct s_145336970_0 *)a1->f0x68_64;
    if (v3 != NULL) {
        sub_145336970(v3);
    }
    v4 = (struct s_145336970_0 *)a1->f0x70_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_145336970(v4); return;
    }
    return;
}
