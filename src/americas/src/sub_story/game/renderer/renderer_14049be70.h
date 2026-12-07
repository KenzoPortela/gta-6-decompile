#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14049be70_0 s_1401af390_1
#define s_14049be90_32 s_140487320_32

struct s_14049be90_33 {
    uint8_t _pad_0x0[534];
    uint16_t f0x216_16;
    uint8_t _pad_0x218[2];
    uint16_t f0x21a_16;
    uint8_t _pad_0x21c[6];
    uint16_t f0x222_16;
    uint16_t f0x224_16;
    uint8_t _pad_0x226[28];
    uint16_t f0x242_16;
    uint16_t f0x244_16;
    uint8_t _pad_0x246[8];
    uint16_t f0x24e_16;
    uint16_t f0x250_16;
    uint8_t _pad_0x252[6];
    uint16_t f0x258_16;
    uint16_t f0x25a_16;
    uint16_t f0x25c_16;
    uint8_t _pad_0x25e[30];
    uint16_t f0x27c_16;
    uint16_t f0x27e_16;
    uint8_t _pad_0x280[474];
    uint16_t f0x45a_16;
    uint16_t f0x45c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049be90_33) == 1118, "");
#define s_14049be90_0 class_1463e5de0

struct s_1401af390_1;
#define s_14049be90_0 class_1463e5de0
struct class_1463e5de0;

int8_t sub_14049be70(struct s_14049be70_0 *a1);
int8_t sub_14049be90(struct s_14049be90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
