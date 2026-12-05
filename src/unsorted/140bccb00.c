#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bccb00.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140bccb60.h"
#include "unsorted/140bccbe0.h"

void sub_140bccb00(struct s_140bccb00_0 *a1)
{
    uint64_t v1;

    v1 = sub_140bccb20();
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}

void *sub_140bccb20(void)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0;
    v1 = (void *)sub_140bccbe0(1);
    sub_140bccb60(v1, &local_18, 8);
    return v1;
}
