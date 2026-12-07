#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14166af20_32 s_140001550_32
#define s_14166af20_33 s_140003a10_33
#define s_14166af20_34 s_140003fc0_33

struct s_14166af20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[56];
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[1287];
    uint32_t f0x578_32;
    uint8_t _pad_0x57c[4];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166af20_0) == 1416, "");

struct s_14166af20_0;

extern uint8_t g_14a024620[];
extern uint32_t g_14a024624;
extern uint64_t g_14a024630;

void sub_14166ae70(void);
struct s_14166af20_0 *sub_14166af20(struct s_14166af20_0 *a1);

#ifdef __cplusplus
}
#endif
