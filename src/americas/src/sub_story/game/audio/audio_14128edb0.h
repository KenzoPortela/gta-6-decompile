#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14128ee10_32 s_1401338a0_32
#define s_14128ee10_34 s_140050480_35
#define s_14128ee10_36 s_14128ee10_34
#define s_14128efc0_0 s_14128ee10_34

struct s_14128ee10_33 {
    uint8_t _pad_0x0[5040];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128ee10_33) == 5048, "");
struct s_14128ee10_35 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128ee10_35) == 520, "");

struct s_140050480_35;

void sub_14128edb0(void *a1, void *a2, uint32_t a3);
void sub_14128ee10(void *a1);
int8_t sub_14128efc0(struct s_14128efc0_0 *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
