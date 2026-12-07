#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14477e310_1 s_140004ce0_1
#define s_14477e310_32 s_14002eb40_36
#define s_14477e310_33 s_14002eb40_36

#define FD_SLOTS_class_1466794f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466794f0_vtbl { FD_SLOTS_class_1466794f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466794f0_vtbl) == 48, "");
#define FD_FIELDS_class_1466794f0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[32]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64; \
    uint64_t f0x68_64; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4]; \
    uint64_t f0x78_64; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4]; \
    uint64_t f0x90_64; \
    uint64_t f0x98_64; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4]; \
    uint64_t f0xa8_64; \
    uint64_t f0xb0_64; \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[4]; \
    uint64_t f0xc0_64; \
    uint64_t f0xc8_64; \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[4]; \
    uint64_t f0xd8_64; \
    uint64_t f0xe0_64; \
    uint32_t f0xe8_32; \
    uint8_t _pad_0xec[4];
struct class_1466794f0 { union { struct class_1466794f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466794f0 
#ifdef __cplusplus
uint64_t vf3(void *a2); void vf2(struct s_140004ce0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466794f0) == 240, "");

struct class_1466794f0;
struct s_140004ce0_1;


#ifdef __cplusplus
}
#endif
