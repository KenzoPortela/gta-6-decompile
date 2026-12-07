#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea5f50_33 s_140001830_35

struct s_143ea5f50_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea5f50_1) == 24, "");
struct s_143ea5f50_32 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea5f50_32) == 288, "");

struct s_143ea5f50_1;

int8_t sub_143ea5f50(int32_t a1, struct s_143ea5f50_1 *a2);

#ifdef __cplusplus
}
#endif
