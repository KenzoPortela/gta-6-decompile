#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f62fb0_0 s_1400016d0_33
#define s_144f62fb0_2 s_14001cf40_32
#define s_144f62fb0_34 s_1400d0d50_35
#define s_144f63290_32 s_140050480_35

struct s_144f62fb0_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f62fb0_33) == 2352, "");
#define s_144f62fb0_1 class_146696f80
#define s_144f62fb0_32 class_146696f80

struct s_1400016d0_33;
#define s_144f62fb0_1 class_146696f80
struct class_146696f80;
struct s_14001cf40_32;

int32_t sub_144f62fb0(struct s_144f62fb0_0 *a1, struct s_144f62fb0_1 *a2, struct s_144f62fb0_2 *a3);
int32_t sub_144f63260(uint32_t a1);
int32_t sub_144f63290(uint32_t a1);

#ifdef __cplusplus
}
#endif
