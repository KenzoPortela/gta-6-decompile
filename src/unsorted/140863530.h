#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140863530_32 s_1400016d0_33

struct s_140863530_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[288];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863530_33) == 300, "");
#define s_140863530_0 class_1463fc300

struct class_1463fc300;

__regs_t sub_140863530(struct class_1463fc300 *a1);
void sub_140863600(void *a1);

#ifdef __cplusplus
}
#endif
