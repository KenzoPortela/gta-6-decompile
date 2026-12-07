#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142103030_33 s_1400016d0_33
#define s_142103030_32 s_14060e550_32
#define s_142103030_34 s_1403b85a0_0
#define s_142103030_35 s_140007210_32

#define FD_SLOTS_class_146645260 \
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
struct class_146645260_vtbl { FD_SLOTS_class_146645260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645260_vtbl) == 88, "");
#define FD_FIELDS_class_146645260 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_146645260 { union { struct class_146645260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645260 
#ifdef __cplusplus
int32_t vf4(); struct class_146645260 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645260) == 24, "");

struct class_146645260;


#ifdef __cplusplus
}
#endif
