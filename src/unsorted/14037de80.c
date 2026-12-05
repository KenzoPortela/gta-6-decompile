#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14037de80.h"
#include "unsorted/140080400.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/142787420.h"
#include "unsorted/144ffa210.h"

void sub_14037de80(struct s_14037de80_0 *a1)
{
    int32_t v1, v3, v5;
    uint32_t v2;
    struct s_142787420_0 *v4;

    v1 = a1->f0x570_32;
    if (v1 <= 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = (struct s_142787420_0 *)sub_144ffa210(a1, v2);
        if (v4 != NULL) {
            sub_142787420(v4);
            v3 = a1->f0x570_32;
        }
        v5 = v2 + 1;
        if (v5 >= v3) break;
        v2 = v5;
    }
    return;
}
