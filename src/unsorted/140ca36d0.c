#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ca36d0.h"
#include "unsorted/1412d0070.h"
#include "unsorted/14330c230.h"
#include "unsorted/14332e730.h"
#include "unsorted/144edd470.h"

int32_t sub_140ca36d0(uint64_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v3;

    if (a3 != 0) {
        if ((uint8_t)sub_144edd470() == 0) {
            return 0;
        }
    }
    v1 = sub_1412d0610(a1);
    v2 = (uint32_t)v1;
    if (((a2 == NULL) | ((uint8_t)v1 ^ 1)) != 0) {
        return v2;
    }
    *(uint64_u *)a2 = 1;
    v3 = sub_14330c280(a1, 26);
    v2 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v2;
    }
    if ((uint8_t)sub_14332f7e0(a1)   == 0) {
        return v2;
    }
    *(uint64_u *)a2 = 1;
    return v2;
}
