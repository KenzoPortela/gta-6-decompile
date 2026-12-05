#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c32b0_32 s_1401a1ac0_32
#define s_1407c3450_0 s_1401a1ac0_32
#define s_1407c32b0_33 s_1401a1b00_34
#define s_1407c3410_32 s_1401a1b00_34
#define s_1407c3380_32 s_1400016d0_32
#define s_1407c33d0_0 s_140040480_0

struct s_1407c33d0_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c33d0_32) == 116, "");
#define s_1407c32b0_0 class_1465ae1d0
#define s_1407c3410_0 class_1465ae1d0

struct class_1465ae1d0;
struct s_140040480_0;
struct s_1401a1ac0_32;

void sub_1407c32b0(struct class_1465ae1d0 *a1);
int8_t sub_1407c3380(void);
void *sub_1407c33d0(struct s_1407c33d0_0 *a1, uint32_t a2);
int8_t sub_1407c3410(struct class_1465ae1d0 *a1, uint8_t a2);
int32_t sub_1407c3450(struct s_1407c3450_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
