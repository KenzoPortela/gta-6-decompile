#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419abb50_32 s_140c272f0_34
#define s_140e5eee0_0 s_1406b19e0_16

struct s_1419abb50_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[336];
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint64_t f0x170_64;
            uint64_t f0x178_64;
            uint32_t f0x180_32;
            uint8_t f0x184_8;
            uint8_t _pad_0x185[3];
            uint64_t f0x188_64;
            uint8_t _pad_0x190[4];
            uint32_t f0x194_32;
            uint8_t _pad_0x198[372];
            uint32_t f0x30c_32;
            uint64_t f0x310_64;
            uint8_t _pad_0x318[36];
            uint32_t f0x33c_32;
            uint64_t f0x340_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[360];
            uint64_t f0x168_64;
            uint8_t _pad1_0x170[16];
            uint64_t f0x180_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419abb50_0) == 840, "");
struct s_1419abb50_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[16];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419abb50_33) == 37, "");

struct s_1406b19e0_16;
struct s_1419abb50_0;

uint64_t sub_1419abb50(struct s_1419abb50_0 *a1, struct s_140e5eee0_0 *a2);

#ifdef __cplusplus
}
#endif
