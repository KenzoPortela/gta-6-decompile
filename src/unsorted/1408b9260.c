#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b9260.h"
#include "unsorted/14025f410.h"
#include "unsorted/144db5e10.h"

int8_t sub_1408b9260(uint32_t a1, uint32_t a2)
{
    struct s_1408b9260_32 *v1;

    if (!((a1 >> 24) & 1)) {
        v1 = (struct s_1408b9260_32 *)sub_144db6340(a2);
        if (v1 == NULL || (v1->f0x6a0_8 & 4) == 0) {
            return 1;
        }
    }
    return 0;
}
