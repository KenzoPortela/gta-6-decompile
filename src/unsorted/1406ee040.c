#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ee040.h"
#include "unsorted/1406ee0b0.h"
#include "unsorted/1406ee0f0.h"
#include "unsorted/140e50f00.h"

void sub_1406ee040(void *a1, void *a2, void *a3)
{
    void *v1;

    v1 = a1 + 2384;
    sub_140e51440(v1);
    sub_1406ee0b0(v1, 0, a2 + 20, 0xffff, 0);
    sub_1406ee0b0(v1, 1, a3 + 20, 0xffff, 0);
    sub_1406ee0f0(v1, 0); return;
}
