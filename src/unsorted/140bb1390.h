#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb1390_1 s_1401cba40_2
#define s_140bb1390_0 s_14086eb70_0

struct s_140bb1390_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1390_32) == 24, "");

struct s_14086eb70_0;
struct s_1401cba40_2;

void *sub_140bb1390(struct s_140bb1390_0 *a1, struct s_140bb1390_1 *a2);

#ifdef __cplusplus
}
#endif
