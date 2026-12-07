#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

#define FD_SLOTS_class_1466366f0 FD_SLOTS_class_14674a860 \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28;
struct class_1466366f0_vtbl { FD_SLOTS_class_1466366f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466366f0_vtbl) == 232, "");
#define FD_FIELDS_class_1466366f0 FD_FIELDS_class_14674a860 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    union { uint64_t f0x20_64; struct class_146638318 *f0x20_p; }; \
    uint64_t f0x28_64;  \
    union { uint64_t f0x30_64; struct class_146638538 *f0x30_p; }; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[32]; \
    union { uint64_t f0x60_64; struct class_146636828 *f0x60_p; };
struct class_1466366f0 { union { struct class_1466366f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466366f0 
#ifdef __cplusplus
float vf6(); float vf7(); int32_t vf15(); int32_t vf16(void *a2, uint32_t a3); struct class_14639cab0 * vf18(); struct class_1466366f0 * ctor(struct class_1466365e0 *a2, struct class_146638538 *a3, struct class_146568df0 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8); struct class_1466366f0 * vf0(uint32_t a2); struct s_14001a900_33 * vf9(); struct s_141662600_0 * vf1(struct s_141662600_0 *a2); uint64_t vf11(uint64_t a2); uint64_t vf12(); uint64_t vf17(); uint64_t vf19(); uint64_t vf21(); uint64_t vf22(uint64_t a2, uint64_t a3, uint32_t a4); uint64_t vf23(uint64_t a2, uint8_t a3, uint64_t a4, uint64_t a5); uint64_t vf24(uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5); uint64_t vf25(uint64_t a2); uint64_t vf27(void *a2); uint64_t vf28(void *a2, uint32_t a3, void *a4); uint64_t vf4(); uint64_t vf8(); void * vf10(void *a2); void ctor_2(); void vf13(uint8_t a2); void vf14(uint32_t a2); void vf26(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466366f0) == 104, "");
struct s_1408febe0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408febe0_32) == 72, "");

struct class_1466366f0;


#ifdef __cplusplus
}
#endif
