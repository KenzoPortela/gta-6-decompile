#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140128760.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140c29a10.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/140f36b30.h"
#include "unsorted/144fd4750.h"
#include "unsorted/1454b2fb0.h"

void sub_140128760(struct s_140128760_0 *a1)
{
    struct s_1454b2fb0_0 *v1;
    void *v2;

    v1 = (struct s_1454b2fb0_0 *)sub_144fd4840(a1->f0x16_16);
    if ((uint8_t)sub_1454b2fb0(v1) == 0) {
        v2 = (void *)sub_140f3ae40(0xffffffff);
        a1->f0x16_16 = (uint16_t)sub_140f3ae10(v2);
    }
    return;
}
