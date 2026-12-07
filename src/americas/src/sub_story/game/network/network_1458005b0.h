#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458005b0_0 s_1400016d0_33
#define s_1458006e0_33 s_1400016d0_33
#define s_1458007b0_33 s_1400b2bd0_32
#define s_1458007b0_34 s_1400b2bd0_32
#define s_1458007b0_35 s_1401d85a0_36
#define s_1458005b0_32 s_140100770_35
#define s_1458006e0_32 s_14001a900_38
#define s_1458006e0_36 s_14001a900_38

struct s_1458006e0_34 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458006e0_34) == 7048, "");
struct s_1458006e0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458006e0_35) == 24, "");
#define s_1458007b0_32 class_146396a60
#define s_1458006e0_0 class_14652e0f0

struct s_1400016d0_33;
#define s_1458006e0_0 class_14652e0f0
struct class_14652e0f0;

int32_t sub_1458005b0(struct s_1458005b0_0 *a1);
int8_t sub_1458006e0(struct s_1458006e0_0 *a1, void *a2);
int8_t sub_1458007b0(uint32_t a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
