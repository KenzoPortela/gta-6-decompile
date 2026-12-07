#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a83ea0_32 s_1400016d0_33
#define s_145a83f40_0 s_1400016d0_33
#define s_145a83fc0_0 s_1400016d0_33
#define s_145a84040_0 s_1400016d0_33
#define s_145a84040_1 s_1400016d0_33
#define s_145a83ea0_33 s_140082570_33
#define s_145a83f40_32 s_1401f7500_101
#define s_145a83fc0_33 s_14050e400_32

struct s_145a84040_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[21995];
    uint32_t f0x5600_32;
    uint8_t _pad_0x5604[4];
    uint64_t f0x5608_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a84040_32) == 22032, "");
#define s_145a83fc0_32 class_1463e5de0

struct class_146354fa0;
struct s_14004dc20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_145a83f40(struct s_145a83f40_0 *a1);
int32_t sub_145a83fc0(struct s_145a83fc0_0 *a1);
int32_t sub_145a84040(struct s_145a84040_0 *a1, struct s_145a84040_1 *a2);

#ifdef __cplusplus
}
#endif
