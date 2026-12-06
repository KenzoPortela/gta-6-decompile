#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f994c0.h"
#include "unsorted/140093420.h"
#include "unsorted/140340410.h"
#include "unsorted/14074d170.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"

struct class_14669ae90 *class_14669ae90::vf2(uint32_t a2)
{
    this->vt = (void *)&g_14669ae90;
    this->f0x20_64 = 8;
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(&g_149fee338, this) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), this);
        } else {
            sub_144eca860(&g_149fee338, this);
        }
    }
    return this;
}
