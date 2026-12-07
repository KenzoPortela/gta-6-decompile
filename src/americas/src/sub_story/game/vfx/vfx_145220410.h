#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145220410_32 s_140001440_32
#define s_145220410_34 s_140001440_34
#define s_145220410_35 s_140002320_36
#define s_145220410_36 s_140001440_34
#define s_145220410_37 s_140001440_32

struct s_145220410_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[28];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145220410_33) == 93, "");

void sub_145220410(void *a1);

#ifdef __cplusplus
}
#endif
