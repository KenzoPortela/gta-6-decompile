#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de1d20_32 s_140001550_32
#define s_140de1d20_35 s_14005d3e0_34
#define s_140de1d20_36 s_140003a10_33

struct s_140de1d20_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[100];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[75];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[4];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de1d20_33) == 240, "");
struct s_140de1d20_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[296];
            uint8_t f0x138_8;
            uint8_t _pad_0x139[408];
            uint8_t f0x2d1_8;
            uint8_t f0x2d2_8;
            uint8_t _pad_0x2d3[85];
            uint32_t f0x328_32;
            uint8_t _pad_0x32c[8];
            union { uint32_t f0x334_32; float f0x334_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[721];
            uint16_t f0x2d1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de1d20_34) == 824, "");

extern uint32_t g_1499f71b4;
extern uint64_t g_1499f71b8;

int8_t sub_140de1d10(void);
void sub_140de1d20(void);

#ifdef __cplusplus
}
#endif
