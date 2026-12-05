#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140746f00_0 s_140128cb0_0
#define s_140746f50_1 s_140746f50_0

struct s_140746f50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[21];
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746f50_0) == 52, "");

struct s_140128cb0_0;
struct s_140746f50_0;
struct s_140746f50_0;

uint128_t sub_140746f00(struct s_140746f00_0 *a1, struct s_140746f00_0 *a2);
int8_t sub_140746f50(struct s_140746f50_0 *a1, struct s_140746f50_1 *a2);

#ifdef __cplusplus
}
#endif
