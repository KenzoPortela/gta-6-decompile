#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fc4280.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144f9fd70.h"

int8_t sub_140fc4280(uint32_t a1)
{
    struct s_140fc4280_32 *v1;
    uint8_t v2;

    v1 = (struct s_140fc4280_32 *)sub_144fa1860(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xe59_8 & 1;
    }
    return v2;
}
