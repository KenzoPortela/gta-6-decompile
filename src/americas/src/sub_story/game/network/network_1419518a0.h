#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419518a0_32 s_14001de10_33
#define s_1419518a0_33 s_140150220_38

struct s_1419518a0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419518a0_1) == 15160, "");
#define s_1419518a0_0 class_1466988f0

struct class_1466988f0;
struct s_1419518a0_1;

int8_t sub_1419518a0(struct class_1466988f0 *a1, struct s_1419518a0_1 *a2);

#ifdef __cplusplus
}
#endif
