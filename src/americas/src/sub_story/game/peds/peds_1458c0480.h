#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458c0560_0 s_142401ca0_1

struct s_1458c0480_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c0480_0) == 16, "");

struct s_1458c0480_0;
struct s_142401ca0_1;

struct s_1458c0560_0 *sub_1458c0480(struct s_1458c0480_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
struct s_1458c0560_0 *sub_1458c0560(struct s_1458c0560_0 *a1, double a2, double a3, double a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
