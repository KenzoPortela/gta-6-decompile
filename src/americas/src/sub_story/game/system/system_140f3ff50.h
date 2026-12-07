#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f3ff70_33 s_1408aa5f0_0
#define s_140f3ff70_32 s_14004cb50_0

struct s_140f3ff70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3ff70_0) == 69, "");

struct s_140f3ff70_0;

int8_t sub_140f3ff50(void);
void sub_140f3ff70(struct s_140f3ff70_0 *a1);

#ifdef __cplusplus
}
#endif
