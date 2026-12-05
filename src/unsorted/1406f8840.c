#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406f8840.h"
#include "unsorted/14000a040.h"
#include "unsorted/140090890.h"
#include "unsorted/140162d80.h"
#include "unsorted/1404f7bf0.h"
#include "unsorted/144e52950.h"
#include "unsorted/144e52970.h"
#include "unsorted/144e529a0.h"
#include "unsorted/144e52aa0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/145388d10.h"
#include "unsorted/145647140.h"

int8_t sub_1406f8840(void)
{
    struct class_1461ddc20 *v1;
    uint8_t local_8039;
    uint8_t local_8038[48];
    uint8_t local_8008[32768];

    __chkstk();
    sub_144e52aa0(local_8038, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_8008, 0x8000);
    sub_144e52970(&local_8039, 0);
    v1 = *(ptr_u *)&g_148fe6488;
    if (v1 != NULL) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                if ((uint8_t)sub_144f862d0() == 0) {
                    v1->vt->vf6(v1, 0);
                }
            }
        }
    }
    sub_145388d10();
    sub_144e52950(local_8039);
    sub_144e529a0(local_8038);
    return 1;
}
