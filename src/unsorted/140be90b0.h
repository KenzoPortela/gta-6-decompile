#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be9200_35 s_140034e90_1
#define s_140be90b0_32 s_140001440_34
#define s_140be9200_32 s_140001440_34
#define s_140be9200_33 s_140003c30_33
#define s_140be9200_34 s_140077fc0_33

struct s_140be9200_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[2];
    uint16_t f0x10a_16;
    uint8_t _pad_0x10c[4];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[56];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[24];
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint8_t _pad_0x184[132];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[92];
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be9200_0) == 624, "");
#define s_140be90b0_0 class_1463c0918
#define s_140be90b0_33 class_146628a10

#define s_140be90b0_0 class_1463c0918
struct class_1463c0918;
struct s_140be9200_0;

uint64_t sub_140be90b0(struct s_140be90b0_0 *a1);
void sub_140be9200(struct s_140be9200_0 *a1);

#ifdef __cplusplus
}
#endif
