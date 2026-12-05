#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400ea220_33 s_14002eb40_35
#define s_1400ea220_1 s_140095710_0
#define s_1400ea220_32 s_1400d0610_32

struct s_1400ea220_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[1176];
            uint64_t f0x4c0_64;
            uint8_t _pad_0x4c8[280];
            uint64_t f0x5e0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea220_0) == 1512, "");

struct s_1400ea220_0;
struct s_140095710_0;

struct s_1400ea220_0 *sub_1400ea220(struct s_1400ea220_0 *a1, struct s_1400ea220_1 *a2);

#ifdef __cplusplus
}
#endif
