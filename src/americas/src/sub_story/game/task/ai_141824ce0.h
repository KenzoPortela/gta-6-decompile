#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146402070 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146402070_vtbl { FD_SLOTS_class_146402070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146402070_vtbl) == 24, "");
#define FD_FIELDS_class_146402070 \
    uint8_t _pad_0x8[36]; \
    uint16_t f0x2c_16; \
    uint8_t _pad_0x2e[2]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[96]; \
    uint32_t f0xac_32; \
    uint8_t _pad_0xb0[32]; \
    uint64_t f0xd0_64; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[4];
struct class_146402070 { union { struct class_146402070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146402070 
#ifdef __cplusplus
struct class_146402070 * ctor(); struct class_146402070 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146402070) == 224, "");

void *sub_141824ce0(void *a1);

#ifdef __cplusplus
}
#endif
