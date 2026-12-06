#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cb1b00.h"
#include "unsorted/140001000.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/140bdd040.h"
#include "unsorted/144db7a60.h"

uint64_t class_1465cf120::vf15()
{
    struct s_140cb1b00_32 *v1;

    v1 = (struct s_140cb1b00_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v1 = (struct s_140cb1b00_32 *)sub_14074f4f0(v1->f0x9c_32);
        if (v1 != NULL) {
            sub_140bdd200(v1);
            return sub_140bdd250(v1);
        }
    }
    return (uint64_t)v1;
}
