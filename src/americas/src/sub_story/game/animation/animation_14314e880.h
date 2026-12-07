#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314e880_1 s_140242850_1

#define FD_SLOTS_class_14671d8c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671d8c0_vtbl { FD_SLOTS_class_14671d8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d8c0_vtbl) == 40, "");
#define FD_FIELDS_class_14671d8c0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671d8c0 { union { struct class_14671d8c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d8c0 
#ifdef __cplusplus
int8_t vf2(struct s_140242850_1 *a2); struct class_14671d8c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d8c0) == 32, "");
struct s_14314e880_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1264];
    uint32_t f0x4f8_32;
    uint32_t f0x4fc_32;
    uint64_t f0x500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314e880_32) == 1288, "");

struct class_14671d8c0;
struct s_140242850_1;


#ifdef __cplusplus
}
#endif
