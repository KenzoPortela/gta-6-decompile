#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458955a0_32 s_140001550_32
#define s_1458955a0_33 s_140003a10_33
#define s_1458955a0_34 s_140003fc0_33
#define s_1458955a0_35 s_140003a10_33

struct s_1458955a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[32];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458955a0_0) == 80, "");

struct s_1458955a0_0;

extern const v256_t g_14617ac20;

struct s_1458955a0_0 *sub_145895570(void);
struct s_1458955a0_0 *sub_1458955a0(struct s_1458955a0_0 *a1);

#ifdef __cplusplus
}
#endif
