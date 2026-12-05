#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141012b20_32 s_1400554e0_0
#define s_141012b20_33 s_1400554e0_0
#define s_141012b20_34 s_1400554e0_0

struct s_141012b20_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[144];
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[12];
            uint16_t f0xb0_16;
            uint8_t _pad_0xb2[3];
            uint8_t f0xb5_8;
            uint8_t _pad_0xb6[3];
            uint8_t f0xb9_8;
            uint8_t _pad_0xba[7];
            uint8_t f0xc1_8;
            uint8_t _pad_0xc2[2];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[3];
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141012b20_35) == 208, "");

extern uint32_t g_1476d50c4;
extern uint64_t g_1476d50c8;
extern uint32_t g_1476d513c;
extern uint8_t g_1476d5148[];
extern uint32_t g_1476d514c;
extern uint64_t g_1476d5150;

int8_t sub_141012b10(void);
void sub_141012b20(void);

#ifdef __cplusplus
}
#endif
