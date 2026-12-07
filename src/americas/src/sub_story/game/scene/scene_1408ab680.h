#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ab7c0_32 s_1400016d0_33
#define s_1408ab940_1 s_1400016d0_33
#define s_1408ab680_1 s_1404c7a20_1
#define s_1408ab7c0_1 s_1404c7a20_1
#define s_1408ab680_32 s_1404c7a20_32
#define s_1408ab7c0_33 s_1404c7a20_32
#define s_1408abcb0_0 s_140837590_37
#define s_1408ab7c0_34 s_1405608c0_32
#define s_144dece10_1 s_1400016d0_33

struct s_1408ab940_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[600];
            union { uint32_t f0x258_32; float f0x258_f32; };
            uint64_t f0x25c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[600];
            uint64_t f0x258_64;
            uint32_t f0x260_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab940_0) == 612, "");
struct s_1408ab940_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab940_32) == 376, "");
struct s_1408ab940_33 {
    uint8_t _pad_0x0[340];
    uint16_t f0x154_16;
    uint8_t _pad_0x156[14];
    uint16_t f0x164_16;
    uint8_t _pad_0x166[18];
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[14];
    uint16_t f0x188_16;
    uint8_t _pad_0x18a[42];
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab940_33) == 448, "");
struct s_1408ab940_34 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[60];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab940_34) == 328, "");
struct s_1408abac0_1 {
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408abac0_1) == 204, "");
#define s_1408abac0_0 class_146681c30

struct class_146681970;
struct class_146681c30;
struct s_1404c7a20_1;
struct s_1404c7a20_1;
struct s_1400016d0_33;
struct s_1408abac0_1;
struct s_140837590_37;
struct s_1400016d0_33;

void sub_1408ab780(struct s_144dece10_1 *a1, void *a2, void *a3);
void sub_1408ab940(struct class_146681c30 *a1, struct s_1408ab940_1 *a2);
void sub_1408abac0(struct class_146681c30 *a1, struct s_1408abac0_1 *a2);
void sub_1408abcb0(struct s_1408abcb0_0 *a1);

#ifdef __cplusplus
}
#endif
