#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1403ca270.h"

#define FD_SLOTS_class_1465e87d0 FD_SLOTS_class_1465e8640
struct class_1465e87d0_vtbl { FD_SLOTS_class_1465e87d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e87d0_vtbl) == 72, "");
#define FD_FIELDS_class_1465e87d0 FD_FIELDS_class_1465e8640 \
    uint8_t _pad_0x24b[5]; \
    uint64_t f0x250_64;  \
    uint8_t _pad_0x258[4]; \
    uint32_t f0x25c_32; \
    uint64_t f0x260_64;  \
    uint8_t _pad_0x268[56]; \
    uint32_t f0x2a0_32; \
    uint32_t f0x2a4_32; \
    uint8_t _pad_0x2a8[8]; \
    uint64_t f0x2b0_64;  \
    uint8_t _pad_0x2b8[72]; \
    uint8_t f0x300_8; \
    uint8_t _pad_0x301[31]; \
    uint8_t f0x320_8; \
    uint8_t _pad_0x321[15]; \
    uint8_t f0x330_8;
struct class_1465e87d0 { union { struct class_1465e87d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e87d0 
#ifdef __cplusplus
struct class_1465e87d0 * ctor(struct s_1403ca280_1 *a2); struct class_1465e87d0 * deleting_dtor(uint32_t a2); uint64_t vf7(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e87d0) == 817, "");
struct s_14007a7f0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007a7f0_2) == 36, "");
#define s_14007a7f0_16 class_1465e87d0
#define s_14007a7f0_32 class_1465e87d0

#define s_14007a7f0_16 class_1465e87d0
struct class_1465e87d0;
struct s_14007a7f0_2;

struct s_14007a7f0_16 *sub_14007a7f0(uint32_t a1, void *a2, struct s_14007a7f0_2 *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
