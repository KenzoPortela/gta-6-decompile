#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a36830.h"
#include "unsorted/140001000.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140a36880.h"
#include "unsorted/14467c050.h"
#include "unsorted/144f200a0.h"
#include "unsorted/145311de0.h"

int32_t sub_140a36830(struct class_14665a4f0 *a1)
{
    struct s_14467c050_0 *v1;
    uint32_t v2;

    if ((a1->f0x9fb_8 & 1) == 0) {
        if ((uint8_t)sub_140a395f0(a1) != 0) {
            v1 = (struct s_14467c050_0 *)a1->f0x10_64;
            v2 = *(uint32_u *)(sub_145311de0(a1) + 72);
            return sub_14467c050(v1, sub_144f200a0(v2));
        }
    }
    return 0;
}
