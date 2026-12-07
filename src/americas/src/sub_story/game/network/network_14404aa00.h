#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14404aa00_1 s_14002cd70_0
#define s_14404aa00_32 s_140001550_32
#define s_14404aa00_33 s_140001440_34
#define s_14404aa00_35 s_140003a10_33
#define s_14404aa00_36 s_140003a10_33
#define s_14404aa00_37 s_140003a10_33
#define s_14404aa00_38 s_140003a10_33
#define s_14404aa00_39 s_140003a10_33
#define s_14404aa00_40 s_140003a10_33

struct s_14404aa00_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404aa00_0) == 20, "");
struct s_14404aa00_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[112];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404aa00_34) == 188, "");

struct s_14404aa00_0;
struct s_14002cd70_0;

void sub_14404aa00(struct s_14404aa00_0 *a1, struct s_14404aa00_1 *a2);

#ifdef __cplusplus
}
#endif
