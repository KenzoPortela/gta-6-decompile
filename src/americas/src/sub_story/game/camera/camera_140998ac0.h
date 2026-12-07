#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140998ac0_33 s_140321750_0
#define s_140998ac0_32 s_140003c30_33
#define s_140998d10_0 s_140001440_32
#define s_140998d10_32 s_140003c30_33
#define s_140998d10_33 s_14036aec0_32
#define s_140998d10_34 s_14006a130_0

#define FD_SLOTS_class_1463037c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463037c0_vtbl { FD_SLOTS_class_1463037c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463037c0_vtbl) == 40, "");
#define FD_FIELDS_class_1463037c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[6135]; \
            uint64_t f0x1800_64; \
            uint8_t _pad_0x1808[44]; \
            uint32_t f0x1834_32; \
            uint8_t _pad_0x1838[20]; \
            uint32_t f0x184c_32; \
            uint8_t _pad_0x1850[16]; \
            uint32_t f0x1860_32; \
            uint8_t _pad_0x1864[4]; \
            uint64_t f0x1868_64;  \
            uint64_t f0x1870_64;  \
            uint64_t f0x1878_64; \
            uint64_t f0x1880_64; \
            uint64_t f0x1888_64; \
            uint32_t f0x1890_32; \
            uint8_t _pad_0x1894[16]; \
            uint32_t f0x18a4_32; \
            uint8_t _pad_0x18a8[32]; \
            uint32_t f0x18c8_32; \
            uint8_t _pad_0x18cc[180]; \
            uint64_t f0x1980_64;  \
            uint8_t _pad_0x1988[24]; \
            uint8_t f0x19a0_8; \
            uint8_t _pad_0x19a1[15]; \
            union { uint32_t f0x19b0_32; float f0x19b0_f32; }; \
            uint8_t _pad_0x19b4[4]; \
            uint32_t f0x19b8_32; \
            uint8_t _pad_0x19bc[12]; \
            uint64_t f0x19c8_64; \
            uint32_t f0x19d0_32; \
            uint8_t f0x19d4_8; \
            uint8_t f0x19d5_8; \
            uint8_t f0x19d6_8; \
            uint8_t f0x19d7_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[6224]; \
            uint64_t f0x1860_64; \
            uint8_t _pad1_0x1868[40]; \
            uint64_t f0x1890_64; \
            uint8_t _pad1_0x1898[48]; \
            uint64_t f0x18c8_64; \
            uint8_t _pad1_0x18d0[224]; \
            uint64_t f0x19b0_64; \
        }; \
    };
struct class_1463037c0 { union { struct class_1463037c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463037c0 
#ifdef __cplusplus
struct class_1463037c0 * ctor(); struct class_1463037c0 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463037c0) == 6616, "");
#define s_140998ac0_34 class_146628a10

struct class_1463037c0;
struct s_140001440_32;

void *sub_140998d10(struct s_140998d10_0 *a1);

#ifdef __cplusplus
}
#endif
