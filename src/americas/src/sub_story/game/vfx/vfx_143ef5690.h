#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef5690_33 s_14002d460_32
#define s_143ef57b0_33 s_140450a80_32

struct s_143ef5690_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef5690_0) == 16, "");
struct s_143ef5690_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef5690_32) == 48, "");
struct s_143ef57b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef57b0_0) == 16, "");
struct s_143ef57b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef57b0_32) == 16, "");

struct s_143ef5690_0;
struct s_143ef57b0_0;

void *sub_143ef5690(struct s_143ef5690_0 *a1, void *a2);
void *sub_143ef57b0(struct s_143ef57b0_0 *a1);

#ifdef __cplusplus
}
#endif
