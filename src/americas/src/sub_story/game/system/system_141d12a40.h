#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461bcce0 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19; \
    fn_t vf20__purecall; \
    fn_t vf21;
struct class_1461bcce0_vtbl { FD_SLOTS_class_1461bcce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcce0_vtbl) == 176, "");
#define FD_FIELDS_class_1461bcce0 FD_FIELDS_class_1461a9ca0 \
    uint8_t _pad_0x88[168]; \
    uint64_t f0x130_64;  \
    uint8_t _pad_0x138[8]; \
    uint64_t f0x140_64; \
    uint8_t _pad_0x148[8]; \
    uint32_t f0x150_32; \
    uint8_t _pad_0x154[4]; \
    uint64_t f0x158_64;  \
    uint64_t f0x160_64; \
    uint64_t f0x168_64; \
    uint64_t f0x170_64;  \
    uint64_t f0x178_64;  \
    uint64_t f0x180_64;  \
    uint32_t f0x188_32; \
    uint8_t f0x18c_8; \
    uint8_t f0x18d_8; \
    uint8_t f0x18e_8;
struct class_1461bcce0 { union { struct class_1461bcce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bcce0 
#ifdef __cplusplus
struct class_1461bcce0 * ctor(); uint64_t dtor(); uint64_t vf10(); uint64_t vf10(uint64_t x1); uint64_t vf10(uint64_t x1, uint64_t x2); uint64_t vf10(uint64_t x1, uint64_t x2, uint64_t x3); uint64_t vf15(); void sub_145a94840(); void vf16(void *a2); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcce0) == 399, "");

struct class_1461bcce0;
struct class_1463178b0;


#ifdef __cplusplus
}
#endif
