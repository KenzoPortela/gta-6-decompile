#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026bc40.h"
#include "unsorted/14026bca0.h"
#include "unsorted/144ebbf60.h"

void sub_14026bc40(uint32_t a1, void *a2, void *a3)
{
    if (__builtin_expect(!!(((uint8_t)a1 & 0x70) != 0), 0)) {
        if (*(uint8_t *)(a2 + 490) != 0) {
            sub_144ebc090(a3, 550); return;
        }
    } else if (a1 == 4096) {
        if (*(uint8_t *)(a2 + 489) != 0) {
            sub_144ebc090(a3, 400); return;
        }
    } else {
        if (__builtin_expect(!!((a1 & 0x180) == 0), 1)) {
            return;
        }
        if (__builtin_expect(!!(*(uint8_t *)(a2 + 491) != 0), 1)) {
            sub_144ebc090(a3, 550); return;
        }
    }
    sub_14026c140(a3); return;
}
