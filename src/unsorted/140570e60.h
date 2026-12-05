#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140570e60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[52];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140570e60_32) == 168, "");
#define s_140570e60_33 class_146628a10

struct class_1464015b0;

extern const uint8_t g_146720d80[];
extern const uint8_t g_146720dd0[];
extern uint64_t g_14abbce68;

int32_t sub_140571b20(uint32_t a1);
int32_t sub_140571b30(int32_t a1);
int32_t sub_140571b50(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
