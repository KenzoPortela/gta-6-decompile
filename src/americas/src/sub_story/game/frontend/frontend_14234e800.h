#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_14234e800_1 s_140373ca0_34

#define FD_SLOTS_class_1461bcc30 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19; \
    fn_t vf20__purecall; \
    fn_t vf21;
struct class_1461bcc30_vtbl { FD_SLOTS_class_1461bcc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcc30_vtbl) == 176, "");
#define FD_FIELDS_class_1461bcc30 FD_FIELDS_class_1461a9ca0 \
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
    uint32_t f0x188_32; \
    uint8_t f0x18c_8; \
    uint8_t f0x18d_8; \
    uint8_t f0x18e_8;
struct class_1461bcc30 { union { struct class_1461bcc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bcc30 
#ifdef __cplusplus
uint64_t dtor(); void sub_14234ea90(); void vf16(void *a2); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcc30) == 399, "");

struct s_140373ca0_34;

uint64_t sub_14234e800(uint64_t a1, struct s_14234e800_1 *a2);

#ifdef __cplusplus
}
#endif
