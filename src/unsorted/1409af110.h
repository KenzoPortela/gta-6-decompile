#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409af110_1 s_1401ef610_32
#define s_1409af1a0_0 s_1406af0b0_32
#define s_1401ef610_32 s_140003fc0_0

struct s_1409af180_32 {
    uint8_t _pad_0x0[11472];
    uint64_t f0x2cd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409af180_32) == 11480, "");
#define s_1409af110_0 class_1463d2470

struct class_1463d2470;
struct s_140003fc0_0;
struct s_1406af0b0_32;
#define s_14505b690_0 class_1465eac40
struct class_1465eac40;

void sub_1409af110(struct class_1463d2470 *a1, struct s_1409af110_1 *a2);
int32_t sub_1409af180(void *a1, struct s_14505b690_0 *a2);
void sub_1409af1a0(struct s_1409af1a0_0 *a1);

#ifdef __cplusplus
}
#endif
