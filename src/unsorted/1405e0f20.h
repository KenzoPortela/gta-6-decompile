#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e0f20_0 s_1400016d0_33
#define s_1405e0f20_32 s_14003a110_32

struct s_1405e0f20_1 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[212];
    uint32_t f0x2b50_32;
    uint8_t _pad_0x2b54[4];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34524];
    uint32_t f0xb238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0f20_1) == 45628, "");

struct s_1400016d0_33;
struct s_1405e0f20_1;

int8_t sub_1405e0f20(struct s_1405e0f20_0 *a1, struct s_1405e0f20_1 *a2);

#ifdef __cplusplus
}
#endif
