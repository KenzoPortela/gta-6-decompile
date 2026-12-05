#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401cdb30_33 s_1400ebd90_0
#define s_1401cdb30_32 s_140001550_32
#define s_1401cdb30_34 s_140001550_33

struct s_1401cdb30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[16];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[16];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[20];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[4];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[12];
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint8_t _pad_0x98[4];
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[4];
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[4];
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[4];
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[16];
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[8];
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[16];
            uint64_t f0x128_64;
            uint8_t _pad_0x130[196];
            uint32_t f0x1f4_32;
            union { uint32_t f0x1f8_32; float f0x1f8_f32; };
            uint32_t f0x1fc_32;
            uint16_t f0x200_16;
            uint8_t _pad_0x202[2];
            uint8_t f0x204_8;
            uint8_t f0x205_8;
            uint8_t f0x206_8;
            uint8_t f0x207_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[512];
            uint32_t f0x200_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cdb30_0) == 520, "");
struct s_1401cdb30_35 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cdb30_35) == 768, "");

struct s_1401cdb30_0;

extern const v256_t g_1465c3640;
extern uint64_t g_149a9d608;
extern uint32_t g_149a9d60c;
extern uint8_t g_149a9d610[];
extern uint8_t g_149a9d614[];
extern uint8_t g_149a9d618[];
extern uint8_t g_149a9d61c[];
extern uint32_t g_149a9d630;

uint128_t sub_1401cdb30(struct s_1401cdb30_0 *a1, uint64_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
