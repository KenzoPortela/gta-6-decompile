#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140423410_32 s_1400016d0_33
#define s_140423410_34 s_140082520_32
#define s_140423410_35 s_14016a500_39
#define s_140423410_36 s_1400f62e0_34
#define s_140423410_38 s_14000b5b0_33

struct s_140423410_33 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[186];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423410_33) == 212, "");
#define s_140423410_37 class_1463e5de0

void sub_140423410(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
