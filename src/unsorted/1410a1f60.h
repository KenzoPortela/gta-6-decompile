#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a1f70_32 s_140051d40_34
#define s_1410a1f70_33 s_14012e780_1

struct s_1410a1f70_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[168];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[88];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1f70_0) == 341, "");

struct s_1410a1f70_0;

int8_t sub_1410a1f60(uint64_t a1, struct s_1410a1f70_0 *a2);
int8_t sub_1410a1f70(struct s_1410a1f70_0 *a1);

#ifdef __cplusplus
}
#endif
