#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14094e620.h"
#include "unsorted/140004380.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14435bf80.h"
#include "unsorted/144efb7e0.h"
#include "unsorted/144f65b50.h"

int32_t sub_14094e620(struct s_14094e620_0 *a1, float a2)
{
    uint32_t v1;
    struct s_14094e620_32 *v2;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if (sub_144efb7e0(*(uint64_u *)(a1->f0x1e0_64 + 40), 1) == 0) {
        if (sub_144efb7e0(*(uint64_u *)(a1->f0x1e0_64 + 40), 2) != 0) {
            v1 = f32_to_i64_trunc(f32_round_ceil(a2 * 25.0f));
        } else {
            v1 = 1;
        }
    } else {
        v1 = f32_to_i64_trunc(f32_round_ceil(a2 * 25.0f));
    }
    local_5c = v1;
    v2 = (struct s_14094e620_32 *)a1->f0x1e0_64;
    *(ptr_u *)local_48 = local_58;
    *(ptr_u *)&local_48[8] = (void *)sub_14435d230;
    *(float_u *)local_58 = a2;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_58[8] = &local_5c;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_144f65b50(v2->f0x68_64, local_48);
    return local_5c;
}
