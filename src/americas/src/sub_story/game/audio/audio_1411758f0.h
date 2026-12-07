#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411758f0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411758f0_0) == 56, "");
struct s_141175900_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141175900_0) == 160, "");
struct s_141175900_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141175900_1) == 88, "");

struct s_1411758f0_0;
struct s_141175900_0;
struct s_141175900_1;

void sub_1411758f0(struct s_1411758f0_0 *a1);
void sub_141175900(struct s_141175900_0 *a1, struct s_141175900_1 *a2);

#ifdef __cplusplus
}
#endif
