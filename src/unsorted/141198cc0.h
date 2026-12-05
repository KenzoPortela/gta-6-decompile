#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141198cd0_40 s_14002cd70_0
#define s_141198cd0_46 s_14002eb40_47
#define s_141198cd0_32 s_140001550_32
#define s_141198cd0_34 s_140050480_35
#define s_141198cd0_36 s_14003eee0_32
#define s_141198cd0_37 s_1404a5720_0
#define s_141198cd0_38 s_140123d80_40
#define s_141198cd0_39 s_1400095a0_32
#define s_141198cd0_41 s_140003a10_33
#define s_141198cd0_42 s_140003a10_33
#define s_141198cd0_43 s_140003a10_33
#define s_141198cd0_44 s_140003a10_33
#define s_141198cd0_45 s_140003a10_33
#define s_141198cd0_47 s_140003a10_33
#define s_141198cd0_48 s_140003a10_33

struct s_141198cd0_33 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[206];
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[86];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141198cd0_33) == 320, "");
struct s_141198cd0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[264];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141198cd0_35) == 320, "");
struct s_141198cd0_49 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141198cd0_49) == 32, "");

void sub_141198cc0(void);
void sub_141198cd0(void);

#ifdef __cplusplus
}
#endif
