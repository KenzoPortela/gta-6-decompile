#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e4d770_0 s_140151590_0
#define s_140e4d9d0_32 s_140c6b0f0_32

struct s_140e4d8d0_0 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[88];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[8];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[12];
    uint64_t f0x17c_64;
    uint8_t _pad_0x184[364];
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[840];
    uint64_t f0x640_64;
    uint64_t f0x648_64;
    uint8_t _pad_0x650[100];
    uint64_t f0x6b4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d8d0_0) == 1724, "");
struct s_140e4d9d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d9d0_0) == 24, "");
#define s_140e4d770_32 class_146628a10

struct s_140151590_0;
struct s_140e4d8d0_0;
struct s_140e4d9d0_0;

extern const uint8_t g_146546160[];

uint64_t sub_140e4d770(struct s_140e4d770_0 *a1, uint32_t a2, struct s_140e4d8d0_0 *a3);
void sub_140e4d8d0(struct s_140e4d8d0_0 *a1);
void sub_140e4d9d0(struct s_140e4d9d0_0 *a1);

#ifdef __cplusplus
}
#endif
