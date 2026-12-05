#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a1f6f0_35 s_140004430_0
#define s_140a1f6f0_32 s_140001550_32
#define s_140a1f6f0_33 s_140003a10_33
#define s_140a1f6f0_37 s_14002eb40_36
#define s_140a1f6f0_38 s_140006c10_32
#define s_140a1f6f0_39 s_140003a10_33
#define s_140a1f6f0_40 s_140003a10_33
#define s_140a1f6f0_41 s_140003a10_33
#define s_140a1fcf0_0 s_140004ce0_1
#define s_140a1fcf0_32 s_140051bc0_32

struct s_140a1f6f0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[104];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[51];
    uint8_t f0xe3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f6f0_1) == 228, "");
struct s_140a1f6f0_34 {
    uint8_t _pad_0x0[2612];
    uint8_t f0xa34_8;
    uint8_t _pad_0xa35[139];
    uint32_t f0xac0_32;
    uint8_t _pad_0xac4[2020];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f6f0_34) == 4800, "");
struct s_140a1f6f0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f6f0_36) == 32, "");
struct s_140a1fcf0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1fcf0_1) == 35, "");

struct s_140a1f6f0_1;
struct s_140004ce0_1;
struct s_140a1fcf0_1;

extern const uint8_t g_1465164c0[];
extern uint16_t g_148560428;
extern uint16_t g_14856042a;

void sub_140a1f6f0(uint64_t a1, struct s_140a1f6f0_1 *a2, uint64_t a3, uint32_t a4, uint8_t a5);
void sub_140a1fcf0(struct s_140a1fcf0_0 *a1, struct s_140a1fcf0_1 *a2, float a3, void *a4);

#ifdef __cplusplus
}
#endif
