#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14059d840.h"
#include "unsorted/1400fba90.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14059d8f0.h"
#include "unsorted/14059d920.h"
#include "unsorted/140938880.h"
#include "unsorted/140b1fe60.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/14530d380.h"

struct s_14052fd40_0 *sub_14059d840(struct s_14059d840_0 *a1)
{
    struct s_14052fd40_0 *v1;
    struct class_146209ce0 *v2;
    struct s_140b1fe60_0 *v3;
    uint8_t local_a0;

    if ((uint8_t)sub_1410db420(a1) == 0) {
        return ((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)a1))->vf113()));
    }
    v1 = ((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 368));
    if ((uint8_t)sub_14530d6f0(v1) != 0) {
        return v1;
    }
    v2 = (struct class_146209ce0 *)sub_14059d8f0(((struct s_14050c330_0 *)(a1->f0x70_64)));
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140b1fe60_0 *)((struct class_146209ce0 *)(v2))->vf113();
    }
    local_a0 = 0;
    sub_14059d920(&local_a0, ((void *)("%I64u")), ((uint64_t)a1->f0x80_32 << 32) | a1->f0x84_32);
    sub_140b1fe60(v3, v1, ((uint64_t)(&local_a0)), 2);
    return v1;
}
