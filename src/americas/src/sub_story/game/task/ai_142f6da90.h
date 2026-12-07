#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f6da90_32 s_1401338a0_32
#define s_142f6db30_33 s_140057970_32
#define s_142f6db30_34 s_140057970_32
#define s_142f6df00_0 s_140045f20_0
#define s_142f6df40_32 s_1400262f0_0
#define s_142f6dff0_32 s_141089de0_32
#define s_142f6e0f0_32 s_141e28400_34

struct s_142f6db30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f6db30_0) == 16, "");
struct s_142f6db30_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f6db30_32) == 88, "");
struct s_142f6dff0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f6dff0_33) == 32, "");

struct s_142f6db30_0;
struct s_140045f20_0;

extern uint8_t g_14a9516c8[];
extern v256_t g_14a9516f0;
extern uint64_t g_14a951718;
extern uint8_t g_14ab620f0[];

void sub_142f6da90(void);
uint64_t sub_142f6db30(struct s_142f6db30_0 *a1, void *a2);
void *sub_142f6df00(struct s_142f6df00_0 *a1, void *a2);
uint64_t sub_142f6df40(uint32_t a1);
void sub_142f6dff0(uint32_t a1);
void sub_142f6e0f0(void);

#ifdef __cplusplus
}
#endif
