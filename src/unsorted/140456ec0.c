#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140456ec0.h"
#include "unsorted/1400936b0.h"

int8_t sub_140456ec0(void)
{
    sub_140456ed0();
    return 1;
}

void sub_140456ed0(void)
{
    sub_140456ee0(1); return;
}

void sub_140456ee0(uint8_t a1)
{
    if (*(uint8_t *)&g_14758a010 == 1) {
        *(uint8_t *)&g_14758a010 = 0;
        if (a1 == 0) {
            *(uint32_u *)&g_149095b08 = *(uint32_u *)&g_149095b08 - 1;
        }
        *(uint32_u *)&g_148562620 = *(uint32_u *)&g_148562620 - 1;
    }
    return;
}
