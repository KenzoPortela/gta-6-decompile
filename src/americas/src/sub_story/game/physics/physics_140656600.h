#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463246b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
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
    fn_t vf27;
struct class_1463246b0_vtbl { FD_SLOTS_class_1463246b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463246b0_vtbl) == 224, "");
#define FD_FIELDS_class_1463246b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1463246b0 { union { struct class_1463246b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463246b0 
#ifdef __cplusplus
float vf11(); float vf12(); int32_t vf15(uint64_t a2, uint64_t a3, void *a4); int32_t vf25(); int8_t vf13(void *a2, void *a3); int8_t vf16(); struct class_1462b4ca0 * vf22(); struct class_1463246b0 * ctor(); struct class_1463246b0 * deleting_dtor(uint32_t a2); uint64_t vf17(uint64_t a2, void *a3, uint64_t a4); uint64_t vf5(void *a2); void * vf14(void *a2, void *a3, uint64_t a4, uint64_t a5); void * vf4(void *a2); void dtor(); void sub_141974ed0(); void vf19(); void vf20(); void vf21(void *a2, void *a3, void *a4); void vf24(); void vf26(uint64_t a2, uint32_t a3); void vf6(uint32_t a2, void *a3); void vf7(uint32_t a2, void *a3); void vf9(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463246b0) == 24, "");

struct class_1463246b0;


#ifdef __cplusplus
}
#endif
