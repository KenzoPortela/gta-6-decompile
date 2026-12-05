#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe4e50_0 s_140009e40_0
#define s_140fe4e50_33 s_140009e40_0
#define s_140fe4e50_35 s_140eaefb0_32
#define s_140fe4e50_38 s_140094360_1

struct s_140fe4e50_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4e50_32) == 64, "");
struct s_140fe4e50_34 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[10];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4e50_34) == 32, "");
struct s_140fe4e50_36 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[18];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4e50_36) == 40, "");
struct s_140fe4e50_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4e50_37) == 45, "");

struct s_140009e40_0;

extern uint64_t g_1475e7628;

void sub_140fe4e50(struct s_140fe4e50_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
