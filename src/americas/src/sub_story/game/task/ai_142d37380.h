#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146369d10 \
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
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39;
struct class_146369d10_vtbl { FD_SLOTS_class_146369d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369d10_vtbl) == 320, "");
#define FD_FIELDS_class_146369d10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint64_t f0xc_64; \
            uint8_t _pad_0x14[20]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_146369d10 { union { struct class_146369d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369d10 
#ifdef __cplusplus
struct class_146369d10 * deleting_dtor(uint32_t a2); uint64_t vf8(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4, uint32_t a5); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146369d10) == 56, "");

struct class_146369d10;

extern const uint8_t g_146369d10[];

struct class_146369d10 *sub_142d37380(void);

#ifdef __cplusplus
}
#endif
