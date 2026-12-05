#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b7bc0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"

int8_t sub_1408b7bc0(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144da28f0(a1) != 0) {
        v1 = sub_144da6540(a1);
        if (v1 != 0) {
            return (*(uint8_t *)(v1 + 3109) | *(uint8_t *)(v1 + 3108)) & 1;
        }
    }
    return 0 & 1;
}
