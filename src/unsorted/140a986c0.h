#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a986c0_1 s_14002eb40_36
#define s_140a986c0_2 s_140004850_16

#define FD_SLOTS_class_14659d500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_14659d500_vtbl { FD_SLOTS_class_14659d500 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d500_vtbl) == 80, "");
#define FD_FIELDS_class_14659d500 \
    uint8_t _pad_0x8[48]; \
    uint64_t f0x38_64; \
    uint8_t _pad_0x40[8]; \
    uint64_t f0x48_64; \
    uint16_t f0x50_16; \
    uint8_t _pad_0x52[6]; \
    uint64_t f0x58_64;
struct class_14659d500 { union { struct class_14659d500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d500 
#ifdef __cplusplus
struct class_14659d500 * ctor(); struct class_14659d500 * vf0(uint32_t a2); void ctor_2(); void vf3(struct s_14002eb40_36 *a2, struct s_140004850_16 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d500) == 96, "");

struct class_14659d500;
struct s_14002eb40_36;
struct s_140004850_16;

void sub_140a98710(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
