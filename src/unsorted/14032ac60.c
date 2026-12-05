#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14032ac60.h"
#include "unsorted/140066af0.h"
#include "unsorted/1419e4ba0.h"
#include "unsorted/142362640.h"
#include "unsorted/144f16110.h"

int32_t sub_14032ac60(uint32_t a1, struct s_142362640_2 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_2c;

    if ((~a1 & 0x3fffff) != 0) {
        if ((uint8_t)sub_144f16110(a1) != 0) {
            sub_142362640(&local_2c, a1, a2, a3, 0);
            if (local_2c != 0) {
                v1 = sub_1419e4dd0(&local_2c);
                return v1;
            }
        }
    }
    return 0;
}
