#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408e6280.h"
#include "unsorted/140066af0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/142133640.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"

uint64_t class_1466a5d10::vf13()
{
    uint32_t v1, v3;
    struct s_1408e6280_33 *v2;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_142133640)), 0, &local_18)));
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_20);
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_1408e6280_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v2 = (struct s_1408e6280_33 *)v2->f0x1eb0_64;
        if (v2 != NULL) {
            this->f0x38_32 = 4;
            v3 = *(uint32_u *)(((char *)((void *)v2)) + 272);
            if (v3 != -1) {
                this->f0x38_32 = v3;
                *(uint32_u *)(((char *)((void *)v2)) + 272) = 0xffffffff;
            }
        }
    }
    return (uint64_t)v2;
}
