#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"

#define FD_SLOTS_class_146528580 FD_SLOTS_class_14650f240
struct class_146528580_vtbl { FD_SLOTS_class_146528580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528580_vtbl) == 312, "");
#define FD_FIELDS_class_146528580 FD_FIELDS_class_14650f240 \
    uint8_t _pad_0x2a0[16]; \
    uint32_t f0x2b0_32; \
    uint32_t f0x2b4_32; \
    uint64_t f0x2b8_64;  \
    uint64_t f0x2c0_64; \
    uint64_t f0x2c8_64;  \
    uint64_t f0x2d0_64;
struct class_146528580 { union { struct class_146528580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528580 
#ifdef __cplusplus
int32_t vf24(uint8_t a2); int32_t vf30(uint64_t a2, uint32_t a3); int32_t vf37(); int8_t vf31(); struct class_146528580 * ctor(); struct class_146528580 * vf0(uint32_t a2); struct s_1401a8010_41 * vf1(); uint64_t vf13(uint8_t a2); uint64_t vf15(); uint64_t vf17(); uint64_t vf32(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7); uint64_t vf35(uint64_t a2); uint64_t vf36(struct s_1400016d0_33 *a2, uint32_t a3); uint64_t vf7(); uint64_t vf8(); void * vf16(); void * vf29(void *a2); void * vf34(uint8_t a2); void * vf6(); void vf26(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528580) == 728, "");

struct class_146528580;

extern uint8_t g_14ab7f600;


#ifdef __cplusplus
}
#endif
