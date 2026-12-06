#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ede720_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1411dbcf0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dbcf0_1) == 72, "");
struct s_1411dbd30_0 {
    uint8_t _pad_0x0[380];
    uint8_t f0x17c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dbd30_0) == 381, "");

struct s_1411dbcf0_1;
struct s_1411dbd30_0;
struct s_140015390_0;

void sub_1411dbcf0(struct s_144ede720_0 *a1, struct s_1411dbcf0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_1411dbd30(struct s_1411dbd30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
