#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a88d60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/1453597d0.h"

void *sub_140a88d60(struct s_140a88d60_0 *a1)
{
    void *v1, *v2, *v3;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (void *)local_20;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1 + 3620;
    sub_144eda510(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40);
    if ((*(uint8_t *)(v1 + 73) & 0x18) != 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_1453597d0(v1, 0xffffffff);
    }
    sub_144eda530(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40);
    return v3;
}
