#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408bd070.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/144ef6280.h"

int8_t sub_1408bd070(struct s_1408bd070_0 *a1)
{
    struct s_1408bd070_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_1408bd070_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if ((v1->f0x296_8 & 1) != 0) {
            return 1;
        }
    }
    v2 = sub_144ef6280(a1->f0x9c_32);
    if (v2 != 0) {
        v3 = 1;
        if ((*(uint8_t *)(v2 + 114) & 4) != 0 || (*(uint8_t *)(v2 + 254) & 4) != 0) {
            return v3;
        }
    }
    return 0;
}
