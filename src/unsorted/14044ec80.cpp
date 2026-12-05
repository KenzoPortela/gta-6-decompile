#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044ec80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14504eed0.h"

int8_t class_146603950::vf4(struct s_14004dc20_0 *a2)
{
    int32_t v1;
    struct s_14044ec80_32 *v2;
    void *v3;
    struct s_14044ed10_1 *v4;
    uint64_t v5;
    struct s_14044ed10_1 *v6;

    v1 = this->f0x14_32;
    v2 = (struct s_14044ec80_32 *)sub_14504fd40(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))));
    if (v1 != 2) {
        if (v2 == NULL) {
            return sub_14044ed10(this->f0x18_32, 0);
        }
        v3 = ((char *)((void *)v2)) + ((int64_t)v1 << 3) + 112;
    } else {
        if (v2 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_14044ed10_1 *)v2->f0x70_64;
        }
        if ((uint8_t)sub_14044ed10(this->f0x18_32, v4) != 0) {
            return 1;
        }
        v5 = sub_14504fd40(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))));
        if (v5 == 0) {
            return sub_14044ed10(this->f0x18_32, 0);
        }
        v3 = (void *)(v5 + 120);
    }
    v6 = ((struct s_14044ed10_1 *)(*(ptr_u *)v3));
    return sub_14044ed10(this->f0x18_32, v6);
}

int8_t sub_14044ed10(uint32_t a1, struct s_14044ed10_1 *a2)
{
    uint8_t v1;

    if (a2 != NULL && (a2->f0xa9_8 & 2) != 0) {
        v1 = 1;
        if (a1 == 10) {
            return v1;
        }
        if (a2->f0x68_32 == a1) {
            return v1;
        }
    }
    return 0;
}
