#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416c3f60_32 s_14011c5a0_0
#define s_140587740_0 s_14012eab0_0

struct s_1416c3f40_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[137];
    uint8_t f0xd9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3f40_0) == 218, "");
#define s_1416c3f60_0 class_1462f8a40

struct s_14012eab0_0;
struct s_1416c3f40_0;
#define s_1416c3f60_0 class_1462f8a40
struct class_1462f8a40;

void sub_1416c3f40(struct s_1416c3f40_0 *a1, uint8_t a2);
void sub_1416c3f60(struct s_1416c3f60_0 *a1);
void sub_1416c3fc0(struct s_140587740_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
