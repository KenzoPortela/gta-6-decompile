#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"

#define FD_SLOTS_class_1461bed90 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf27;
struct class_1461bed90_vtbl { FD_SLOTS_class_1461bed90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bed90_vtbl) == 224, "");
#define FD_FIELDS_class_1461bed90 FD_FIELDS_class_1461b9c20 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4]; \
    uint32_t f0xa8_32; \
    uint8_t f0xac_8; \
    uint8_t _pad_0xad[3];
struct class_1461bed90 { union { struct class_1461bed90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bed90 
#ifdef __cplusplus
int32_t vf21(void *a2); int32_t vf22(void *a2); int8_t vf3(void *a2); struct class_1461bed90 * ctor(); struct class_1461bed90 * deleting_dtor(uint32_t a2); void sub_14232ca70(); void vf23(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bed90) == 176, "");
struct s_140f2c110_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c110_1) == 24, "");

struct class_1461bed90;
struct class_1463178b0;


#ifdef __cplusplus
}
#endif
