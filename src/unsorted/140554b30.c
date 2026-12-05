#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140554b30.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/1453fe500.h"
#include "unsorted/1453fe5d0.h"

uint64_t sub_140554b30(struct s_140554b30_0 *a1, uint32_t a2, void *a3)
{
    struct s_1453fe5d0_0 *v1;
    struct s_144e2ab30_2 *v2;
    uint8_t local_48[40];

    v1 = (struct s_1453fe5d0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        return sub_1453fe500(v1, a2, a3);
    }
    v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
    if ((uint8_t)sub_144e2aae0(v2) != 0) {
        sub_144e2ab00(local_48, a1->f0x0_64, v2);
        sub_1453fe500(local_48, a2, a3);
        return sub_144e2aa90(local_48);
    }
    return sub_144ec0a70(a1->f0x0_64, a2, a3);
}
