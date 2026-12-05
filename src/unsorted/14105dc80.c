#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14105dc80.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140830720.h"
#include "unsorted/1458dab70.h"

void *sub_14105dc80(struct s_14105dc80_0 *a1)
{
    struct s_14105dc80_32 *v1;
    void *v2;

    v1 = (struct s_14105dc80_32 *)sub_140830a60(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)sub_140830ac0(v1->f0xb0_32);
        if (v2 != NULL) {
            return v2;
        }
    }
    return sub_1458dab70(a1);
}
