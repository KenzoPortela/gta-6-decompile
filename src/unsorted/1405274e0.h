#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140527650_0 s_1405274e0_0
#define s_140527820_0 s_1405274e0_0
#define s_140527650_32 s_140001550_32
#define s_140527650_33 s_140003a10_33
#define s_140527650_34 s_140461c60_34
#define s_140527820_32 s_14018f440_32
#define s_140527820_33 s_140001440_34
#define s_140527820_34 s_1400364b0_33
#define s_140527820_35 s_14001a900_38
#define s_140527820_36 s_1400c87d0_33
#define s_140527820_37 s_140003340_34
#define s_140527820_39 s_1401b6250_0
#define s_140527820_40 s_14001cf20_0
#define s_140527820_42 s_1400ca9a0_35

struct s_1405274e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[30];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405274e0_0) == 76, "");
struct s_140527560_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527560_0) == 184, "");
struct s_140527820_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527820_38) == 32, "");
struct s_140527820_41 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527820_41) == 152, "");

struct s_1405274e0_0;
struct s_140527560_0;
struct s_1405274e0_0;
struct s_1405274e0_0;

extern uint32_t g_147bba034;

void sub_1405274e0(struct s_1405274e0_0 *a1);
uint64_t sub_140527560(struct s_140527560_0 *a1, void *a2, void *a3, uint8_t a4);
uint64_t sub_140527650(struct s_140527650_0 *a1, uint64_t a2);
void sub_140527820(struct s_140527820_0 *a1);

#ifdef __cplusplus
}
#endif
