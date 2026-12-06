#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404dec10.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1404dec70.h"
#include "unsorted/1409e33d0.h"
#include "unsorted/144e58ce0.h"

int8_t sub_1404dec10(struct s_1404dec20_0 *a1)
{
    return sub_1404dec20(a1);
}

int8_t sub_1404dec20(struct s_1404dec20_0 *a1)
{
    struct s_1404dec20_32 *v1;
    uint64_t v2;

    v1 = (struct s_1404dec20_32 *)sub_144e59150(a1->f0x9c_32);
    v2 = sub_1404dec70(a1);
    if ((uint8_t)v2 == 0) {
        v2 = sub_1409e34c0(a1);
    } else {
        if (a1->f0xc2_16 == 3) {
            return 2;
        }
        v2 = v1->f0x68_32;
    }
    if ((uint32_t)v2 != 0) {
        return 3;
    }
    return 2;
}
