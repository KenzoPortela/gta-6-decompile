#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c90ca0_1 s_14031ff90_0
#define s_140c90ca0_36 s_1404a96f0_34
#define s_140c90ca0_0 s_140627cb0_0
#define s_140c90ca0_33 s_140627d10_34
#define s_140c90ca0_32 s_140001550_32
#define s_140c90ca0_35 s_140189130_33
#define s_140c90ca0_37 s_14005c700_43
#define s_140c90ca0_38 s_140001440_32
#define s_140c90ca0_39 s_140001440_32
#define s_140c90ca0_40 s_140003a10_33
#define s_140c90ca0_41 s_140003fc0_33
#define s_140c90ca0_42 s_140001440_32

struct s_140c90ca0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c90ca0_34) == 40, "");

struct s_140627cb0_0;
struct s_14031ff90_0;

void sub_140c90ca0(struct s_140c90ca0_0 *a1, struct s_140c90ca0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
