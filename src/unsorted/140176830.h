#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140176830_1 s_140001830_35
#define s_140176830_33 s_140001830_35

struct s_140176830_32 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176830_32) == 104, "");

struct s_140001830_35;

void sub_140176830(void *a1, struct s_140176830_1 *a2);

#ifdef __cplusplus
}
#endif
