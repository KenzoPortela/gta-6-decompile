#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14651fbb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14651fbb0_vtbl { FD_SLOTS_class_14651fbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fbb0_vtbl) == 40, "");
#define FD_FIELDS_class_14651fbb0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[6]; \
    uint64_t f0x20_64;  \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[6]; \
    uint64_t f0x30_64;  \
    uint16_t f0x38_16; \
    uint8_t _pad_0x3a[6]; \
    uint64_t f0x40_64;  \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[6]; \
    uint64_t f0x50_64;  \
    uint16_t f0x58_16; \
    uint8_t _pad_0x5a[6]; \
    uint64_t f0x60_64;  \
    uint16_t f0x68_16; \
    uint8_t _pad_0x6a[6]; \
    uint64_t f0x70_64;  \
    uint16_t f0x78_16; \
    uint8_t _pad_0x7a[6]; \
    uint64_t f0x80_64;  \
    uint16_t f0x88_16; \
    uint8_t _pad_0x8a[6]; \
    uint64_t f0x90_64;  \
    uint16_t f0x98_16; \
    uint8_t _pad_0x9a[6]; \
    uint64_t f0xa0_64;  \
    uint16_t f0xa8_16; \
    uint8_t _pad_0xaa[6]; \
    uint64_t f0xb0_64;  \
    uint16_t f0xb8_16; \
    uint8_t _pad_0xba[6]; \
    uint64_t f0xc0_64;  \
    uint16_t f0xc8_16; \
    uint8_t _pad_0xca[6]; \
    uint64_t f0xd0_64;  \
    uint16_t f0xd8_16; \
    uint8_t _pad_0xda[6]; \
    uint64_t f0xe0_64;  \
    uint16_t f0xe8_16; \
    uint8_t _pad_0xea[6]; \
    uint64_t f0xf0_64;  \
    uint16_t f0xf8_16; \
    uint8_t _pad_0xfa[6]; \
    uint64_t f0x100_64;  \
    uint16_t f0x108_16; \
    uint8_t _pad_0x10a[30]; \
    uint16_t f0x128_16; \
    uint8_t _pad_0x12a[34]; \
    uint32_t f0x14c_32;
struct class_14651fbb0 { union { struct class_14651fbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fbb0 
#ifdef __cplusplus
int32_t vf2(); struct class_14651fbb0 * deleting_dtor(uint32_t a2); void * vf1(struct class_14626b050 *a2, uint8_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fbb0) == 336, "");
struct s_140676990_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[111];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140676990_1) == 153, "");
#define s_1406768f0_0 class_14651fbb0

#define s_1406768f0_0 class_14651fbb0
struct class_14651fbb0;
struct s_140676990_1;

void sub_1406768f0(struct s_1406768f0_0 *a1, void *a2);
int32_t sub_140676990(uint64_t a1, struct s_140676990_1 *a2);

#ifdef __cplusplus
}
#endif
