#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401621f0_0 s_140151590_0

#define FD_SLOTS_class_146535880 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146535880_vtbl { FD_SLOTS_class_146535880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146535880_vtbl) == 32, "");
#define FD_FIELDS_class_146535880 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[32]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[136]; \
            uint32_t f0xd0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[60]; \
            uint32_t f0x44_32; \
        }; \
    };
struct class_146535880 { union { struct class_146535880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535880 
#ifdef __cplusplus
struct class_146535880 * ctor(); struct class_146535880 * vf0(uint32_t a2); uint64_t vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535880) == 212, "");
#define s_140162370_0 class_146535880
#define s_1401621f0_32 class_146628a10

struct s_140151590_0;
#define s_140162370_0 class_146535880
struct class_146535880;

extern uint64_t g_1499ab028;

uint64_t sub_1401621f0(struct s_1401621f0_0 *a1, uint32_t a2, struct s_140162370_0 *a3);
void sub_140162370(struct s_140162370_0 *a1);

#ifdef __cplusplus
}
#endif
