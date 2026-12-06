#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408239a0_16 s_140253c20_33
#define s_1408239a0_32 s_140253c20_33

struct s_1408239a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[256];
            uint64_t f0x108_64;
            uint32_t f0x110_32;
            uint8_t f0x114_8;
            uint8_t _pad_0x115[3];
            union { uint32_t f0x118_32; float f0x118_f32; };
            uint32_t f0x11c_32;
            uint8_t _pad_0x120[32];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[56];
            uint64_t f0x17c_64;
            uint32_t f0x184_32;
            uint8_t _pad_0x188[112];
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint8_t _pad_0x200[112];
            uint32_t f0x270_32;
            uint32_t f0x274_32;
            uint8_t _pad_0x278[112];
            uint32_t f0x2e8_32;
            uint32_t f0x2ec_32;
            uint8_t _pad_0x2f0[112];
            uint32_t f0x360_32;
            uint32_t f0x364_32;
            uint64_t f0x368_64;
            uint32_t f0x370_32;
            uint32_t f0x374_32;
            uint32_t f0x378_32;
            uint8_t _pad_0x37c[32];
            uint32_t f0x39c_32;
            uint32_t f0x3a0_32;
            uint64_t f0x3a4_64;
            uint64_t f0x3ac_64;
            uint32_t f0x3b4_32;
            uint8_t _pad_0x3b8[16];
            uint32_t f0x3c8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint32_t f0x114_32;
            uint8_t _pad1_0x118[600];
            uint64_t f0x370_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[276];
            uint64_t f0x114_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408239a0_0) == 972, "");

struct s_1408239a0_0;

void sub_1408239a0(struct s_1408239a0_0 *a1, uint64_t a2, void *a3, void *a4);
void *sub_140823b20(void *a1);

#ifdef __cplusplus
}
#endif
