#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141349330_32 s_1400016d0_33

struct s_141349330_33 {
    uint8_t _pad_0x0[570];
    uint8_t f0x23a_8;
    uint8_t _pad_0x23b[1737];
    union { uint32_t f0x904_32; float f0x904_f32; };
    uint8_t _pad_0x908[32];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[416];
    uint32_t f0xad0_32;
    uint8_t _pad_0xad4[165];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141349330_33) == 2938, "");
struct s_141349330_34 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[99];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[52];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141349330_34) == 172, "");
#define s_141349330_0 class_146660100

struct class_146660100;

void sub_141349330(struct class_146660100 *a1);

#ifdef __cplusplus
}
#endif
