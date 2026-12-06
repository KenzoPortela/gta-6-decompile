#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a07e00_0 s_140a07ae0_0
#define s_140a07b20_1 s_140007b80_0
#define s_140a07b20_33 s_140026960_0
#define s_140a07e00_1 s_140045f20_0
#define s_140a07f80_1 s_140a07e00_1

#define FD_SLOTS_class_146639710 \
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
    fn_t vf15;
struct class_146639710_vtbl { FD_SLOTS_class_146639710 } __attribute__((packed));
_Static_assert(sizeof(struct class_146639710_vtbl) == 128, "");
#define FD_FIELDS_class_146639710 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t f0x1b_8; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[24]; \
            uint64_t f0x40_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146639710 { union { struct class_146639710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146639710 
#ifdef __cplusplus
struct class_146639710 * ctor(uint64_t a2, uint32_t a3); struct class_146639710 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140045f20_0 *a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146639710) == 72, "");
#define s_140a07b20_32 class_146639710

struct class_1466399a0;
struct s_140007b80_0;
struct s_140a07ae0_0;
struct s_140045f20_0;
struct s_140045f20_0;

void sub_140a07e00(struct s_140a07e00_0 *a1, struct s_140a07e00_1 *a2);
void sub_140a07f80(void *a1, struct s_140a07f80_1 *a2);

#ifdef __cplusplus
}
#endif
