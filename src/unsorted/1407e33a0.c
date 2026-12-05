#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e33a0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1453df220.h"

void *sub_1407e33a0(void *a1, uint32_t a2)
{
    struct s_1407e33a0_32 *v1;
    void *v2;

    v1 = (struct s_1407e33a0_32 *)sub_1453e1070(a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x780_64;
    }
    return v2;
}
