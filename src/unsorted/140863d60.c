#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140863d60.h"
#include "unsorted/140001000.h"
#include "unsorted/14025f410.h"
#include "unsorted/144f855e0.h"

int8_t sub_140863d60(struct s_140863d60_0 *a1)
{
    struct s_140863d60_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140863d60_32 *)sub_144f855e0(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x1e0_8 == 7;
        }
    }
    return 0;
}
