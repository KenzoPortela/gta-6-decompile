#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee3e60_1 s_14288ce20_33
#define s_142ee3e60_32 s_140001550_32
#define s_142ee3e60_33 s_140003a10_33
#define s_142ee3e60_34 s_140003fc0_33
#define s_142ee3e60_35 s_140003a10_33

struct s_142ee3e60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t f0x46_8;
            uint8_t f0x47_8;
            uint8_t _pad_0x48[16];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee3e60_0) == 104, "");

struct s_142ee3e60_0;
struct s_14288ce20_33;

struct s_142ee3e60_0 *sub_142ee3e60(struct s_142ee3e60_0 *a1, struct s_142ee3e60_1 *a2);

#ifdef __cplusplus
}
#endif
