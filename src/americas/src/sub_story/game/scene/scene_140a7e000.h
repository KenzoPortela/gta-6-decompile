#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a7e000_1 s_140001140_32
#define s_140a7e000_32 s_140001550_32
#define s_140a7e000_33 s_140003a10_33
#define s_140a7e000_34 s_140003fc0_33
#define s_140a7e000_35 s_140003a10_33
#define s_140a7e000_36 s_140003a10_33
#define s_140a7e000_37 s_140003a10_33

struct s_140a7e000_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[94];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[53];
    uint16_t f0xb4_16;
    uint16_t f0xb6_16;
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint16_t f0xbc_16;
    uint16_t f0xbe_16;
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
    uint16_t f0xc4_16;
    uint16_t f0xc6_16;
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
    uint16_t f0xcc_16;
    uint16_t f0xce_16;
    uint16_t f0xd0_16;
    uint16_t f0xd2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e000_0) == 212, "");

struct s_140a7e000_0;
struct s_140001140_32;

void sub_140a7e000(struct s_140a7e000_0 *a1, struct s_140a7e000_1 *a2);

#ifdef __cplusplus
}
#endif
