#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140456e10.h"
#include "unsorted/140001000.h"
#include "unsorted/14011f640.h"
#include "unsorted/143997eb0.h"
#include "unsorted/1450a1260.h"

int32_t sub_140456e10(struct s_140456e10_0 *a1, uint32_t a2)
{
    struct s_140456e10_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140456e10_32 *)sub_1450a16e0(a1->f0x9c_32);
        if (v1 != NULL && v1->f0x154_32 != 0) {
            return sub_143997eb0(v1, a2);
        }
    }
    return 0;
}
