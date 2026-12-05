#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140079220.h"
#include "unsorted/140006c10.h"
#include "unsorted/14002fb50.h"
#include "unsorted/144edc710.h"
#include "unsorted/144eea5f0.h"

int8_t sub_140079220(struct s_144eea850_0 *a1, uint64_t a2)
{
    struct s_140079220_32 *v1;
    uint32_t v2;

    if ((uint8_t)a2 == 0) {
        v1 = (struct s_140079220_32 *)sub_144edcaf0(a1);
        a2 = (uint32_t)a2;
    } else {
        v1 = (void *)a1 + 5264;
    }
    v2 = v1->f0xc_32;
    if (v2 == 5) {
        return sub_144eea850(a1, a2);
    }
    return v2 > 2;
}
