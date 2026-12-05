#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e07750_1 s_1400b6b50_32

#define FD_SLOTS_class_14661f690 \
    fn_t vf0; \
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
struct class_14661f690_vtbl { FD_SLOTS_class_14661f690 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661f690_vtbl) == 88, "");
#define FD_FIELDS_class_14661f690 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_14661f690 { union { struct class_14661f690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661f690 
#ifdef __cplusplus
int32_t vf4(struct s_1400b6b50_32 *a2); int8_t sub_140e077a0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661f690) == 32, "");
#define s_140e077a0_0 class_14661f690

struct class_14661f690;
struct s_1400b6b50_32;


#ifdef __cplusplus
}
#endif
