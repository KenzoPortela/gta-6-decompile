#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140557ad0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140313280.h"
#include "unsorted/145073c10.h"

int8_t class_1461a61a0__vf7(void)
{
    return sub_140557ae0();
}

int8_t sub_140557ae0(void)
{
    struct s_140557ae0_32 *v1;
    uint8_t v2, v3, v4;

    v1 = (struct s_140557ae0_32 *)sub_145073c10();
    v2 = v1->f0xbee_8;
    v3 = v1->f0xbef_8;
    v4 = ((uint8_t)sub_140557b20(*(uint32_u *)(v1->f0x270_64 + 400)) | v3 | v2) & 1;
    return v4;
}

int8_t sub_140557b20(uint32_t a1)
{
    uint32_t local_c;

    sub_140019da0(a1, &local_c);
    return sub_140313300(local_c);
}
