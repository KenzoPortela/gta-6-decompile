#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14019a000.h"
#define s_140977040_33 s_140003ab0_36
#define s_140977040_34 s_140003730_35

#define FD_SLOTS_class_146546100 FD_SLOTS_class_14655e4e0
struct class_146546100_vtbl { FD_SLOTS_class_146546100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546100_vtbl) == 64, "");
#define FD_FIELDS_class_146546100 FD_FIELDS_class_14655e4e0 \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32;
struct class_146546100 { union { struct class_146546100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546100 
#ifdef __cplusplus
struct class_146546100 * vf0(uint32_t a2); void vf4(); void vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546100) == 64, "");
struct s_140977040_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977040_32) == 132, "");

extern const uint8_t g_146546100[];

void class_1465460e0__vf2(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
