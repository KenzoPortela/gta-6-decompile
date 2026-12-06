#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140155410_0 s_140151590_0

#define FD_SLOTS_class_146529170 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146529170_vtbl { FD_SLOTS_class_146529170 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529170_vtbl) == 40, "");
#define FD_FIELDS_class_146529170 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[160]; \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64;  \
            uint8_t _pad_0xc0[2]; \
            uint16_t f0xc2_16; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64;  \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[4]; \
            uint64_t f0xd8_64; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[12]; \
            uint64_t f0x100_64;  \
            uint8_t _pad_0x108[8]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[4]; \
            uint64_t f0x118_64; \
            uint8_t _pad_0x120[76]; \
            uint32_t f0x16c_32; \
            uint64_t f0x170_64; \
            uint8_t _pad_0x178[24]; \
            uint64_t f0x190_64;  \
            uint8_t _pad_0x198[8]; \
            uint32_t f0x1a0_32; \
            uint8_t _pad_0x1a4[4]; \
            uint64_t f0x1a8_64; \
            uint8_t _pad_0x1b0[76]; \
            uint32_t f0x1fc_32; \
            uint64_t f0x200_64; \
            uint8_t _pad_0x208[24]; \
            uint32_t f0x220_32; \
            uint8_t _pad_0x224[32]; \
            uint64_t f0x244_64; \
            uint32_t f0x24c_32; \
            uint8_t _pad_0x250[48]; \
            uint8_t f0x280_8; \
            uint64_t f0x281_64; \
            uint32_t f0x289_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[202]; \
            uint16_t f0xd2_16; \
            uint8_t _pad1_0xd4[14]; \
            uint16_t f0xe2_16; \
            uint8_t _pad1_0xe4[14]; \
            uint16_t f0xf2_16; \
        }; \
    };
struct class_146529170 { union { struct class_146529170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529170 
#ifdef __cplusplus
struct class_146529170 * ctor(); struct class_146529170 * vf0(uint32_t a2); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529170) == 653, "");
#define s_140155570_0 class_146529170
#define s_140155410_32 class_146628a10

struct s_140151590_0;
#define s_140155570_0 class_146529170
struct class_146529170;

extern uint64_t g_1499ab018;

uint64_t sub_140155410(struct s_140155410_0 *a1, uint32_t a2, struct s_140155570_0 *a3);
void sub_140155570(struct s_140155570_0 *a1);

#ifdef __cplusplus
}
#endif
