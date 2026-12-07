#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459af430_0 s_145796fd0_0
#define s_1459af490_32 s_140150ab0_32
#define s_1459af490_33 s_140150ab0_32
#define s_1459af490_34 s_140014c60_34

struct s_1459af430_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459af430_1) == 40, "");
struct s_1459af490_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459af490_0) == 24, "");
struct s_1459af490_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459af490_1) == 32, "");
struct s_1459af490_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459af490_35) == 24, "");

struct s_145796fd0_0;
struct s_1459af430_1;
struct s_1459af490_0;
struct s_1459af490_1;

void sub_1459af430(struct s_1459af430_0 *a1, struct s_1459af430_1 *a2);
void sub_1459af490(struct s_1459af490_0 *a1, struct s_1459af490_1 *a2);

#ifdef __cplusplus
}
#endif
