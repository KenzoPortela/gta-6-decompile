#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145239bd0_32 s_140001550_32
#define s_145239bd0_33 s_140003a10_33
#define s_145239bd0_34 s_140003fc0_33
#define s_145239bd0_36 s_1427252a0_54
#define s_145239bd0_37 s_140490ae0_38
#define s_145239bd0_38 s_1400e0280_47

struct s_145239bd0_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145239bd0_35) == 128, "");

#define s_144f64b10_0 class_146696f80
struct class_146696f80;

void sub_145239bd0(uint64_t a1, struct s_144f64b10_0 *a2);
int32_t sub_145239eb0(struct s_144f64b10_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
