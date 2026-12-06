#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146650370 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146650370_vtbl { FD_SLOTS_class_146650370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650370_vtbl) == 40, "");
#define FD_FIELDS_class_146650370 \
    uint8_t _pad_0x8[20]; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146650370 { union { struct class_146650370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650370 
#ifdef __cplusplus
struct class_146650370 * deleting_dtor(uint32_t a2); struct class_146650370 * deleting_dtor_2(uint32_t a2); uint64_t vf1(uint32_t a2); uint64_t vf1(uint32_t a2, uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146650370) == 40, "");
struct s_140576cc0_0 {
    uint8_t _pad_0x0[324];
    uint16_t f0x144_16;
    uint8_t f0x146_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576cc0_0) == 327, "");

struct class_146650370;
struct s_140576cc0_0;

uint64_t sub_140576cc0(struct s_140576cc0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
