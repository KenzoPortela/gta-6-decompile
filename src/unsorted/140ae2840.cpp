#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ae2840.h"
#include "unsorted/1401160e0.h"
#include "unsorted/1406de460.h"
#include "unsorted/140ae2820.h"
#include "unsorted/1441f9900.h"
#include "unsorted/144ea4d00.h"

int8_t class_1465b7d70::sub_140ae2840()
{
    uint64_t v1;

    if ((*(uint8_t *)(sub_144ea4d00() + 305) & 2) == 0) {
        return 0;
    }
    if ((uint8_t)this->sub_1406de550() == 0) {
        if ((uint8_t)this->sub_1406de570() != 0) {
            return 0;
        }
    }
    v1 = sub_1441f9d70(this->f0x50_64, ((void *)(this->f0x58_64)));
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    return *(uint8_t *)&g_14a945100;
}
