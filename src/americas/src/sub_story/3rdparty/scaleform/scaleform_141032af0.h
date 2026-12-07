#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141032b10_32 s_1401338a0_32

struct s_141032b10_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[55];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t _pad_0x48[4];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[12];
            uint32_t f0x64_32;
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032b10_33) == 108, "");
struct s_141032b10_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[11];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032b10_34) == 108, "");

extern uint32_t g_146a36b9c;
extern uint32_t g_14a4a777c;
extern uint8_t g_14a4a7798[];
extern uint32_t g_14a4a779c;

void sub_141032af0(void);
void sub_141032b10(void);

#ifdef __cplusplus
}
#endif
