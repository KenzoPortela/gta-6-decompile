#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc5c30_0 s_1408a7dc0_0

struct s_141bc5c60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[43264];
    uint32_t f0xa908_32;
    uint32_t f0xa90c_32;
    uint64_t f0xa910_64;
    uint8_t _pad_0xa918[16];
    uint64_t f0xa928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc5c60_0) == 43312, "");

struct s_1408a7dc0_0;
struct s_141bc5c60_0;

struct s_141bc5c30_0 *sub_141bc5c30(struct s_141bc5c30_0 *a1);
struct s_141bc5c60_0 *sub_141bc5c60(struct s_141bc5c60_0 *a1);

#ifdef __cplusplus
}
#endif
