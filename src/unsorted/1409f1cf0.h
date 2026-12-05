#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f1d70_32 s_14030a5f0_34
#define s_1409f1df0_34 s_1409f1d70_32

struct s_1409f1df0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[464];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f1df0_33) == 488, "");
#define s_1409f1d20_0 class_1465bde70
#define s_1409f1d70_0 class_1465bde70
#define s_1409f1df0_0 class_1465bde70
#define s_1409f1d20_32 class_1466467e0
#define s_1409f1df0_32 class_1466467e0

struct class_1465bde70;

void sub_1409f1d20(struct class_1465bde70 *a1);
void sub_1409f1d70(struct class_1465bde70 *a1);
void sub_1409f1df0(struct class_1465bde70 *a1);

#ifdef __cplusplus
}
#endif
