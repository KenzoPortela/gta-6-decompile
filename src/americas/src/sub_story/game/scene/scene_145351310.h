#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145351310_36 s_140007c20_0
#define s_145351310_32 s_140001550_32
#define s_145351310_34 s_1401f2f70_44
#define s_145351310_35 s_140026960_0
#define s_145351310_37 s_140054df0_33

struct s_145351310_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145351310_33) == 432, "");
#define s_145351310_0 class_146535930

struct class_146535930;

int32_t sub_145351310(struct class_146535930 *a1);

#ifdef __cplusplus
}
#endif
