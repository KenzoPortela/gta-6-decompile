#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d80780_33 s_1400016d0_33
#define s_140d80780_32 s_140807830_32
#define s_140d80780_34 s_140480eb0_39
#define s_140d80780_36 s_1401004e0_37
#define s_140d80780_37 s_140001440_32
#define s_140d80780_38 s_140032520_53
#define s_140d80780_39 s_1403e7e90_32
#define s_140d80780_40 s_140001440_32

struct s_140d80780_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[36];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t f0x35_8;
            uint8_t f0x36_8;
            uint8_t f0x37_8;
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t f0x3a_8;
            uint8_t f0x3b_8;
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
            uint8_t f0x3e_8;
            uint8_t f0x3f_8;
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad1_0x3c[1];
            uint16_t f0x3d_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80780_0) == 76, "");
struct s_140d80780_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[242];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80780_35) == 251, "");

struct s_140d80780_0;

extern uint8_t g_1498d77d0;
extern uint8_t g_1498d77e0[];
extern v256_t g_1498d7800;
extern uint8_t g_1498d7815;
extern uint8_t g_1498d7816;
extern uint8_t g_1498d7817;
extern uint8_t g_1498d781f[];
extern uint8_t g_1498d7821;

void sub_140d80680(void);
int8_t sub_140d80700(void *a1);
int8_t sub_140d80780(struct s_140d80780_0 *a1);

#ifdef __cplusplus
}
#endif
