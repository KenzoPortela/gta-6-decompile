#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314f6b0_1 s_140241ae0_1
#define s_14314f6b0_32 s_14023f840_35
#define s_14314f6b0_34 s_142515710_35

#define FD_SLOTS_class_14671dad0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671dad0_vtbl { FD_SLOTS_class_14671dad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dad0_vtbl) == 40, "");
#define FD_FIELDS_class_14671dad0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_14671dad0 { union { struct class_14671dad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dad0 
#ifdef __cplusplus
int32_t vf2(struct s_140241ae0_1 *a2); struct class_14671dad0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dad0) == 40, "");
struct s_14314f6b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314f6b0_33) == 24, "");

struct class_14671dad0;
struct s_140241ae0_1;


#ifdef __cplusplus
}
#endif
