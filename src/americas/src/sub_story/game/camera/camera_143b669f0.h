#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b669f0_0 s_140071dc0_0
#define s_143b66b10_32 s_140f693a0_32

struct s_143b66ac0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[153];
    uint8_t f0xc1_8;
    uint8_t _pad_0xc2[6];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[64];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[76];
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[642];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b66ac0_0) == 1021, "");
#define s_143b66a80_0 class_14652b870

struct s_140071dc0_0;
#define s_143b66a80_0 class_14652b870
struct class_14652b870;
struct s_143b66ac0_0;

int32_t sub_143b669f0(struct s_143b669f0_0 *a1);
int32_t sub_143b66a80(struct s_143b66a80_0 *a1);
int8_t sub_143b66ac0(struct s_143b66ac0_0 *a1);
int8_t sub_143b66b10(uint64_t a1);

#ifdef __cplusplus
}
#endif
