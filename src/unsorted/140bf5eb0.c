#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bf5eb0.h"
#include "unsorted/140040120.h"
#include "unsorted/140299090.h"
#include "unsorted/140669c40.h"
#include "unsorted/140bf5ef0.h"

void *sub_140bf5eb0(struct s_14066b190_0 *a1)
{
    void *v1;
    uint8_t local_14[4];

    if ((uint8_t)sub_140299090(a1) == 0) {
        v1 = NULL;
    } else {
        sub_140bf5ef0(local_14);
        v1 = (void *)sub_14066b190(a1, local_14);
    }
    return v1;
}
