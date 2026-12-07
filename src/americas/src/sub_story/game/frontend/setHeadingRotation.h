#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406237a0_34 s_14052f920_1
#define s_1406237a0_1 s_14052fe70_1
#define s_1406237a0_32 s_14052fe70_33
#define s_144e36e50_0 s_14052fd70_32

#define FD_SLOTS_class_14630e940 \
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
    fn_t vf21;
struct class_14630e940_vtbl { FD_SLOTS_class_14630e940 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630e940_vtbl) == 176, "");
#define FD_FIELDS_class_14630e940 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14630e940 { union { struct class_14630e940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630e940 
#ifdef __cplusplus
int32_t vf14(struct s_14052fe70_1 *a2); struct class_14630e940 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630e940) == 16, "");
struct s_1406237a0_33 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[18];
    uint16_t f0x56_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406237a0_33) == 88, "");

struct class_14630e940;
struct s_14052fe70_1;
struct s_14052fd70_32;

extern uint32_t g_14999a940;

void sub_140623aa0(struct s_144e36e50_0 *a1);
void sub_140623ab0(struct s_144e36e50_0 *a1);

#ifdef __cplusplus
}
#endif
