#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14544bea0_32 s_140001550_32
#define s_14544bea0_33 s_140003a10_33
#define s_14544bea0_34 s_140003fc0_33
#define s_14544bea0_35 s_140003a10_33

struct s_14544bea0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[256];
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[536];
            uint32_t f0x36c_32;
            uint64_t f0x370_64;
            uint8_t f0x378_8;
            uint8_t f0x379_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544bea0_0) == 890, "");
struct s_14544bea0_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[256];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[536];
    uint32_t f0x36c_32;
    uint64_t f0x370_64;
    uint8_t f0x378_8;
    uint8_t f0x379_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544bea0_1) == 890, "");

struct s_14544bea0_0;
struct s_14544bea0_1;

struct s_14544bea0_0 *sub_14544bea0(struct s_14544bea0_0 *a1, struct s_14544bea0_1 *a2);

#ifdef __cplusplus
}
#endif
