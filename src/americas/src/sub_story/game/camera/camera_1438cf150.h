#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438cf150_32 s_1400016d0_33
#define s_1438cf150_34 s_1404f4ef0_43
#define s_1438cf150_33 s_1405be620_38
#define s_14059ed50_1 s_1400016d0_33

struct s_1438cf150_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438cf150_0) == 212, "");

struct s_1400016d0_33;
struct s_1438cf150_0;

int8_t sub_1438cf150(struct s_1438cf150_0 *a1, void *a2, void *a3, struct s_14059ed50_1 *a4, uint32_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
