#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141224a30_32 s_1400016d0_33
#define s_141224b90_33 s_1400016d0_33
#define s_141224cf0_32 s_1400016d0_33

struct s_141224a30_33 {
    uint8_t _pad_0x0[25248];
    uint8_t f0x62a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224a30_33) == 25249, "");
struct s_141224b90_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224b90_32) == 65, "");
#define s_1412249a0_0 class_14640fce0
#define s_141224a30_0 class_14640fce0
#define s_141224b90_0 class_14640fce0
#define s_141224cf0_0 class_14640fce0

struct class_14640fce0;

uint64_t sub_1412249a0(struct class_14640fce0 *a1);
void sub_141224a30(struct class_14640fce0 *a1);
void sub_141224b90(struct class_14640fce0 *a1);
void sub_141224ce0(void *a1, uint64_t a2, void *a3);
void *sub_141224cf0(struct class_14640fce0 *a1);

#ifdef __cplusplus
}
#endif
