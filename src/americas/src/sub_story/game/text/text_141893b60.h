#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_141893bd0_35 s_1400032a0_0

#define FD_SLOTS_class_14647e040 FD_SLOTS_class_14647da00
struct class_14647e040_vtbl { FD_SLOTS_class_14647e040 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e040_vtbl) == 104, "");
#define FD_SLOTS_class_146483c80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146483c80_vtbl { FD_SLOTS_class_146483c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483c80_vtbl) == 72, "");
#define FD_FIELDS_class_14647e040 FD_FIELDS_class_14647da00 \
    union { uint64_t f0x30_64; struct class_146483c80 *f0x30_p; }; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_14647e040 { union { struct class_14647e040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e040 
#ifdef __cplusplus
int8_t vf5(); struct class_14647e040 * ctor_2(struct class_146483c80 *a2, void *a3); struct class_14647e040 * vf3(uint32_t a2); void ctor(); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e040) == 72, "");
#define FD_FIELDS_class_146483c80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[8]; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146483c80 { union { struct class_146483c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483c80 
#ifdef __cplusplus
struct class_146483c80 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483c80) == 32, "");
struct s_141893bd0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141893bd0_32) == 40, "");
struct s_141893bd0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141893bd0_33) == 48, "");
struct s_141893bd0_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[19];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141893bd0_34) == 32, "");
#define s_141893bd0_0 class_14647e040

struct class_14647e040;

void sub_141893b90(uint32_t a1, void *a2);
void sub_141893bd0(struct class_14647e040 *a1);

#ifdef __cplusplus
}
#endif
