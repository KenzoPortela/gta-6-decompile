#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403a7840.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2c5b0.h"

void *sub_1403a7840(uint32_t a1, uint8_t a2)
{
    struct s_1403a7840_32 *v1;

    v1 = (struct s_1403a7840_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((v1->f0x12_8 & 0x20) != 0 || (v1->f0x39_8 & 2) != 0) {
        if (a2 == 0) {
            if ((uint8_t)sub_144e2e1d0(v1->f0x4e4_32) == 0) {
                return NULL;
            }
        }
        return (void *)v1->f0x578_64;
    }
    return NULL;
}
