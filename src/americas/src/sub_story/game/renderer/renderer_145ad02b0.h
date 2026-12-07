#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ad02d0_32 s_140007b80_0
#define s_1450f7570_16 s_140003fc0_33

struct s_145ad02d0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ad02d0_1) == 24, "");
#define s_145ad0360_1 class_14655e520

struct class_14655e520;
struct s_140003fc0_33;
struct s_145ad02d0_1;

struct s_1450f7570_16 *sub_145ad02b0(uint64_t a1, uint64_t a2, struct s_145ad02d0_1 *a3);
struct s_1450f7570_16 *sub_145ad02d0(void *a1, struct s_145ad02d0_1 *a2);
void sub_145ad0330(struct class_14655e520 *a1);

#ifdef __cplusplus
}
#endif
