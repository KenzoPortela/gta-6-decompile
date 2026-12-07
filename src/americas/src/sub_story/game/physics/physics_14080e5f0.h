#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080e5f0_32 s_140001550_32
#define s_14080e5f0_34 s_140006c10_32
#define s_14080e5f0_35 s_140003a10_33
#define s_14080e7f0_0 s_1404e0fb0_0

struct s_14080e5f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t _pad_0x13[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080e5f0_0) == 20, "");
struct s_14080e5f0_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
    uint8_t _pad_0x1260[488];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080e5f0_33) == 5200, "");

struct s_14080e5f0_0;
struct s_1404e0fb0_0;

struct s_14080e7f0_0 *sub_14080e5f0(struct s_14080e5f0_0 *a1, void *a2, uint128_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
