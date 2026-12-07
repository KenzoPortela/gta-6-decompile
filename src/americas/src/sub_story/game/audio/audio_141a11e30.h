#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a11f50_35 s_1400016d0_33
#define s_141a11e80_0 s_141667fe0_0
#define s_141a11f50_0 s_141667fe0_0
#define s_141a11e80_1 s_140001440_32
#define s_141a11f50_32 s_140001440_34
#define s_141a11f50_33 s_140001440_34
#define s_141a11f50_34 s_140080650_33
#define s_141a11f50_37 s_1401184e0_32
#define s_141a11f50_39 s_1400cb1a0_38
#define s_141a11f50_41 s_1400cb1a0_38
#define s_141a11f50_42 s_1400955c0_34
#define s_141a11f50_44 s_1400cb1a0_38

struct s_141a11f50_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[286];
    uint16_t f0x132_16;
    uint16_t f0x134_16;
    uint16_t f0x136_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11f50_36) == 312, "");
struct s_141a11f50_38 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11f50_38) == 42, "");
struct s_141a11f50_40 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11f50_40) == 44, "");
struct s_141a11f50_43 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11f50_43) == 40, "");
#define s_141a11e50_0 class_1463c9130

struct class_1463c9130;
struct s_140001440_32;

void sub_141a11e50(struct class_1463c9130 *a1, struct s_141a11e80_1 *a2);
int8_t sub_141a11e80(struct class_1463c9130 *a1, struct s_141a11e80_1 *a2);
int32_t sub_141a11f50(struct class_1463c9130 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
