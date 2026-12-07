#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b775a0_32 s_140001550_32
#define s_145b775a0_33 s_140003a10_33
#define s_145b775a0_34 s_140003fc0_33

struct s_145b775a0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b775a0_0) == 60, "");

struct s_145b775a0_0;

struct s_145b775a0_0 *sub_145b77570(void);
struct s_145b775a0_0 *sub_145b775a0(struct s_145b775a0_0 *a1);

#ifdef __cplusplus
}
#endif
