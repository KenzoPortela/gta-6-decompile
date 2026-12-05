#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a4a80_33 s_14011d5f0_0
#define s_1402a4a80_1 s_1402a4600_2
#define s_1402a4a80_35 s_14003d350_38

struct s_1402a4a80_32 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4a80_32) == 240, "");
#define s_1402a4a80_34 class_1462e68f0
#define s_1402a4a80_0 class_14646f9d0

struct class_14646f9d0;
struct s_1402a4600_2;

void sub_1402a4a80(struct class_14646f9d0 *a1, struct s_1402a4a80_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
