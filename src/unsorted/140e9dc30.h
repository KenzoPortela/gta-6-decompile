#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9dc60_32 s_1400016d0_33
#define s_140e9dc60_0 s_1400b3550_32
#define s_140e9dc30_32 s_140001bf0_32
#define s_140e9dc60_33 s_1400065c0_32
#define s_140e9dc60_37 s_140003730_35
#define s_140e9dc60_38 s_1405a6890_34

struct s_140e9dc60_34 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9dc60_34) == 4304, "");
struct s_140e9dc60_35 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[1450];
    uint8_t f0x15bb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9dc60_35) == 5564, "");
struct s_140e9dc60_36 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9dc60_36) == 4312, "");

struct s_1400b3550_32;

void sub_140e9dc30(uint32_t a1);
void sub_140e9dc60(struct s_140e9dc60_0 *a1);

#ifdef __cplusplus
}
#endif
