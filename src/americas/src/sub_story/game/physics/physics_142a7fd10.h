#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a7fd10_0 s_140004b40_0
#define s_142a7fdf0_0 s_140004b40_0
#define s_142a7fdf0_32 s_141bf2af0_1

struct s_142a7fd10_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a7fd10_1) == 58, "");
struct s_142a7fd10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a7fd10_32) == 16, "");

struct s_140004b40_0;
struct s_142a7fd10_1;
struct s_140004b40_0;

void sub_142a7fd10(struct s_142a7fd10_0 *a1, struct s_142a7fd10_1 *a2);
uint64_t sub_142a7fdf0(struct s_142a7fdf0_0 *a1);

#ifdef __cplusplus
}
#endif
