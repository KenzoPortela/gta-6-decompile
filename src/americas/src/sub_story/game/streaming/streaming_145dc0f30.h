#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145dc0f30_32 s_140001550_33

struct s_145dc0f30_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145dc0f30_1) == 40, "");

#define s_145728270_0 class_14655a830
struct class_14655a830;
struct s_145dc0f30_1;

struct s_145dc0f30_1 *sub_145dc0f30(struct s_145728270_0 *a1, struct s_145dc0f30_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
