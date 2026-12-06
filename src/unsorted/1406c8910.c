#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c8910.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140038430.h"
#include "unsorted/1401cc780.h"
#include "unsorted/1401cc7e0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/144dbbf50.h"
#include "unsorted/144e2f530.h"

void sub_1406c8910(void)
{
    void *v1;

    if ((uint8_t)sub_144dbcd50() != 0) {
        if ((uint32_t)sub_1406c8980() == 0) {
            if ((uint32_t)sub_1406c8960() == 0) {
                v1 = (void *)&g_14a958670;
                sub_144e2f6f0(*(uint16_u *)&g_147665d44, *(uint64_u *)v1); return;
            }
        }
        v1 = (void *)(sub_1406c89a0() + 8);
    } else {
        v1 = (void *)&g_14a958670;
    }
    sub_144e2f6f0(*(uint16_u *)&g_147665d44, *(uint64_u *)v1); return;
}

int32_t sub_1406c8960(void)
{
    return *(uint32_u *)(g_1476af250 + ((int64_t)*(int32_u *)&g_14a210d14 << 2));
}

int32_t sub_1406c8980(void)
{
    return *(uint32_u *)(g_1476af248 + ((int64_t)*(int32_u *)&g_14a210d14 << 2));
}

void *sub_1406c89a0(void)
{
    return *(ptr_u *)&g_1476af3c0;
}
