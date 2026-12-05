#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d5cea0.h"
#include "unsorted/14053dc50.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/140e1f6b0.h"

int8_t sub_140d5cea0(uint8_t a1)
{
    return sub_140d5ceb0(*(uint64_u *)&g_14a4bbff8, a1);
}

int8_t sub_140d5ceb0(uint64_t a1, uint8_t a2)
{
    struct s_140d5ceb0_32 *v1;

    if (a2 != 0) {
        v1 = (struct s_140d5ceb0_32 *)sub_140e1f6b0(a1, a2);
        if (v1 != NULL) {
            return v1->f0xf8_8 & 1;
        }
    }
    return 0;
}
