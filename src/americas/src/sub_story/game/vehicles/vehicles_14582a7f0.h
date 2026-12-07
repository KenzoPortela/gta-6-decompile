#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14582a7f0_0 s_14004cb50_0
#define s_14582a880_32 s_14004cba0_33
#define s_14582a880_33 s_14001b020_1

struct s_14582a840_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582a840_0) == 16, "");
struct s_14582a880_1 {
    uint8_t _pad_0x0[1448];
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582a880_1) == 1456, "");
#define s_14582a7f0_2 class_1465435d0

struct class_1465435d0;
struct s_14004cb50_0;
#define s_14582a7f0_2 class_1465435d0
struct class_1465435d0;
struct s_14582a840_0;
struct s_14582a880_1;

uint64_t sub_14582a7f0(struct s_14582a7f0_0 *a1, uint64_t a2, struct s_14582a7f0_2 *a3);
void sub_14582a840(struct s_14582a840_0 *a1, uint64_t a2);
void sub_14582a880(int32_t a1, struct s_14582a880_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
