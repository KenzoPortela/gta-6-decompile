#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140986300_32 s_140001550_32
#define s_140986300_33 s_140003a10_33
#define s_140986300_34 s_14011b010_33
#define s_140986300_35 s_140003a10_33
#define s_140986300_36 s_140003a10_33
#define s_140986300_37 s_140003a10_33
#define s_140986430_0 s_140006c10_32

#define FD_SLOTS_class_1466d1530 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1466d1530_vtbl { FD_SLOTS_class_1466d1530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1530_vtbl) == 88, "");
#define FD_FIELDS_class_1466d1530 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    uint16_t f0x20_16; \
    uint16_t f0x22_16;
struct class_1466d1530 { union { struct class_1466d1530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1530 
#ifdef __cplusplus
struct class_1466d1530 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1530) == 36, "");

struct class_1466d1590;
struct class_1466d16f8;
struct s_140006c10_32;

void sub_140986300(void *a1);
void sub_140986430(struct s_140986430_0 *a1, void *a2);
void sub_140986440(struct class_1466d1590 *a1, void *a2);

#ifdef __cplusplus
}
#endif
