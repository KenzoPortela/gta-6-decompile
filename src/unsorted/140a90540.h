#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652a450 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14652a450_vtbl { FD_SLOTS_class_14652a450 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652a450_vtbl) == 48, "");
#define FD_FIELDS_class_14652a450 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[56]; \
            uint64_t f0x5c_64; \
            uint8_t _pad_0x64[4]; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[7]; \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[7]; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
            uint64_t f0xa0_64;  \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint64_t f0xb8_64; \
            uint8_t f0xc0_8; \
            uint8_t _pad_0xc1[7]; \
            uint64_t f0xc8_64;  \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[114]; \
            uint16_t f0x7a_16; \
            uint8_t _pad1_0x7c[22]; \
            uint16_t f0x92_16; \
            uint8_t _pad1_0x94[22]; \
            uint16_t f0xaa_16; \
            uint8_t _pad1_0xac[38]; \
            uint16_t f0xd2_16; \
        }; \
    };
struct class_14652a450 { union { struct class_14652a450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652a450 
#ifdef __cplusplus
struct class_14652a450 * ctor(); struct class_14652a450 * deleting_dtor(uint32_t a2); void dtor(); void sub_143b451d0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652a450) == 224, "");

struct class_14652a450;

void sub_140a90540(void *a1, struct class_14652a450 *a2);
void sub_140a90550(void *a1, struct class_14652a450 *a2);

#ifdef __cplusplus
}
#endif
