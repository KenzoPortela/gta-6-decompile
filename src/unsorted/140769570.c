#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140769570.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140551300.h"
#include "unsorted/1409cc560.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1452fec40.h"
#include "unsorted/1452feca0.h"

int32_t sub_140769570(struct s_140769570_0 *a1)
{
    struct s_140769570_32 *v1;
    struct s_1452feca0_0 *v2;
    uint64_t v3;

    v1 = (struct s_140769570_32 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1452feca0_0 *)v1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, v2, 0) == 0) {
        return 0;
    }
    if (sub_1409cc960(v2, v1->f0x3f0_64) != 0) {
        v3 = sub_144ef6280(a1->f0x9c_32);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 115) & 4) != 0) {
                return 1;
            }
            return (uint32_t)((*(uint8_t *)(v3 + 255) & 4) >> 2);
        }
    }
    return 0;
}
