#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141029760_33 s_140a22030_32
#define s_141029840_33 s_14003eee0_32
#define s_141029840_36 s_140004550_0
#define s_141029a00_1 s_140004550_0
#define s_141029a80_1 s_140004550_0

struct s_141029760_32 {
    uint8_t _pad_0x0[58];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[9];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029760_32) == 72, "");
struct s_141029840_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029840_32) == 96, "");
struct s_141029840_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029840_34) == 24, "");
struct s_141029840_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029840_35) == 24, "");
struct s_141029840_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029840_37) == 24, "");
struct s_141029840_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029840_38) == 24, "");
struct s_141029840_39 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029840_39) == 24, "");
#define s_141029840_0 class_146707380

struct class_146715e00;
struct s_140004550_0;
struct s_140004550_0;

extern uint64_t g_146de72f8;

uint64_t sub_141029840(struct class_146715e00 *a1);
uint64_t sub_1410299f0(uint32_t a1, struct s_141029a00_1 *a2, uint128_t a3, uint128_t a4);
void *sub_141029a00(uint32_t a1, struct s_141029a00_1 *a2, uint128_t a3, float a4);
uint64_t sub_141029a70(uint32_t a1, struct s_141029a80_1 *a2, uint128_t a3, uint128_t a4);
void *sub_141029a80(uint32_t a1, struct s_141029a80_1 *a2, uint128_t a3, float a4);

#ifdef __cplusplus
}
#endif
