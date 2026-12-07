#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145204ab0_32 s_14008e810_0
#define s_145204a70_0 s_1401167c0_32
#define s_145204b70_32 s_143202bc0_0
#define s_145204b70_33 s_140213530_1

struct s_145204b70_0 {
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
    uint8_t _pad_0x4c8[128];
    uint32_t f0x548_32;
    uint32_t f0x54c_32;
    uint8_t _pad_0x550[29];
    uint8_t f0x56d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145204b70_0) == 1390, "");
#define s_145204ab0_0 class_1466cb1e0

struct s_1401167c0_32;
#define s_145204ab0_0 class_1466cb1e0
struct class_1466cb1e0;
struct s_145204b70_0;

uint64_t sub_145204a70(struct s_145204a70_0 *a1);
int32_t sub_145204ab0(struct s_145204ab0_0 *a1);
uint64_t sub_145204b30(void *a1, uint8_t a2);
void sub_145204b70(struct s_145204b70_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
