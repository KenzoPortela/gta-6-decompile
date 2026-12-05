#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d81d0_1 s_1403d5e50_1
#define s_1403d81d0_32 s_140040120_33
#define s_1403d81d0_33 s_140040120_33
#define s_1403d81d0_34 s_140040120_33

#define FD_SLOTS_class_146505670 \
    fn_t vf0;
struct class_146505670_vtbl { FD_SLOTS_class_146505670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146505670_vtbl) == 8, "");
#define FD_FIELDS_class_146505670 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32;
struct class_146505670 { union { struct class_146505670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146505670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146505670) == 20, "");

struct class_146501ed0;
struct s_1403d5e50_1;

extern const v256_t g_146173560;
extern const uint8_t g_146505670[];


#ifdef __cplusplus
}
#endif
