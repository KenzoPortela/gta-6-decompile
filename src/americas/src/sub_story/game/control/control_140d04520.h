#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d04520_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04520_0) == 32, "");
struct s_140d04520_32 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[30];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04520_32) == 259, "");
#define s_140d04520_1 class_14663d2d0
#define s_140d04520_33 class_14663d2d0

struct s_140d04520_0;
#define s_140d04520_1 class_14663d2d0
struct class_14663d2d0;

void sub_140d04520(struct s_140d04520_0 *a1, struct s_140d04520_1 *a2);

#ifdef __cplusplus
}
#endif
