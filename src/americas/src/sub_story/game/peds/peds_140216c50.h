#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140216c50_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[320];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint32_t f0x170_32;
            uint16_t f0x174_16;
            uint8_t f0x176_8;
            uint8_t _pad_0x177[1];
            uint8_t f0x178_8;
            uint8_t _pad_0x179[3];
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint64_t f0x188_64;
            uint32_t f0x190_32;
            uint8_t _pad_0x194[4];
            uint64_t f0x198_64;
            uint8_t _pad_0x1a0[7936];
            uint32_t f0x20a0_32;
            uint16_t f0x20a4_16;
            uint8_t _pad_0x20a6[2];
            uint32_t f0x20a8_32;
            uint8_t f0x20ac_8;
            uint8_t f0x20ad_8;
            uint8_t f0x20ae_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[336];
            uint64_t f0x170_64;
            uint16_t f0x178_16;
            uint8_t _pad1_0x17a[34];
            uint32_t f0x19c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140216c50_0) == 8367, "");

struct s_140216c50_0;

void sub_140216c50(struct s_140216c50_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
