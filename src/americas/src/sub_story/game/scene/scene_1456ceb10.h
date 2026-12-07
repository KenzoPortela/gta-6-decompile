#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ceb10_1 s_1400016d0_33
#define s_1456ceb10_32 s_14110eec0_36

struct s_1456cebf0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1120];
    uint64_t f0x478_64;
    uint8_t _pad_0x480[27];
    uint8_t f0x49b_8;
    uint8_t _pad_0x49c[148];
    uint64_t f0x530_64;
    uint8_t _pad_0x538[24];
    uint64_t f0x550_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cebf0_0) == 1368, "");
#define s_1456cebf0_32 class_1463cd210
#define s_1456ceb10_0 class_1466b7fc0

struct class_1466b7fc0;
struct s_1400016d0_33;
struct s_1456cebf0_0;

void sub_1456ceb10(struct class_1466b7fc0 *a1, struct s_1456ceb10_1 *a2);
void sub_1456cebf0(struct s_1456cebf0_0 *a1);

#ifdef __cplusplus
}
#endif
