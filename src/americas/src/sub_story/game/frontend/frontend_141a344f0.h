#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_141a346c0_0 s_14148ff70_34
#define s_141a344f0_32 s_140596da0_50
#define s_141a34560_32 s_140596da0_50
#define s_141601c10_0 s_14148ff70_34

#define FD_SLOTS_class_1461bcd90 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19; \
    fn_t vf20__purecall; \
    fn_t vf21;
struct class_1461bcd90_vtbl { FD_SLOTS_class_1461bcd90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcd90_vtbl) == 176, "");
#define FD_FIELDS_class_1461bcd90 FD_FIELDS_class_1461a9ca0 \
    uint8_t _pad_0x88[168]; \
    uint64_t f0x130_64;  \
    uint8_t _pad_0x138[8]; \
    uint64_t f0x140_64; \
    uint8_t _pad_0x148[8]; \
    uint32_t f0x150_32; \
    uint8_t _pad_0x154[4]; \
    uint64_t f0x158_64;  \
    uint8_t _pad_0x160[16]; \
    uint64_t f0x170_64;  \
    uint64_t f0x178_64;  \
    uint64_t f0x180_64;  \
    uint8_t f0x188_8; \
    uint8_t f0x189_8; \
    uint8_t f0x18a_8; \
    uint8_t f0x18b_8;
struct class_1461bcd90 { union { struct class_1461bcd90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bcd90 
#ifdef __cplusplus
uint64_t dtor(); void sub_141a34700(); void vf16(void *a2); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcd90) == 396, "");
#define s_141a34650_0 class_1461b3b00
#define s_141a34700_0 class_1461bcd90

struct class_1461b3b00;
struct class_1461bcd90;
struct s_14148ff70_34;
struct s_14148ff70_34;

struct s_141601c10_0 *sub_141a34650(struct class_1461b3b00 *a1);
uint64_t sub_141a346c0(struct s_141a346c0_0 *a1);

#ifdef __cplusplus
}
#endif
