#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158f70.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158fa8.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

void sub_140daf0d3(struct s_140daf0d3_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    if (a1 != NULL) {
        sub_14216b8d3(a1);
        v1 = (void *)a1 + 7280;
        v2 = (void *)a1 + 6240;
        v3 = (void *)a1 + 5200;
        v4 = (void *)a1 + 4160;
        v5 = (void *)a1 + 3120;
        v6 = (void *)a1 + 2080;
        if (a1->f0x2090_32 != 1) {
            sub_142158f70(v1);
            sub_142158f70(v2);
            sub_142158f70(v3);
            sub_142158f70(v4);
            sub_142158f70(v5);
            sub_142158f70(v6);
        } else {
            sub_142158fa8(v1);
            sub_142158fa8(v2);
            sub_142158fa8(v3);
            sub_142158fa8(v4);
            sub_142158fa8(v5);
            sub_142158fa8(v6);
        }
        sub_142158f70((void *)a1 + 1040);
        sub_142158f70(a1);
    }
    return;
}
