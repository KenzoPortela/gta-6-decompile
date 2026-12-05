#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a6f080_32 s_1400019e0_34
#define s_140a6f3a0_33 s_140a6f3a0_32

struct s_140a6f3a0_32 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[998];
    uint64_t f0x400_64;
    union { uint32_t f0x408_32; float f0x408_f32; };
    uint8_t _pad_0x40c[4];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint8_t f0x418_8;
    uint8_t f0x419_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6f3a0_32) == 1050, "");

extern uint32_t g_149ed88e8;
extern v128_t g_149ed8900;
extern uint8_t g_149edb9b9;
extern uint32_t g_149edd9a0;

int8_t sub_140a6f050(void);
void sub_140a6f060(void);
void sub_140a6f080(void);
void sub_140a6f200(void);
void sub_140a6f260(void);
void sub_140a6f3a0(void);

#ifdef __cplusplus
}
#endif
