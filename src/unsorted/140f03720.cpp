#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f03720.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140f03790.h"
#include "unsorted/144f200a0.h"

int32_t class_1464eb800::vf5(void *a2)
{
    uint32_t v1;
    void *v2;

    if ((*(uint8_t *)(*(uint64_u *)&g_14a9b3e18 + 6872) & 4) != 0) {
        v1 = 76;
    } else {
        if ((this->f0xab_8 & 2) == 0) {
            v2 = (void *)sub_144f200a0(this->f0x48_32);
            if (v2 != NULL) {
                if ((uint8_t)sub_140f03790(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v2, 1, 1) != 0) {
                    return 56;
                }
            }
        }
        v1 = this->f0x188_32;
    }
    return v1;
}
