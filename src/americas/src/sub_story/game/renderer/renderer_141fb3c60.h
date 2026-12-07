#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb3c60_35 s_140004430_0
#define s_141fb3c60_39 s_140032520_39
#define s_141fb3c60_32 s_140001550_32
#define s_141fb3c60_33 s_140003a10_33
#define s_141fb3c60_34 s_1400313f0_36
#define s_141fb3c60_38 s_1401218b0_32
#define s_141fb3c60_41 s_141fb3c60_37

struct s_141fb3c60_36 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[176];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb3c60_36) == 444, "");
struct s_141fb3c60_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb3c60_37) == 48, "");
struct s_141fb3c60_40 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb3c60_40) == 264, "");

int8_t sub_141fb3c60(uint16_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
