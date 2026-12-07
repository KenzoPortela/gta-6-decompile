#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440b5360_0 s_143018f50_37
#define s_1440b5460_1 s_140050480_35
#define s_1440b5460_2 s_140050480_35
#define s_140d15620_1 s_1400016d0_33

struct s_1440b54a0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b54a0_0) == 32, "");

struct s_1400016d0_33;
struct s_143018f50_37;
struct s_140050480_35;
struct s_140050480_35;
struct s_1440b54a0_0;

int32_t sub_1440b5360(struct s_1440b5360_0 *a1, void *a2, struct s_140d15620_1 *a3, struct s_140d15620_1 *a4);
int32_t sub_1440b5460(uint32_t a1, struct s_1440b5460_1 *a2, struct s_1440b5460_2 *a3);
int32_t sub_1440b54a0(struct s_1440b54a0_0 *a1, void *a2, struct s_140d15620_1 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
