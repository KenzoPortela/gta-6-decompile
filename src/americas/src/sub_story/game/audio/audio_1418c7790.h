#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418c7be0_1 s_1400016d0_33
#define s_1418c7790_33 s_1403e6e60_35
#define s_1418c7790_34 s_1400c87d0_33
#define s_1418c7790_35 s_1400705e0_33
#define s_1418c7790_36 s_1400705e0_33
#define s_1418c7790_37 s_1400705e0_33
#define s_1418c7c90_32 s_14004cb50_0
#define s_1418c7c90_34 s_1400027a0_34

struct s_1418c7be0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7be0_0) == 26, "");
struct s_1418c7c90_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7c90_33) == 160, "");
#define s_1418c7790_32 class_1462e6510

struct class_14665cbc0;
struct s_1418c7be0_0;
struct s_1400016d0_33;

extern uint32_t g_149e3f64c;

int8_t sub_1418c7bc0(uint32_t a1);
int32_t sub_1418c7be0(struct s_1418c7be0_0 *a1, struct s_1418c7be0_1 *a2);
int32_t sub_1418c7c90(void *a1);

#ifdef __cplusplus
}
#endif
