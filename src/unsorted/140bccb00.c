#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bccb00.h"
#include "unsorted/140001000.h"
#include "unsorted/140670e00.h"
#include "unsorted/140bccb60.h"
#include "unsorted/140bccbe0.h"
#include "unsorted/140ec2a50.h"

struct s_140ec2a50_0 *sub_140bccb00(struct s_140bccb00_0 *a1)
{
    struct s_140ec2a50_0 *v1;

    v1 = (struct s_140ec2a50_0 *)sub_140bccb20();
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}

struct s_140ec2a50_0 *sub_140bccb20(void)
{
    struct s_140ec2a50_0 *v1;
    uint64_t local_18;

    local_18 = 0;
    v1 = (struct s_140ec2a50_0 *)sub_140bccbe0(1);
    sub_140bccb60(v1, &local_18, 8);
    return v1;
}
