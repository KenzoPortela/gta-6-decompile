#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465a6f70 \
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
    fn_t vf28; \
    fn_t vf29;
struct class_1465a6f70_vtbl { FD_SLOTS_class_1465a6f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a6f70_vtbl) == 240, "");
#define FD_FIELDS_class_1465a6f70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[39]; \
            uint64_t f0x30_64;  \
            union { uint64_t f0x38_64; struct class_146546070 *f0x38_p; }; \
            union { uint64_t f0x40_64; struct class_146546090 *f0x40_p; }; \
            uint64_t f0x48_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465a6f70 { union { struct class_1465a6f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a6f70 
#ifdef __cplusplus
struct class_1465a6f70 * ctor(); struct class_1465a6f70 * vf0(uint32_t a2); void ctor_2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a6f70) == 80, "");

struct class_14633ab30;
struct class_14650f240;
struct class_1465a6f70;

extern const uint8_t g_14633ab30[];
extern const uint8_t g_14650f240[];
extern const uint8_t g_1465a6f70[];


#ifdef __cplusplus
}
#endif
