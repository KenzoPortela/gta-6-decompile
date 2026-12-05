#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141035530.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14013b010.h"
#include "unsorted/144db7b80.h"
#include "unsorted/145541130.h"

void *sub_141035530(uint32_t a1)
{
    struct s_141035530_32 *v1;
    void *v2;

    v1 = (struct s_141035530_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        sub_145541130();
        v2 = (void *)&g_14ab767a0;
    } else {
        v2 = (void *)(v1->f0x20_64 + 224);
    }
    return v2;
}
