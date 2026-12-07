#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454f6270_0 s_1410f3770_0
#define s_1454f6270_32 s_14004a9e0_33
#define s_1454f6270_33 s_1405e8300_33
#define s_1410f3770_0 s_1400f3720_47

struct s_1454f6270_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[53];
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f6270_34) == 74, "");

struct s_1400f3720_47;

int8_t sub_1454f6270(struct s_1454f6270_0 *a1, uint64_t a2, int32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
