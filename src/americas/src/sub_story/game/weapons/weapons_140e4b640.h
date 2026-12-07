#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e4b640_32 s_140084350_38

#define FD_SLOTS_class_146645c00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146645c00_vtbl { FD_SLOTS_class_146645c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645c00_vtbl) == 24, "");
#define FD_FIELDS_class_146645c00 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint16_t f0x30_16; \
    uint16_t f0x32_16; \
    uint8_t _pad_0x34[116]; \
    uint64_t f0xa8_64; \
    uint8_t _pad_0xb0[2]; \
    uint16_t f0xb2_16; \
    uint8_t _pad_0xb4[4];
struct class_146645c00 { union { struct class_146645c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645c00 
#ifdef __cplusplus
struct class_1465b7d20 * vf2(); struct class_146645c00 * ctor(); struct class_146645c00 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645c00) == 184, "");
struct s_140e4b640_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4b640_33) == 50, "");
#define s_140e4b640_0 class_1465b7d20

struct class_1465b7d20;

void sub_140e4b710(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
