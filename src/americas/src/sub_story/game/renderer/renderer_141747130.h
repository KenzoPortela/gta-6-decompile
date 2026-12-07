#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141747160_32 s_140001550_32
#define s_141747160_33 s_140003a10_33
#define s_141747160_34 s_140003fc0_33

struct s_141747160_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t f0xe_8;
            uint8_t _pad_0xf[1];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[12];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[19];
            uint32_t f0x13_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747160_0) == 44, "");

struct s_141747160_0;

struct s_141747160_0 *sub_141747130(void);
struct s_141747160_0 *sub_141747160(struct s_141747160_0 *a1);

#ifdef __cplusplus
}
#endif
