#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"

#define FD_SLOTS_class_146396e20 FD_SLOTS_class_1463948f0 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146396e20_vtbl { FD_SLOTS_class_146396e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146396e20_vtbl) == 176, "");
#define FD_FIELDS_class_146396e20 FD_FIELDS_class_1463948f0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_146396e20 { union { struct class_146396e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146396e20 
#ifdef __cplusplus
int8_t vf10(uint32_t a2, uint64_t a3, uint8_t a4); struct class_146396e20 * ctor(void *a2); struct class_146396e20 * deleting_dtor(uint32_t a2); uint64_t vf11(uint32_t a2); uint64_t vf2(struct s_141d0a970_1 *a2); void dtor(); void vf1(struct s_141d0a970_1 *a2); void vf16(); void vf19(); void vf4(uint64_t a2, uint32_t a3); void vf5(uint64_t a2, uint64_t a3, uint64_t a4); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146396e20) == 40, "");

struct class_146396e20;


#ifdef __cplusplus
}
#endif
