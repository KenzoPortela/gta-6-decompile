#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b5c9d0.h"
#include "unsorted/140a07930.h"
#include "unsorted/140b5ca40.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14547bc00.h"

uint64_t sub_140b5c9d0(void *a1, void *a2)
{
    uint8_t local_420[16];
    uint8_t local_408[1016];

    sub_140ebb920(a1);
    *(uint32_u *)local_420 = 0;
    *(ptr_u *)&local_420[8] = a1;
    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_408))->ctor(local_420);
    sub_14547bc00(local_408, "{0}");
    ((struct class_146639ab0 *)(local_408))->sub_140b5d740(a2);
    sub_140b5ca40(local_408);
    return ((struct class_146639ab0 *)((struct class_146639ab0 *)local_408))->dtor();
}
