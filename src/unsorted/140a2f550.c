#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a2f550.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404d8000.h"
#include "unsorted/144da6540.h"

int32_t sub_140a2f550(uint32_t a1)
{
    struct s_140a2f550_32 *v1;
    struct s_140a2f550_33 *v2;

    v1 = (struct s_140a2f550_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_140a2f550_33 *)v1->f0x10b8_64;
        if (v2 != NULL) {
            return sub_1404d8aa0(v2->f0x14_32);
        }
    }
    return 0;
}
