#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd3a8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fd3a8_vtbl { FD_SLOTS_class_1462fd3a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd3a8_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd3a8 \
    uint32_t f0x8_32; \
    uint16_t f0xc_16; \
    uint8_t _pad_0xe[50]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[20]; \
    uint64_t f0x58_64; \
    uint8_t _pad_0x60[2]; \
    uint16_t f0x62_16; \
    uint8_t _pad_0x64[12]; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[2]; \
    uint16_t f0x7a_16; \
    uint8_t _pad_0x7c[12];
struct class_1462fd3a8 { union { struct class_1462fd3a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd3a8 
#ifdef __cplusplus
struct class_1462fd3a8 * ctor(); struct class_1462fd3a8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd3a8) == 136, "");

struct class_1462fd3a8;

extern const uint8_t g_1462fd3a8[];

struct class_1462fd3a8 *sub_1428c6140(void);
void sub_1428c6170(uint64_t a1, struct class_1462fd3a8 *a2);

#ifdef __cplusplus
}
#endif
