#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466d14e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_1466d14e0_vtbl { FD_SLOTS_class_1466d14e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d14e0_vtbl) == 24, "");
#define FD_FIELDS_class_1466d14e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[3144]; \
    uint32_t f0xc54_32; \
    uint8_t _pad_0xc58[12]; \
    uint32_t f0xc64_32; \
    uint8_t _pad_0xc68[12]; \
    uint32_t f0xc74_32; \
    uint8_t _pad_0xc78[16]; \
    uint64_t f0xc88_64;  \
    uint8_t _pad_0xc90[34]; \
    uint8_t f0xcb2_8; \
    uint8_t _pad_0xcb3[29]; \
    uint32_t f0xcd0_32; \
    uint8_t _pad_0xcd4[48]; \
    uint32_t f0xd04_32; \
    uint8_t _pad_0xd08[16]; \
    uint32_t f0xd18_32; \
    uint8_t _pad_0xd1c[16]; \
    uint64_t f0xd2c_64; \
    uint32_t f0xd34_32; \
    uint8_t _pad_0xd38[16]; \
    uint32_t f0xd48_32; \
    uint8_t _pad_0xd4c[16]; \
    uint64_t f0xd5c_64; \
    uint8_t _pad_0xd64[28]; \
    uint64_t f0xd80_64;  \
    uint64_t f0xd88_64;  \
    uint64_t f0xd90_64;  \
    uint64_t f0xd98_64;  \
    uint8_t _pad_0xda0[4]; \
    uint16_t f0xda4_16;
struct class_1466d14e0 { union { struct class_1466d14e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d14e0 
#ifdef __cplusplus
struct class_1466d14e0 * ctor(); struct class_1466d14e0 * deleting_dtor(uint32_t a2); void dtor(); void sub_1403aa7f0(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d14e0) == 3494, "");
#define s_1403aa7f0_0 class_1466d14e0

struct class_1466d14e0;


#ifdef __cplusplus
}
#endif
