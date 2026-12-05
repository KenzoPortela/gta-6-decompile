#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14060ec60.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1420a6230.h"
#include "unsorted/145098940.h"

int8_t class_146567010::sub_14060ec60()
{
    uint8_t v1;

    v1 = this->f0x752_8;
    if ((v1 & 1) != 0) {
        return this->sub_14060ec70();
    }
    return v1;
}

int8_t class_146567010::sub_14060ec70()
{
    uint64_t v1;

    sub_145098940(((struct class_146186300 *)(this)));
    v1 = this->sub_1420a6230(2);
    this->f0x752_8 = 0;
    return v1;
}
