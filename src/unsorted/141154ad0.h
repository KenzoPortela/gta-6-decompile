#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141154ad0_1 s_1400b3550_1

struct s_141154ad0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[324];
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint32_t f0x170_32;
            uint16_t f0x174_16;
            uint8_t _pad_0x176[2];
            uint16_t f0x178_16;
            uint8_t _pad_0x17a[2];
            uint32_t f0x17c_32;
            uint8_t _pad_0x180[4];
            uint32_t f0x184_32;
            uint64_t f0x188_64;
            uint32_t f0x190_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[336];
            uint64_t f0x170_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141154ad0_0) == 404, "");

struct s_141154ad0_0;
struct s_1400b3550_1;

void sub_141154ad0(struct s_141154ad0_0 *a1, struct s_141154ad0_1 *a2);

#ifdef __cplusplus
}
#endif
