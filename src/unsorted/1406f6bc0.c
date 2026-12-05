#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406f6bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/144db7780.h"
#include "unsorted/1452da5b0.h"

float sub_1406f6bc0(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 != a1) {
        if ((uint8_t)sub_144db7780(a1, v1) == 0) {
            return sub_1452da5b0(a1, v1);
        }
    }
    return 0.0f;
}
