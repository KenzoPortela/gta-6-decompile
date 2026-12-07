#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c1a620_0 s_140001550_33
#define s_141c1a680_0 s_141c1a620_32
#define s_141c1a750_1 s_141c1a680_32
#define s_141c1a680_34 s_1401457e0_40
#define s_141c1a750_32 s_140057970_32
#define s_141c1a750_33 s_140057970_32

struct s_141c1a620_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c1a620_32) == 21, "");
struct s_141c1a680_32 {
    uint8_t _pad_0x0[217];
    uint8_t f0xd9_8;
    uint8_t _pad_0xda[2];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c1a680_32) == 240, "");
struct s_141c1a680_33 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c1a680_33) == 184, "");
struct s_141c1a750_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c1a750_0) == 208, "");

struct class_14655cec0;
struct s_140001550_33;
struct s_141c1a620_32;
struct s_141c1a750_0;
struct s_141c1a680_32;

extern const uint8_t g_1463da750[];

void sub_141c1a620(struct s_141c1a620_0 *a1, struct class_14655cec0 *a2);
void sub_141c1a680(struct s_141c1a680_0 *a1, struct class_14655cec0 *a2);
void sub_141c1a750(struct s_141c1a750_0 *a1, struct s_141c1a750_1 *a2);

#ifdef __cplusplus
}
#endif
