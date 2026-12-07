#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7d120_32 s_140001550_32
#define s_141b7d120_33 s_140003a10_33
#define s_141b7d120_34 s_140003fc0_33
#define s_141b7d120_35 s_140003a10_33

struct s_141b7d120_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7d120_0) == 76, "");

struct s_141b7d120_0;

struct s_141b7d120_0 *sub_141b7d0f0(void);
struct s_141b7d120_0 *sub_141b7d120(struct s_141b7d120_0 *a1);

#ifdef __cplusplus
}
#endif
