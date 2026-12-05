#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a105e0_33 s_140096f50_48
#define s_140a10650_32 s_140003340_34
#define s_140a10650_33 s_140196350_32
#define s_140a10650_36 s_140014c60_34

struct s_140a105e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a105e0_0) == 16, "");
struct s_140a105e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3200];
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[128];
    uint32_t f0xd10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a105e0_32) == 3348, "");
struct s_140a10650_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a10650_34) == 16, "");
struct s_140a10650_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a10650_35) == 48, "");

struct s_140a105e0_0;

extern uint32_t g_1476b23b0;
extern uint64_t g_1476b23b8;
extern uint8_t g_1476b23c0[];
extern uint32_t g_1476b26d8;
extern uint64_t g_1476b26e0;
extern uint64_t g_1476b26e8;
extern uint8_t g_147b9a442;

void sub_140a10550(struct s_140a105e0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6);
int8_t sub_140a105e0(struct s_140a105e0_0 *a1);
void sub_140a10650(void *a1, uint64_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
