#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141998390_2 s_1400778c0_32
#define s_141998470_0 s_140040120_33
#define s_14105b8c0_0 s_14050c330_0
#define s_141998580_0 s_14050c330_0

struct s_141998470_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998470_1) == 41, "");

struct s_14050c330_0;
struct s_1400778c0_32;
struct s_140040120_33;
struct s_141998470_1;
struct s_14050c330_0;

uint64_t sub_141998390(void *a1, struct s_141998580_0 *a2, struct s_141998390_2 *a3, uint32_t a4);
int32_t sub_1419983f0(struct s_141998580_0 *a1, void *a2, struct s_141998470_0 *a3, struct s_141998470_1 *a4, uint32_t a5);
uint64_t sub_141998460(struct s_141998470_0 *a1, struct s_141998470_1 *a2, void *a3);
struct s_14105b8c0_0 *sub_141998470(struct s_141998470_0 *a1, struct s_141998470_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
