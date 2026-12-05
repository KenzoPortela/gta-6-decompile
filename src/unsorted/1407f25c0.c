#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407f25c0.h"
#include "unsorted/140229980.h"
#include "unsorted/144dd7160.h"

int8_t sub_1407f25c0(uint32_t a1)
{
    struct s_1407f25c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1407f25c0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v2 = v1->f0xb0c_32 == 3;
    }
    return (v1 != NULL) & v2;
}
