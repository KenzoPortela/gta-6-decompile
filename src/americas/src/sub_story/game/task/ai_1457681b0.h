#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457681b0_32 s_140001550_32
#define s_1457681b0_33 s_140003a10_33
#define s_1457681b0_36 s_140096f50_158

struct s_1457681b0_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457681b0_34) == 5248, "");
struct s_1457681b0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457681b0_35) == 16, "");

struct class_146540c90;

void sub_1457681b0(void);
struct class_146540c90 *sub_145768260(void);

#ifdef __cplusplus
}
#endif
