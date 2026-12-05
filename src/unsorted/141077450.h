#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141077550_0 s_140964080_52
#define s_141077550_32 s_140964080_53
#define s_141077450_0 s_1409f5bf0_0

struct s_1410774d0_0 {
    uint8_t _pad_0x0[105012];
    uint32_t f0x19a34_32;
    uint32_t f0x19a38_32;
    uint8_t _pad_0x19a3c[90];
    uint8_t f0x19a96_8;
    uint8_t _pad_0x19a97[4];
    uint8_t f0x19a9b_8;
    uint8_t f0x19a9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410774d0_0) == 105117, "");

struct s_1409f5bf0_0;
struct s_1410774d0_0;
struct s_140964080_52;

uint64_t sub_141077450(struct s_141077450_0 *a1, uint128_t a2);
uint64_t sub_1410774d0(struct s_1410774d0_0 *a1);
uint64_t sub_141077550(struct s_141077550_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
