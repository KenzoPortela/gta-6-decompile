#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141536340_0 s_1401516f0_0
#define s_141536390_34 s_1400065c0_32
#define s_141536390_35 s_14001b020_1
#define s_141536450_32 s_140001440_34
#define s_141536450_33 s_140001440_34

#define FD_SLOTS_class_146544870 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146544870_vtbl { FD_SLOTS_class_146544870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146544870_vtbl) == 32, "");
#define FD_FIELDS_class_146544870 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[32]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[72]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_146544870 { union { struct class_146544870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544870 
#ifdef __cplusplus
struct class_146544870 * ctor(); struct class_146544870 * vf0(uint64_t a2); struct s_141747870_16 * sub_141747870(); uint64_t sub_141747ef0(struct class_1461f7c90 *a2); uint64_t vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544870) == 88, "");
struct s_141536390_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536390_0) == 16, "");
struct s_141536390_32 {
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536390_32) == 1584, "");
struct s_141536390_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536390_33) == 24, "");
#define s_141536340_1 class_146544870

struct class_146544870;
struct s_1401516f0_0;
#define s_141536340_1 class_146544870
struct class_146544870;
struct s_141536390_0;

void sub_141536340(struct s_141536340_0 *a1, struct s_141536340_1 *a2);
void sub_141536390(struct s_141536390_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
