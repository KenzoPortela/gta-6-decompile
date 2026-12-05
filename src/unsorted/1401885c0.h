#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401887d0_32 s_140003ab0_36

struct s_1401885c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[384];
            uint64_t f0x188_64;
            uint8_t _pad_0x190[48];
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[48];
            uint64_t f0x1f8_64;
            uint8_t _pad_0x200[48];
            uint32_t f0x230_32;
            uint32_t f0x234_32;
            uint64_t f0x238_64;
            uint8_t _pad_0x240[536];
            uint32_t f0x458_32;
            uint32_t f0x45c_32;
            uint64_t f0x460_64;
            uint8_t _pad_0x468[384];
            uint64_t f0x5e8_64;
            union { uint32_t f0x5f0_32; float f0x5f0_f32; };
            uint8_t f0x5f4_8;
            uint8_t _pad_0x5f5[3];
            uint64_t f0x5f8_64;
            uint64_t f0x600_64;
            uint8_t f0x608_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[444];
            uint32_t f0x1c4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401885c0_0) == 1545, "");
struct s_1401887d0_0 {
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[1280];
    uint64_t f0x690_64;
    uint8_t _pad_0x698[40];
    uint8_t f0x6c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401887d0_0) == 1729, "");

struct s_1401885c0_0;
struct s_1401887d0_0;

void sub_1401885c0(struct s_1401885c0_0 *a1);
void sub_1401887d0(struct s_1401887d0_0 *a1);
uint64_t sub_140188880(void *a1);

#ifdef __cplusplus
}
#endif
