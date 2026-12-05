#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f56d0_1 s_1403d4aa0_0
#define s_1409f56d0_0 s_140073030_34
#define s_1409f56d0_32 s_140001550_32
#define s_1409f56d0_33 s_140003a10_33
#define s_14506ce90_0 s_1400bf7d0_0

struct s_1409f5800_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5800_32) == 32, "");

struct s_140073030_34;
struct s_1403d4aa0_0;
struct s_1400bf7d0_0;

int32_t sub_1409f56d0(struct s_1409f56d0_0 *a1, struct s_1409f56d0_1 *a2, void *a3);
int32_t sub_1409f5800(struct s_14506ce90_0 *a1);

#ifdef __cplusplus
}
#endif
