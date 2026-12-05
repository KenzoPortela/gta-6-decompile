#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ecc1b0_34 s_140497020_34
#define s_140ecc1b0_36 s_14003d350_38
#define s_140ecc1b0_37 s_14003d350_38
#define s_140ecc1b0_38 s_140096f50_41
#define s_140ecc1b0_39 s_140051d40_34
#define s_140ecc1b0_41 s_14022c3e0_34

struct s_140ecc1b0_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecc1b0_32) == 208, "");
struct s_140ecc1b0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[268];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[80];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[612];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecc1b0_33) == 1021, "");
struct s_140ecc1b0_35 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecc1b0_35) == 104, "");
struct s_140ecc1b0_40 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecc1b0_40) == 72, "");

int8_t sub_140ecc1a0(void);
uint64_t sub_140ecc1b0(void);

#ifdef __cplusplus
}
#endif
