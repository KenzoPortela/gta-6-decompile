#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140430870_0 s_1400016d0_33
#define s_140430870_32 s_140001550_32
#define s_140430870_34 s_140003a10_33
#define s_140430870_35 s_140038eb0_34
#define s_140430870_36 s_1401e7170_35
#define s_140430870_38 s_140430870_37
#define s_140430870_39 s_140001440_34

struct s_140430870_33 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[12];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[528];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140430870_33) == 968, "");
struct s_140430870_37 {
    uint8_t _pad_0x0[58];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140430870_37) == 59, "");

struct s_1400016d0_33;

int32_t sub_140430870(struct s_140430870_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
